# Function: `RemoveAll`

> **Qualified Name:** `ATL::CSimpleArray<struct_HINSTANCE__*,class_ATL::CSimpleArrayEqualHelper<struct_HINSTANCE__*>_>::RemoveAll`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148da3f` |
| **Signature** | `void RemoveAll(CSimpleArray<struct_HINSTANCE__*,class_ATL::CSimpleArrayEqualHelper<struct_HINSTANCE__*>_> * this)` |
| **Return Type** | `void` |
| **Namespace** | `ATL::CSimpleArray<struct_HINSTANCE__*,class_ATL::CSimpleArrayEqualHelper<struct_HINSTANCE__*>_>` |
| **Class** | `CSimpleArray<struct_HINSTANCE__*,class_ATL::CSimpleArrayEqualHelper<struct_HINSTANCE__*>_>` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 public: void __thiscall ATL::CSimpleArray<struct HINSTANCE__ *,class ATL::CSimpleArrayEqualHelper<struct HINSTANCE__ *> >::RemoveAll(void)

Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | this | CSimpleArray<struct_HINSTANCE__*,class_ATL::CSimpleArrayEqualHelper<struct_HINSTANCE__*>_> * | reg:ECX |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x148da3f\n0x148da46"]
    BB1["Block 1\n0x148da48\n0x148da51"]
    BB2["Block 2\n0x148da52\n0x148da5b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148da3f | 0x148da46 | 0 | 2 |
| 1 | 0x148da48 | 0x148da51 | 1 | 1 |
| 2 | 0x148da52 | 0x148da5b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `this` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CSimpleArray<struct_HINSTANCE__*,clas... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148eb48, 8) |
| global_write | addr: (unique, 0x10000019, 4) |
| global_write | addr: (unique, 0x1000001d, 4) |
| global_write | addr: (unique, 0x10000021, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveAll["RemoveAll"]
    _CAtlBaseModule_caller["~CAtlBaseModule"]
    _CAtlBaseModule_caller --> RemoveAll
    _free_callee["_free"]
    RemoveAll -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CAtlBaseModule` | `ATL::CAtlBaseModule` | `0x148da76` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x148eb48` | `0x148da49` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148da87` | ATL::CAtlBaseModule::~CAtlBaseModule | CAtlBaseModule | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CSimpleArray<struct_HINSTANCE__*,class_ATL::CSimpleArrayEqualHelper<struct_HINSTANCE__*>_>`

```mermaid
classDiagram
    class CSimpleArray_struct_HINSTANCE____class_ATL__CSimpleArrayEqualHelper_struct_HINSTANCE______ {
        RemoveAll()
    }
    note "No inheritance relations found"
```

