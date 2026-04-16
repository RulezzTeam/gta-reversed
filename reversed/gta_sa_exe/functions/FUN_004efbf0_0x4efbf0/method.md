# Function: `FUN_004efbf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4efbf0` |
| **Signature** | `undefined FUN_004efbf0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4efbf0\n0x4efbfd"]
    BB1["Block 1\n0x4efc00\n0x4efc05"]
    BB2["Block 2\n0x4efc07\n0x4efc0f"]
    BB3["Block 3\n0x4efc11\n0x4efc18"]
    BB4["Block 4\n0x4efc1a\n0x4efc20"]
    BB5["Block 5\n0x4efc22\n0x4efc37"]
    BB6["Block 6\n0x4efc39\n0x4efc3f"]
    BB7["Block 7\n0x4efc45\n0x4efc51"]
    BB8["Block 8\n0x4efc53\n0x4efc55"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4efbf0 | 0x4efbfd | 0 | 1 |
| 1 | 0x4efc00 | 0x4efc05 | 2 | 2 |
| 2 | 0x4efc07 | 0x4efc0f | 1 | 2 |
| 3 | 0x4efc11 | 0x4efc18 | 1 | 2 |
| 4 | 0x4efc1a | 0x4efc20 | 1 | 2 |
| 5 | 0x4efc22 | 0x4efc37 | 1 | 2 |
| 6 | 0x4efc39 | 0x4efc3f | 1 | 1 |
| 7 | 0x4efc45 | 0x4efc51 | 6 | 2 |
| 8 | 0x4efc53 | 0x4efc55 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | short |
| parameter | param_3 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000054, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004efbf0["FUN_004efbf0"]
    FUN_004eccf0_caller["FUN_004eccf0"]
    FUN_004eccf0_caller --> FUN_004efbf0
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_004efbf0 -->|"call"| FUN_00571a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004eccf0` | `—` | `0x4eccf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x4efc3a` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ed0eb` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed489` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed73c` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4edf0c` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4edf78` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
