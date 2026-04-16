# Function: `FUN_012a7670`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a7670` |
| **Signature** | `undefined FUN_012a7670(void)` |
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
    BB0["Block 0\n0x12a7670\n0x12a7680"]
    BB1["Block 1\n0x12a768b\n0x12a769f"]
    BB2["Block 2\n0x12a7682\n0x12a7689"]
    BB3["Block 3\n0x12a76a2\n0x12a76a8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a7670 | 0x12a7680 | 0 | 2 |
| 1 | 0x12a768b | 0x12a769f | 1 | 1 |
| 2 | 0x12a7682 | 0x12a7689 | 1 | 1 |
| 3 | 0x12a76a2 | 0x12a76a8 | 2 | 0 |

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
    FUN_012a7670["FUN_012a7670"]
    FUN_012a76b0_caller["FUN_012a76b0"]
    FUN_012a76b0_caller --> FUN_012a7670
    FUN_012a7b60_caller["FUN_012a7b60"]
    FUN_012a7b60_caller --> FUN_012a7670
    FUN_012a83d0_caller["FUN_012a83d0"]
    FUN_012a83d0_caller --> FUN_012a7670
    FUN_012a5fc0_caller["FUN_012a5fc0"]
    FUN_012a5fc0_caller --> FUN_012a7670
    FUN_012aa3d0_caller["FUN_012aa3d0"]
    FUN_012aa3d0_caller --> FUN_012a7670
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a76b0` | `—` | `0x12a76b0` |
| `FUN_012a7b60` | `—` | `0x12a7b60` |
| `FUN_012a83d0` | `—` | `0x12a83d0` |
| `FUN_012a5fc0` | `—` | `0x12a5fc0` |
| `FUN_012aa3d0` | `—` | `0x12aa3d0` |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a6098` | FUN_012a5fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a60da` | FUN_012a5fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a611c` | FUN_012a5fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a76bd` | FUN_012a76b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a7b6c` | FUN_012a7b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a842d` | FUN_012a83d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a845c` | FUN_012a83d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a84bf` | FUN_012a83d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a84d5` | FUN_012a83d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a85d9` | FUN_012a83d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aa3f7` | FUN_012aa3d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
