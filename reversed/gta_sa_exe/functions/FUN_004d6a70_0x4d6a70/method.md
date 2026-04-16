# Function: `FUN_004d6a70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d6a70` |
| **Signature** | `undefined FUN_004d6a70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4d6a70\n0x4d6a82"]
    BB1["Block 1\n0x4d6a82\n0x4d6a82"]
    BB2["Block 2\n0x4d6a90\n0x4d6a99"]
    BB3["Block 3\n0x4d6aa3\n0x4d6aa4"]
    BB4["Block 4\n0x4d6a9b\n0x4d6a9f"]
    BB5["Block 5\n0x4d6aa1\n0x4d6aa4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d6a70 | 0x4d6a82 | 0 | 1 |
| 1 | 0x4d6a82 | 0x4d6a82 | 2 | 2 |
| 2 | 0x4d6a90 | 0x4d6a99 | 1 | 2 |
| 3 | 0x4d6aa3 | 0x4d6aa4 | 1 | 0 |
| 4 | 0x4d6a9b | 0x4d6a9f | 1 | 1 |
| 5 | 0x4d6aa1 | 0x4d6aa4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | ushort |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004d6a70["FUN_004d6a70"]
    FUN_004b3fc0_caller["FUN_004b3fc0"]
    FUN_004b3fc0_caller --> FUN_004d6a70
    FUN_0061fd20_caller["FUN_0061fd20"]
    FUN_0061fd20_caller --> FUN_004d6a70
    FUN_006784c0_caller["FUN_006784c0"]
    FUN_006784c0_caller --> FUN_004d6a70
    FUN_004b3a60_caller["FUN_004b3a60"]
    FUN_004b3a60_caller --> FUN_004d6a70
    FUN_005e4a00_caller["FUN_005e4a00"]
    FUN_005e4a00_caller --> FUN_004d6a70
    FUN_004c0170_caller["FUN_004c0170"]
    FUN_004c0170_caller --> FUN_004d6a70
    FUN_006011b0_caller["FUN_006011b0"]
    FUN_006011b0_caller --> FUN_004d6a70
    FUN_0064f68d_caller["FUN_0064f68d"]
    FUN_0064f68d_caller --> FUN_004d6a70
    FUN_0064f6e0_caller["FUN_0064f6e0"]
    FUN_0064f6e0_caller --> FUN_004d6a70
    FUN_0073a530_caller["FUN_0073a530"]
    FUN_0073a530_caller --> FUN_004d6a70
    FUN_007360d0_caller["FUN_007360d0"]
    FUN_007360d0_caller --> FUN_004d6a70
    FUN_0067c770_caller["FUN_0067c770"]
    FUN_0067c770_caller --> FUN_004d6a70
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b3fc0` | `—` | `0x4b3fc0` |
| `FUN_0061fd20` | `—` | `0x61fd20` |
| `FUN_006784c0` | `—` | `0x6784c0` |
| `FUN_004b3a60` | `—` | `0x4b3a60` |
| `FUN_005e4a00` | `—` | `0x5e4a00` |
| `FUN_004c0170` | `—` | `0x4c0170` |
| `FUN_006011b0` | `—` | `0x6011b0` |
| `FUN_0064f68d` | `—` | `0x64f68d` |
| `FUN_0064f6e0` | `—` | `0x64f6e0` |
| `FUN_0073a530` | `—` | `0x73a530` |
| `FUN_007360d0` | `—` | `0x7360d0` |
| `FUN_0067c770` | `—` | `0x67c770` |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6011de` | FUN_006011b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c094e` | FUN_004c0170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c09ef` | FUN_004c0170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b3bc7` | FUN_004b3a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b4190` | FUN_004b3fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f68e` | FUN_0064f68d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a61e` | FUN_0073a530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f6ea` | FUN_0064f6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e4aec` | FUN_005e4a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x678500` | FUN_006784c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x678665` | FUN_006784c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67c99f` | FUN_0067c770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61fd48` | FUN_0061fd20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x736388` | FUN_007360d0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb5f878` | — | FUN_004d6a70 | — | READ | Yes | Yes |
