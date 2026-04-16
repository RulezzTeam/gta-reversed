# Function: `AtlCallTermFunc`

> **Qualified Name:** `ATL::AtlCallTermFunc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1487d0c` |
| **Signature** | `void AtlCallTermFunc(_ATL_MODULE70 * param_1)` |
| **Return Type** | `void` |
| **Namespace** | `ATL` |
| **Class** | `ATL` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 void __stdcall ATL::AtlCallTermFunc(struct ATL::_ATL_MODULE70 *)

Library: Visual Studio 2003 Debug
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | _ATL_MODULE70 * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x1487d0c\n0x1487d16"]
    BB1["Block 1\n0x1487d18\n0x1487d1f"]
    BB2["Block 2\n0x1487d24\n0x1487d2d"]
    BB3["Block 3\n0x1487d34\n0x1487d38"]
    BB4["Block 4\n0x1487d69\n0x1487d76"]
    BB5["Block 5\n0x1487d3a\n0x1487d67"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1487d0c | 0x1487d16 | 0 | 2 |
| 1 | 0x1487d18 | 0x1487d1f | 1 | 1 |
| 2 | 0x1487d24 | 0x1487d2d | 2 | 1 |
| 3 | 0x1487d34 | 0x1487d38 | 2 | 2 |
| 4 | 0x1487d69 | 0x1487d76 | 1 | 0 |
| 5 | 0x1487d3a | 0x1487d67 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `puStack_c` | local | 3 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | _ATL_MODULE70 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1487d7c, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x148de8e, 8) |
| global_write | addr: (unique, 0x1000005f, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    AtlCallTermFunc["AtlCallTermFunc"]
    FUN_01487c6c_caller["FUN_01487c6c"]
    FUN_01487c6c_caller --> AtlCallTermFunc
    _AtlRaiseException_callee["_AtlRaiseException"]
    AtlCallTermFunc -->|"call"| _AtlRaiseException_callee
    None_callee[""]
    AtlCallTermFunc --->|"indirect"| None_callee
    _free_callee["_free"]
    AtlCallTermFunc -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01487c6c` | `—` | `0x1487c6c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_AtlRaiseException` | `ATL` | `0x1487d7c` | `0x1487d1f` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1487d44` | Yes | No |  |
| `_free` | `—` | `0x148de8e` | `0x1487d59` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1487ca5` | FUN_01487c6c | — | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `ATL`

```mermaid
classDiagram
    class ATL {
        AtlHresultFromLastError()
        AtlCallTermFunc()
        _AtlRaiseException()
        InlineIsEqualUnknown()
    }
    note "No inheritance relations found"
```

