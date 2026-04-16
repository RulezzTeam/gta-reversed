# Function: `FUN_007854fe`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7854fe` |
| **Signature** | `undefined FUN_007854fe(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7854fe\n0x785513"]
    BB1["Block 1\n0x785524\n0x78552a"]
    BB2["Block 2\n0x78552c\n0x785532"]
    BB3["Block 3\n0x785515\n0x78551b"]
    BB4["Block 4\n0x78551d\n0x78551d"]
    BB5["Block 5\n0x785520\n0x785522"]
    BB6["Block 6\n0x785534\n0x785535"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7854fe | 0x785513 | 0 | 2 |
| 1 | 0x785524 | 0x78552a | 1 | 2 |
| 2 | 0x78552c | 0x785532 | 1 | 1 |
| 3 | 0x785515 | 0x78551b | 1 | 2 |
| 4 | 0x78551d | 0x78551d | 1 | 1 |
| 5 | 0x785520 | 0x785522 | 2 | 1 |
| 6 | 0x785534 | 0x785535 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007854fe["FUN_007854fe"]
    FUN_00773e3b_caller["FUN_00773e3b"]
    FUN_00773e3b_caller --> FUN_007854fe
    FUN_007b400e_caller["FUN_007b400e"]
    FUN_007b400e_caller --> FUN_007854fe
    FUN_007b406f_caller["FUN_007b406f"]
    FUN_007b406f_caller --> FUN_007854fe
    FUN_0078d961_caller["FUN_0078d961"]
    FUN_0078d961_caller --> FUN_007854fe
    FUN_007b40d3_caller["FUN_007b40d3"]
    FUN_007b40d3_caller --> FUN_007854fe
    FUN_0078d3f8_caller["FUN_0078d3f8"]
    FUN_0078d3f8_caller --> FUN_007854fe
    FUN_007b4819_caller["FUN_007b4819"]
    FUN_007b4819_caller --> FUN_007854fe
    FUN_0079142a_caller["FUN_0079142a"]
    FUN_0079142a_caller --> FUN_007854fe
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00773e3b` | `—` | `0x773e3b` |
| `FUN_007b400e` | `—` | `0x7b400e` |
| `FUN_007b406f` | `—` | `0x7b406f` |
| `FUN_0078d961` | `—` | `0x78d961` |
| `FUN_007b40d3` | `—` | `0x7b40d3` |
| `FUN_0078d3f8` | `—` | `0x78d3f8` |
| `FUN_007b4819` | `—` | `0x7b4819` |
| `FUN_0079142a` | `—` | `0x79142a` |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7740e6` | FUN_00773e3b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d55c` | FUN_0078d3f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d607` | FUN_0078d3f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7916b3` | FUN_0079142a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x791770` | FUN_0079142a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x791850` | FUN_0079142a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78dc42` | FUN_0078d961 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78ec4b` | FUN_0078d961 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4841` | FUN_007b4819 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4852` | FUN_007b4819 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4863` | FUN_007b4819 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b403a` | FUN_007b400e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b404b` | FUN_007b400e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b409b` | FUN_007b406f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b40ac` | FUN_007b406f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b40ff` | FUN_007b40d3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4110` | FUN_007b40d3 | — | UNCONDITIONAL_CALL | Yes | Yes |
