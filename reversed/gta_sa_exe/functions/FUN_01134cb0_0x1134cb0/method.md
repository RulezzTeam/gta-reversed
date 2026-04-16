# Function: `FUN_01134cb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1134cb0` |
| **Signature** | `undefined FUN_01134cb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x1134cb0\n0x1134cdb"]
    BB1["Block 1\n0x1134cdd\n0x1134ce4"]
    BB2["Block 2\n0x1134cee\n0x1134d2a"]
    BB3["Block 3\n0x1134d35\n0x1134d39"]
    BB4["Block 4\n0x1134d2c\n0x1134d5d"]
    BB5["Block 5\n0x1134d5f\n0x1134d77"]
    BB6["Block 6\n0x1134d79\n0x1134d7c"]
    BB7["Block 7\n0x1134d82\n0x1134d9c"]
    BB8["Block 8\n0x1134d9f\n0x1134da2"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB3
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1134cb0 | 0x1134cdb | 0 | 2 |
| 1 | 0x1134cdd | 0x1134ce4 | 1 | 2 |
| 2 | 0x1134cee | 0x1134d2a | 1 | 1 |
| 3 | 0x1134d35 | 0x1134d39 | 2 | 2 |
| 4 | 0x1134d2c | 0x1134d5d | 1 | 1 |
| 5 | 0x1134d5f | 0x1134d77 | 1 | 2 |
| 6 | 0x1134d79 | 0x1134d7c | 1 | 1 |
| 7 | 0x1134d82 | 0x1134d9c | 2 | 1 |
| 8 | 0x1134d9f | 0x1134da2 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_c` | local | 4 |
| `param_1` | param | 5 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `psStack_8` | local | 4 |
| `sStack_1014` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | typedef size_t uint |
| parameter | param_1 | size_t * |
| parameter | param_2 | size_t * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x115b060, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01134cb0["FUN_01134cb0"]
    FUN_010212e0_caller["FUN_010212e0"]
    FUN_010212e0_caller --> FUN_01134cb0
    FUN_01168760_caller["FUN_01168760"]
    FUN_01168760_caller --> FUN_01134cb0
    FUN_011695e0_caller["FUN_011695e0"]
    FUN_011695e0_caller --> FUN_01134cb0
    FUN_01134db0_caller["FUN_01134db0"]
    FUN_01134db0_caller --> FUN_01134cb0
    FUN_010216f0_caller["FUN_010216f0"]
    FUN_010216f0_caller --> FUN_01134cb0
    FUN_01169c90_caller["FUN_01169c90"]
    FUN_01169c90_caller --> FUN_01134cb0
    _memset_callee["_memset"]
    FUN_01134cb0 -->|"call"| _memset_callee
    _memcpy_callee["_memcpy"]
    FUN_01134cb0 -->|"call"| _memcpy_callee
    _memcpy_callee["_memcpy"]
    FUN_01134cb0 -->|"call"| _memcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010212e0` | `—` | `0x10212e0` |
| `FUN_01168760` | `—` | `0x1168760` |
| `FUN_011695e0` | `—` | `0x11695e0` |
| `FUN_01134db0` | `—` | `0x1134db0` |
| `FUN_010216f0` | `—` | `0x10216f0` |
| `FUN_01169c90` | `—` | `0x1169c90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memset` | `—` | `0x115ae00` | `0x1134cfc` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x1134d16` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x1134d94` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1134dc1` | FUN_01134db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1021314` | FUN_010212e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1168905` | FUN_01168760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1169629` | FUN_011695e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x102171f` | FUN_010216f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1169d03` | FUN_01169c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1169d26` | FUN_01169c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1169d4d` | FUN_01169c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
