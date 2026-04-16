# Function: `FUN_00743d70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x743d70` |
| **Signature** | `undefined FUN_00743d70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x743d70\n0x743d7b"]
    BB1["Block 1\n0x743d91\n0x743d96"]
    BB2["Block 2\n0x743d9e\n0x743db9"]
    BB3["Block 3\n0x743dbb\n0x743dc7"]
    BB4["Block 4\n0x743dc9\n0x743dd5"]
    BB5["Block 5\n0x743dda\n0x743dea"]
    BB6["Block 6\n0x743dec\n0x743dec"]
    BB7["Block 7\n0x743dee\n0x743dee"]
    BB8["Block 8\n0x743dd7\n0x743dd9"]
    BB9["Block 9\n0x743d98\n0x743d9d"]
    BB10["Block 10\n0x743d7d\n0x743d90"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB9
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x743d70 | 0x743d7b | 0 | 2 |
| 1 | 0x743d91 | 0x743d96 | 1 | 2 |
| 2 | 0x743d9e | 0x743db9 | 1 | 2 |
| 3 | 0x743dbb | 0x743dc7 | 1 | 2 |
| 4 | 0x743dc9 | 0x743dd5 | 1 | 2 |
| 5 | 0x743dda | 0x743dea | 1 | 2 |
| 6 | 0x743dec | 0x743dec | 1 | 1 |
| 7 | 0x743dee | 0x743dee | 2 | 0 |
| 8 | 0x743dd7 | 0x743dd9 | 3 | 0 |
| 9 | 0x743d98 | 0x743d9d | 1 | 0 |
| 10 | 0x743d7d | 0x743d90 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `uVar2` | local | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00743d70["FUN_00743d70"]
    FUN_00742300_caller["FUN_00742300"]
    FUN_00742300_caller --> FUN_00743d70
    FUN_0073fa20_caller["FUN_0073fa20"]
    FUN_0073fa20_caller --> FUN_00743d70
    FUN_0073db40_caller["FUN_0073db40"]
    FUN_0073db40_caller --> FUN_00743d70
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00742300` | `—` | `0x742300` |
| `FUN_0073fa20` | `—` | `0x73fa20` |
| `FUN_0073db40` | `—` | `0x73db40` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x742951` | FUN_00742300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74298c` | FUN_00742300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73de0b` | FUN_0073db40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73fae3` | FUN_0073fa20 | — | UNCONDITIONAL_CALL | Yes | Yes |
