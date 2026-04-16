# Function: `FUN_004efb90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4efb90` |
| **Signature** | `undefined FUN_004efb90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4efb90\n0x4efb9d"]
    BB1["Block 1\n0x4efba0\n0x4efba5"]
    BB2["Block 2\n0x4efba7\n0x4efbaf"]
    BB3["Block 3\n0x4efbb1\n0x4efbb8"]
    BB4["Block 4\n0x4efbba\n0x4efbcf"]
    BB5["Block 5\n0x4efbd1\n0x4efbd7"]
    BB6["Block 6\n0x4efbdd\n0x4efbe9"]
    BB7["Block 7\n0x4efbeb\n0x4efbed"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4efb90 | 0x4efb9d | 0 | 1 |
| 1 | 0x4efba0 | 0x4efba5 | 2 | 2 |
| 2 | 0x4efba7 | 0x4efbaf | 1 | 2 |
| 3 | 0x4efbb1 | 0x4efbb8 | 1 | 2 |
| 4 | 0x4efbba | 0x4efbcf | 1 | 2 |
| 5 | 0x4efbd1 | 0x4efbd7 | 1 | 1 |
| 6 | 0x4efbdd | 0x4efbe9 | 5 | 2 |
| 7 | 0x4efbeb | 0x4efbed | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | short |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000004f, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004efb90["FUN_004efb90"]
    FUN_004dd4a0_caller["FUN_004dd4a0"]
    FUN_004dd4a0_caller --> FUN_004efb90
    FUN_004eccf0_caller["FUN_004eccf0"]
    FUN_004eccf0_caller --> FUN_004efb90
    FUN_004dd449_caller["FUN_004dd449"]
    FUN_004dd449_caller --> FUN_004efb90
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_004efb90 -->|"call"| FUN_00571a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004dd4a0` | `—` | `0x4dd4a0` |
| `FUN_004eccf0` | `—` | `0x4eccf0` |
| `FUN_004dd449` | `—` | `0x4dd449` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x4efbd2` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4dd469` | FUN_004dd449 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dec6c` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ece7e` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ecee7` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed0f8` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed49e` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed749` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed8ed` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4edf19` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4edf8d` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4edfbe` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee3fb` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
