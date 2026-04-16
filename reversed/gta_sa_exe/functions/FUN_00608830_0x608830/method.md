# Function: `FUN_00608830`

| Property | Value |
| -------- | ----- |
| **Address** | `0x608830` |
| **Signature** | `undefined FUN_00608830(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x608830\n0x608837"]
    BB1["Block 1\n0x608841\n0x608843"]
    BB2["Block 2\n0x608839\n0x608840"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x608830 | 0x608837 | 0 | 2 |
| 1 | 0x608841 | 0x608843 | 1 | 0 |
| 2 | 0x608839 | 0x608840 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00608830["FUN_00608830"]
    FUN_00601c90_caller["FUN_00601c90"]
    FUN_00601c90_caller --> FUN_00608830
    FUN_00601e00_caller["FUN_00601e00"]
    FUN_00601e00_caller --> FUN_00608830
    FUN_00650286_caller["FUN_00650286"]
    FUN_00650286_caller --> FUN_00608830
    FUN_00601bd0_caller["FUN_00601bd0"]
    FUN_00601bd0_caller --> FUN_00608830
    FUN_00607560_caller["FUN_00607560"]
    FUN_00607560_caller --> FUN_00608830
    FUN_00607a90_caller["FUN_00607a90"]
    FUN_00607a90_caller --> FUN_00608830
    FUN_00604500_caller["FUN_00604500"]
    FUN_00604500_caller --> FUN_00608830
    FUN_0046b460_caller["FUN_0046b460"]
    FUN_0046b460_caller --> FUN_00608830
    FUN_00601c30_caller["FUN_00601c30"]
    FUN_00601c30_caller --> FUN_00608830
    FUN_00600cf0_caller["FUN_00600cf0"]
    FUN_00600cf0_caller --> FUN_00608830
    FUN_004453d0_caller["FUN_004453d0"]
    FUN_004453d0_caller --> FUN_00608830
    FUN_004b2b00_caller["FUN_004b2b00"]
    FUN_004b2b00_caller --> FUN_00608830
    FUN_005e8030_caller["FUN_005e8030"]
    FUN_005e8030_caller --> FUN_00608830
    FUN_00439c70_caller["FUN_00439c70"]
    FUN_00439c70_caller --> FUN_00608830
    FUN_0060d350_caller["FUN_0060d350"]
    FUN_0060d350_caller --> FUN_00608830
    FUN_00468560_caller["FUN_00468560"]
    FUN_00468560_caller --> FUN_00608830
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00601c90` | `—` | `0x601c90` |
| `FUN_00601e00` | `—` | `0x601e00` |
| `FUN_00650286` | `—` | `0x650286` |
| `FUN_00601bd0` | `—` | `0x601bd0` |
| `FUN_00607560` | `—` | `0x607560` |
| `FUN_00607a90` | `—` | `0x607a90` |
| `FUN_00604500` | `—` | `0x604500` |
| `FUN_0046b460` | `—` | `0x46b460` |
| `FUN_00601c30` | `—` | `0x601c30` |
| `FUN_00600cf0` | `—` | `0x600cf0` |
| `FUN_004453d0` | `—` | `0x4453d0` |
| `FUN_004b2b00` | `—` | `0x4b2b00` |
| `FUN_005e8030` | `—` | `0x5e8030` |
| `FUN_00439c70` | `—` | `0x439c70` |
| `FUN_0060d350` | `—` | `0x60d350` |
| `FUN_00468560` | `—` | `0x468560` |

## Reference Graph

**Incoming:** 30 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b2bfd` | FUN_004b2b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b2c10` | FUN_004b2b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601bf3` | FUN_00601bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601c61` | FUN_00601c30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e8598` | FUN_005e8030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601cad` | FUN_00601c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6503ea` | FUN_00650286 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65041a` | FUN_00650286 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650458` | FUN_00650286 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65047e` | FUN_00650286 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600d2f` | FUN_00600cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607bc3` | FUN_00607a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6075c9` | FUN_00607560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601f98` | FUN_00601e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601fbd` | FUN_00601e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60200c` | FUN_00601e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60202c` | FUN_00601e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604c95` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604e91` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b775` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b7bb` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445744` | FUN_004453d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60d564` | FUN_0060d350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60d57c` | FUN_0060d350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e46b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e49d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468cc3` | FUN_00468560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472bac` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439bd1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439ce9` | FUN_00439c70 | — | UNCONDITIONAL_CALL | Yes | Yes |
