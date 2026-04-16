# Function: `FUN_01169770`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1169770` |
| **Signature** | `undefined FUN_01169770(void)` |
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
    BB0["Block 0\n0x1169770\n0x1169780"]
    BB1["Block 1\n0x116978b\n0x116979a"]
    BB2["Block 2\n0x1169782\n0x1169789"]
    BB3["Block 3\n0x116979d\n0x11697a3"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1169770 | 0x1169780 | 0 | 2 |
| 1 | 0x116978b | 0x116979a | 1 | 1 |
| 2 | 0x1169782 | 0x1169789 | 1 | 1 |
| 3 | 0x116979d | 0x11697a3 | 2 | 0 |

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
    FUN_01169770["FUN_01169770"]
    FUN_012a7810_caller["FUN_012a7810"]
    FUN_012a7810_caller --> FUN_01169770
    FUN_01169700_caller["FUN_01169700"]
    FUN_01169700_caller --> FUN_01169770
    FUN_012a3ff0_caller["FUN_012a3ff0"]
    FUN_012a3ff0_caller --> FUN_01169770
    FUN_0108a790_caller["FUN_0108a790"]
    FUN_0108a790_caller --> FUN_01169770
    FUN_01169830_caller["FUN_01169830"]
    FUN_01169830_caller --> FUN_01169770
    FUN_0108a960_caller["FUN_0108a960"]
    FUN_0108a960_caller --> FUN_01169770
    FUN_012a8c80_caller["FUN_012a8c80"]
    FUN_012a8c80_caller --> FUN_01169770
    FUN_012a41c0_caller["FUN_012a41c0"]
    FUN_012a41c0_caller --> FUN_01169770
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a7810` | `—` | `0x12a7810` |
| `FUN_01169700` | `—` | `0x1169700` |
| `FUN_012a3ff0` | `—` | `0x12a3ff0` |
| `FUN_0108a790` | `—` | `0x108a790` |
| `FUN_01169830` | `—` | `0x1169830` |
| `FUN_0108a960` | `—` | `0x108a960` |
| `FUN_012a8c80` | `—` | `0x12a8c80` |
| `FUN_012a41c0` | `—` | `0x12a41c0` |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1169717` | FUN_01169700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1169860` | FUN_01169830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a4007` | FUN_012a3ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a41f0` | FUN_012a41c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108a7a7` | FUN_0108a790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108a990` | FUN_0108a960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a7827` | FUN_012a7810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a8cb0` | FUN_012a8c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
