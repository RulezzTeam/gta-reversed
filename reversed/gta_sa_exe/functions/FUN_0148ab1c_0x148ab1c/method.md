# Function: `FUN_0148ab1c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148ab1c` |
| **Signature** | `undefined FUN_0148ab1c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x148ab1c\n0x148ab24"]
    BB1["Block 1\n0x148ab2d\n0x148ab48"]
    BB2["Block 2\n0x148ab60\n0x148ab73"]
    BB3["Block 3\n0x148ab4a\n0x148ab5e"]
    BB4["Block 4\n0x148ab26\n0x148ab2b"]
    BB5["Block 5\n0x148ab79\n0x148ab7c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148ab1c | 0x148ab24 | 0 | 2 |
| 1 | 0x148ab2d | 0x148ab48 | 1 | 2 |
| 2 | 0x148ab60 | 0x148ab73 | 1 | 1 |
| 3 | 0x148ab4a | 0x148ab5e | 1 | 1 |
| 4 | 0x148ab26 | 0x148ab2b | 1 | 1 |
| 5 | 0x148ab79 | 0x148ab7c | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `lStack_8` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | void * * |
| parameter | param_2 | _GUID * |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (ram, 0x1489d7c, 8) |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x148a9bc, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0148ab1c["FUN_0148ab1c"]
    InlineIsEqualUnknown_callee["InlineIsEqualUnknown"]
    FUN_0148ab1c -->|"call"| InlineIsEqualUnknown_callee
    None_callee[""]
    FUN_0148ab1c --->|"indirect"| None_callee
    _InternalQueryInterface_callee["_InternalQueryInterface"]
    FUN_0148ab1c -->|"call"| _InternalQueryInterface_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InlineIsEqualUnknown` | `ATL` | `0x1489d7c` | `0x148ab41` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x148ab5b` | Yes | No |  |
| `_InternalQueryInterface` | `ATL::CAccessibleProxy` | `0x148a9bc` | `0x148ab6e` | No | No |  |
