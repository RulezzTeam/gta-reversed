# Function: `FUN_006d1e80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d1e80` |
| **Signature** | `undefined FUN_006d1e80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6d1e80\n0x6d1ea4"]
    BB1["Block 1\n0x6d1ea6\n0x6d1eb5"]
    BB2["Block 2\n0x6d1eb7\n0x6d1ec6"]
    BB3["Block 3\n0x6d1f20\n0x6d1f25"]
    BB4["Block 4\n0x6d1ec8\n0x6d1ef2"]
    BB5["Block 5\n0x6d1ef4\n0x6d1f1e"]
    BB6["Block 6\n0x6d1f26\n0x6d1f2b"]
    BB7["Block 7\n0x6d1f20\n0x6d1f25"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d1e80 | 0x6d1ea4 | 0 | 2 |
| 1 | 0x6d1ea6 | 0x6d1eb5 | 1 | 2 |
| 2 | 0x6d1eb7 | 0x6d1ec6 | 1 | 2 |
| 3 | 0x6d1f20 | 0x6d1f25 | 1 | 0 |
| 4 | 0x6d1ec8 | 0x6d1ef2 | 3 | 2 |
| 5 | 0x6d1ef4 | 0x6d1f1e | 1 | 2 |
| 6 | 0x6d1f26 | 0x6d1f2b | 1 | 0 |
| 7 | 0x6d1f20 | 0x6d1f25 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
| `fVar2` | local | 7 |
| `in_ECX` | local | 1 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(unique, 0x100001a9 |

## Call Graph

```mermaid
flowchart LR
    FUN_006d1e80["FUN_006d1e80"]
    FUN_006b1880_caller["FUN_006b1880"]
    FUN_006b1880_caller --> FUN_006d1e80
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b1880` | `—` | `0x6b1880` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b1a68` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
