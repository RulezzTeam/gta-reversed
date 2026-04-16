# Function: `FUN_0108a710`

| Property | Value |
| -------- | ----- |
| **Address** | `0x108a710` |
| **Signature** | `undefined FUN_0108a710(void)` |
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
    BB0["Block 0\n0x108a710\n0x108a720"]
    BB1["Block 1\n0x108a72b\n0x108a73a"]
    BB2["Block 2\n0x108a722\n0x108a729"]
    BB3["Block 3\n0x108a73d\n0x108a743"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x108a710 | 0x108a720 | 0 | 2 |
| 1 | 0x108a72b | 0x108a73a | 1 | 1 |
| 2 | 0x108a722 | 0x108a729 | 1 | 1 |
| 3 | 0x108a73d | 0x108a743 | 2 | 0 |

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
    FUN_0108a710["FUN_0108a710"]
    FUN_012a7810_caller["FUN_012a7810"]
    FUN_012a7810_caller --> FUN_0108a710
    FUN_01089bd0_caller["FUN_01089bd0"]
    FUN_01089bd0_caller --> FUN_0108a710
    FUN_0108a860_caller["FUN_0108a860"]
    FUN_0108a860_caller --> FUN_0108a710
    FUN_01169700_caller["FUN_01169700"]
    FUN_01169700_caller --> FUN_0108a710
    FUN_012a3ff0_caller["FUN_012a3ff0"]
    FUN_012a3ff0_caller --> FUN_0108a710
    FUN_0108a960_caller["FUN_0108a960"]
    FUN_0108a960_caller --> FUN_0108a710
    FUN_012a8c80_caller["FUN_012a8c80"]
    FUN_012a8c80_caller --> FUN_0108a710
    FUN_011697b0_caller["FUN_011697b0"]
    FUN_011697b0_caller --> FUN_0108a710
    FUN_012a3de0_caller["FUN_012a3de0"]
    FUN_012a3de0_caller --> FUN_0108a710
    FUN_012a7040_caller["FUN_012a7040"]
    FUN_012a7040_caller --> FUN_0108a710
    FUN_01169680_caller["FUN_01169680"]
    FUN_01169680_caller --> FUN_0108a710
    FUN_012a4090_caller["FUN_012a4090"]
    FUN_012a4090_caller --> FUN_0108a710
    FUN_0108a790_caller["FUN_0108a790"]
    FUN_0108a790_caller --> FUN_0108a710
    FUN_01169830_caller["FUN_01169830"]
    FUN_01169830_caller --> FUN_0108a710
    FUN_01089df0_caller["FUN_01089df0"]
    FUN_01089df0_caller --> FUN_0108a710
    FUN_012a39c0_caller["FUN_012a39c0"]
    FUN_012a39c0_caller --> FUN_0108a710
    FUN_012a3da0_caller["FUN_012a3da0"]
    FUN_012a3da0_caller --> FUN_0108a710
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a7810` | `—` | `0x12a7810` |
| `FUN_01089bd0` | `—` | `0x1089bd0` |
| `FUN_0108a860` | `—` | `0x108a860` |
| `FUN_01169700` | `—` | `0x1169700` |
| `FUN_012a3ff0` | `—` | `0x12a3ff0` |
| `FUN_0108a960` | `—` | `0x108a960` |
| `FUN_012a8c80` | `—` | `0x12a8c80` |
| `FUN_011697b0` | `—` | `0x11697b0` |
| `FUN_012a3de0` | `—` | `0x12a3de0` |
| `FUN_012a7040` | `—` | `0x12a7040` |
| `FUN_01169680` | `—` | `0x1169680` |
| `FUN_012a4090` | `—` | `0x12a4090` |
| `FUN_0108a790` | `—` | `0x108a790` |
| `FUN_01169830` | `—` | `0x1169830` |
| `FUN_01089df0` | `—` | `0x1089df0` |
| `FUN_012a39c0` | `—` | `0x12a39c0` |
| `FUN_012a3da0` | `—` | `0x12a3da0` |
| `FUN_012a41c0` | `—` | `0x12a41c0` |
| `FUN_012a3ec0` | `—` | `0x12a3ec0` |
| `FUN_012a3d80` | `—` | `0x12a3d80` |
| `FUN_012a7e50` | `—` | `0x12a7e50` |

## Reference Graph

**Incoming:** 37 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1169694` | FUN_01169680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116970d` | FUN_01169700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11697bc` | FUN_011697b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1169876` | FUN_01169830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116989c` | FUN_01169830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11698de` | FUN_01169830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11698ee` | FUN_01169830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116999e` | FUN_01169830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a3d8d` | FUN_012a3d80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a3dca` | FUN_012a3da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a3e12` | FUN_012a3de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a3ef2` | FUN_012a3ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a3ffd` | FUN_012a3ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a409c` | FUN_012a4090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a4206` | FUN_012a41c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a422c` | FUN_012a41c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a426e` | FUN_012a41c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a427e` | FUN_012a41c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a432e` | FUN_012a41c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1089bda` | FUN_01089bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1089e3b` | FUN_01089df0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108a79d` | FUN_0108a790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108a86c` | FUN_0108a860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108a9a6` | FUN_0108a960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108a9cc` | FUN_0108a960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108aa0e` | FUN_0108a960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108aa1e` | FUN_0108a960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108aace` | FUN_0108a960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a70e0` | FUN_012a7040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a781d` | FUN_012a7810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a7e5c` | FUN_012a7e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a8cc6` | FUN_012a8c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a8cec` | FUN_012a8c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a8d2e` | FUN_012a8c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a8d3e` | FUN_012a8c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a8dee` | FUN_012a8c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a39cd` | FUN_012a39c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
