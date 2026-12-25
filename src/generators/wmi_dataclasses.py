from __future__ import annotations

from dataclasses import dataclass, field
from typing import TYPE_CHECKING

if TYPE_CHECKING:
    from pywintypes import com_error

@dataclass(slots=True)
class WMIError:
    operation: str
    hresult: int
    message: str
    excepinfo: tuple | None = None
    argerror: int | None = None

    @classmethod
    def create_from_error(
        cls,
        error: com_error,
        operation: str
    ):
        return cls(
            operation=operation,
            hresult=error.hresult & 0xFFFFFFFF,
            message=error.strerror or str(error),
            excepinfo=error.excepinfo,
            argerror=error.argerror
        )

    
@dataclass(slots=True) 
class WMIProperty:
    name: str
    cim_type: int
    is_array: bool = False
    description: str | None = None
    qualifiers: dict = field(default_factory=dict)

@dataclass(slots=True)
class WMIMethod:
    name: str
    description: str | None = None
    qualifiers : dict = field(default_factory=dict)

    input_parameters: list[WMIProperty] = field(default_factory=list)
    output_parameters: list[WMIProperty] = field(default_factory=list)


@dataclass(slots=True) 
class WMIClass:
    name: str
    description : str | None = None
    qualifiers: dict = field(default_factory=dict)

    properties: list[WMIProperty] = field(default_factory=list)
    methods: list[WMIMethod] = field(default_factory=list)

@dataclass(slots=True)
class WMIBranch:
    name : str 
    path : str 

    namespaces : list[WMIBranch] = field(default_factory=list)
    classes : list[WMIClass] = field(default_factory=list)
    errors : list[WMIError] = field(default_factory=list)