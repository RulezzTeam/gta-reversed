# Function: `FUN_004e4950`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e4950` |
| **Signature** | `undefined FUN_004e4950(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4e4950\n0x4e495b"]
    BB1["Block 1\n0x4e4960\n0x4e497d"]
    BB2["Block 2\n0x4e497f\n0x4e4984"]
    BB3["Block 3\n0x4e4986\n0x4e498a"]
    BB4["Block 4\n0x4e4993\n0x4e49ab"]
    BB5["Block 5\n0x4e498c\n0x4e4992"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e4950 | 0x4e495b | 0 | 1 |
| 1 | 0x4e4960 | 0x4e497d | 2 | 2 |
| 2 | 0x4e497f | 0x4e4984 | 1 | 2 |
| 3 | 0x4e4986 | 0x4e498a | 2 | 2 |
| 4 | 0x4e4993 | 0x4e49ab | 1 | 0 |
| 5 | 0x4e498c | 0x4e4992 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `sVar1` | local | 4 |
| `sVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004e4950["FUN_004e4950"]
    FUN_004e4f70_caller["FUN_004e4f70"]
    FUN_004e4f70_caller --> FUN_004e4950
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e4f70` | `—` | `0x4e4f70` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e5002` | FUN_004e4f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
