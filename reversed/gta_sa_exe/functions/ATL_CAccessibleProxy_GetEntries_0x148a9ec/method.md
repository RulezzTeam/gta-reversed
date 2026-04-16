# Function: `_GetEntries`

> **Qualified Name:** `ATL::CAccessibleProxy::_GetEntries`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148a9ec` |
| **Signature** | `_ATL_INTMAP_ENTRY * _GetEntries(void)` |
| **Return Type** | `_ATL_INTMAP_ENTRY *` |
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
 public: static struct ATL::_ATL_INTMAP_ENTRY const * __stdcall ATL::CAccessibleProxy::_GetEntries(void)

Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual Studio 2010 Debug
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x148a9ec\n0x148a9f5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148a9ec | 0x148a9f5 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _GetEntries["_GetEntries"]
    _InternalQueryInterface_caller["_InternalQueryInterface"]
    _InternalQueryInterface_caller --> _GetEntries
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_InternalQueryInterface` | `ATL::CAccessibleProxy` | `0x148a9bc` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148a9cb` | ATL::CAccessibleProxy::_InternalQueryInterface | CAccessibleProxy | UNCONDITIONAL_CALL | Yes | Yes |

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

