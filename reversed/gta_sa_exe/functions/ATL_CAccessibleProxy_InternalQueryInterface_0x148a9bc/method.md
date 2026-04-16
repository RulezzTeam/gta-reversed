# Function: `_InternalQueryInterface`

> **Qualified Name:** `ATL::CAccessibleProxy::_InternalQueryInterface`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148a9bc` |
| **Signature** | `long _InternalQueryInterface(CAccessibleProxy * this, _GUID * param_1, void * * param_2)` |
| **Return Type** | `long` |
| **Namespace** | `ATL::CAccessibleProxy` |
| **Class** | `CAccessibleProxy` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 public: long __thiscall ATL::CAccessibleProxy::_InternalQueryInterface(struct _GUID const &,void * *)

Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual Studio 2010 Debug
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | this | CAccessibleProxy * | reg:ECX |
| 1 | param_1 | _GUID * | stack[4] |
| 2 | param_2 | void * * | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x148a9bc\n0x148a9dd"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148a9bc | 0x148a9dd | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `lVar2` | local | 1 |
| `p_Var1` | local | 1 |
| `param_1` | param | 2 |
| `param_2` | param | 2 |
| `this` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAccessibleProxy * |
| parameter | param_1 | _GUID * |
| parameter | param_2 | void * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148a9ec, 8) |
| call_arg | callee: (ram, 0x1489fec, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _InternalQueryInterface["_InternalQueryInterface"]
    FUN_0148ab1c_caller["FUN_0148ab1c"]
    FUN_0148ab1c_caller --> _InternalQueryInterface
    QueryInterface_caller["QueryInterface"]
    QueryInterface_caller --> _InternalQueryInterface
    _GetEntries_callee["_GetEntries"]
    _InternalQueryInterface -->|"call"| _GetEntries_callee
    FUN_01489fec_callee["FUN_01489fec"]
    _InternalQueryInterface -->|"call"| FUN_01489fec_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148ab1c` | `—` | `0x148ab1c` |
| `QueryInterface` | `CMFCComObject<class_ATL::CAccessibleProxy>` | `0x148a99c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_GetEntries` | `ATL::CAccessibleProxy` | `0x148a9ec` | `0x148a9cb` | No | No |  |
| `FUN_01489fec` | `—` | `0x1489fec` | `0x148a9d5` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148a9aa` | CMFCComObject<class_ATL::CAccessibleProxy>::QueryInterface | CMFCComObject<class_ATL::CAccessibleProxy> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148ab6e` | FUN_0148ab1c | — | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CAccessibleProxy`

```mermaid
classDiagram
    class CAccessibleProxy {
        _InternalQueryInterface()
        _GetEntries()
        _InternalQueryInterface()
        _GetEntries()
    }
    note "No inheritance relations found"
```

