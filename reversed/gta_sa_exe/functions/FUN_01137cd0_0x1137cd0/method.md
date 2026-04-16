# Function: `FUN_01137cd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1137cd0` |
| **Signature** | `undefined FUN_01137cd0(void)` |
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
    BB0["Block 0\n0x1137cd0\n0x1137ce0"]
    BB1["Block 1\n0x1137ceb\n0x1137cfa"]
    BB2["Block 2\n0x1137ce2\n0x1137ce9"]
    BB3["Block 3\n0x1137cfd\n0x1137d03"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1137cd0 | 0x1137ce0 | 0 | 2 |
| 1 | 0x1137ceb | 0x1137cfa | 1 | 1 |
| 2 | 0x1137ce2 | 0x1137ce9 | 1 | 1 |
| 3 | 0x1137cfd | 0x1137d03 | 2 | 0 |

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
    FUN_01137cd0["FUN_01137cd0"]
    FUN_010974a0_caller["FUN_010974a0"]
    FUN_010974a0_caller --> FUN_01137cd0
    FUN_012a7d20_caller["FUN_012a7d20"]
    FUN_012a7d20_caller --> FUN_01137cd0
    FUN_01140f10_caller["FUN_01140f10"]
    FUN_01140f10_caller --> FUN_01137cd0
    FUN_01140fe0_caller["FUN_01140fe0"]
    FUN_01140fe0_caller --> FUN_01137cd0
    FUN_01097380_caller["FUN_01097380"]
    FUN_01097380_caller --> FUN_01137cd0
    FUN_01097810_caller["FUN_01097810"]
    FUN_01097810_caller --> FUN_01137cd0
    FUN_012a7770_caller["FUN_012a7770"]
    FUN_012a7770_caller --> FUN_01137cd0
    FUN_01097570_caller["FUN_01097570"]
    FUN_01097570_caller --> FUN_01137cd0
    FUN_011376b0_caller["FUN_011376b0"]
    FUN_011376b0_caller --> FUN_01137cd0
    FUN_012a8900_caller["FUN_012a8900"]
    FUN_012a8900_caller --> FUN_01137cd0
    FUN_01097150_caller["FUN_01097150"]
    FUN_01097150_caller --> FUN_01137cd0
    FUN_011411b0_caller["FUN_011411b0"]
    FUN_011411b0_caller --> FUN_01137cd0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010974a0` | `—` | `0x10974a0` |
| `FUN_012a7d20` | `—` | `0x12a7d20` |
| `FUN_01140f10` | `—` | `0x1140f10` |
| `FUN_01140fe0` | `—` | `0x1140fe0` |
| `FUN_01097380` | `—` | `0x1097380` |
| `FUN_01097810` | `—` | `0x1097810` |
| `FUN_012a7770` | `—` | `0x12a7770` |
| `FUN_01097570` | `—` | `0x1097570` |
| `FUN_011376b0` | `—` | `0x11376b0` |
| `FUN_012a8900` | `—` | `0x12a8900` |
| `FUN_01097150` | `—` | `0x1097150` |
| `FUN_011411b0` | `—` | `0x11411b0` |

## Reference Graph

**Incoming:** 29 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x109722b` | FUN_01097150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1097254` | FUN_01097150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x109727a` | FUN_01097150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10972a0` | FUN_01097150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10972cf` | FUN_01097150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10972ea` | FUN_01097150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10973fc` | FUN_01097380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10974ad` | FUN_010974a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x109757c` | FUN_01097570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x109785c` | FUN_01097810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1097882` | FUN_01097810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10978c4` | FUN_01097810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10978d4` | FUN_01097810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1097984` | FUN_01097810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11376c0` | FUN_011376b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1140f1d` | FUN_01140f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1140fec` | FUN_01140fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1141201` | FUN_011411b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1141227` | FUN_011411b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1141269` | FUN_011411b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1141279` | FUN_011411b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1141326` | FUN_011411b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a777d` | FUN_012a7770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a7d2c` | FUN_012a7d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a894c` | FUN_012a8900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a8972` | FUN_012a8900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a89b4` | FUN_012a8900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a89c4` | FUN_012a8900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a8a74` | FUN_012a8900 | — | UNCONDITIONAL_CALL | Yes | Yes |
