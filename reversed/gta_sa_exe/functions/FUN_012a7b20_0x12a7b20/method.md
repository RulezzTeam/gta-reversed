# Function: `FUN_012a7b20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a7b20` |
| **Signature** | `undefined FUN_012a7b20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x12a7b20\n0x12a7b30"]
    BB1["Block 1\n0x12a7b3b\n0x12a7b4f"]
    BB2["Block 2\n0x12a7b32\n0x12a7b39"]
    BB3["Block 3\n0x12a7b52\n0x12a7b58"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a7b20 | 0x12a7b30 | 0 | 2 |
| 1 | 0x12a7b3b | 0x12a7b4f | 1 | 1 |
| 2 | 0x12a7b32 | 0x12a7b39 | 1 | 1 |
| 3 | 0x12a7b52 | 0x12a7b58 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uStack_c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a7b20["FUN_012a7b20"]
    FUN_012a76b0_caller["FUN_012a76b0"]
    FUN_012a76b0_caller --> FUN_012a7b20
    FUN_012a83d0_caller["FUN_012a83d0"]
    FUN_012a83d0_caller --> FUN_012a7b20
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a76b0` | `—` | `0x12a76b0` |
| `FUN_012a83d0` | `—` | `0x12a83d0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a76c7` | FUN_012a76b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a8411` | FUN_012a83d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
