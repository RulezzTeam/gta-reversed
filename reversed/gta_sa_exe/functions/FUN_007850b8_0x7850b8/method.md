# Function: `FUN_007850b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7850b8` |
| **Signature** | `undefined FUN_007850b8(void)` |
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
    BB0["Block 0\n0x7850b8\n0x7850bf"]
    BB1["Block 1\n0x7850c9\n0x7850c9"]
    BB2["Block 2\n0x7850c1\n0x7850c7"]
    BB3["Block 3\n0x7850cb\n0x7850cb"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7850b8 | 0x7850bf | 0 | 2 |
| 1 | 0x7850c9 | 0x7850c9 | 1 | 1 |
| 2 | 0x7850c1 | 0x7850c7 | 1 | 1 |
| 3 | 0x7850cb | 0x7850cb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007850b8["FUN_007850b8"]
    FUN_0077c8d2_caller["FUN_0077c8d2"]
    FUN_0077c8d2_caller --> FUN_007850b8
    FUN_007743fa_caller["FUN_007743fa"]
    FUN_007743fa_caller --> FUN_007850b8
    FUN_0077307b_caller["FUN_0077307b"]
    FUN_0077307b_caller --> FUN_007850b8
    FUN_007764ad_caller["FUN_007764ad"]
    FUN_007764ad_caller --> FUN_007850b8
    FUN_007731c6_caller["FUN_007731c6"]
    FUN_007731c6_caller --> FUN_007850b8
    FUN_0077395f_caller["FUN_0077395f"]
    FUN_0077395f_caller --> FUN_007850b8
    FUN_00775d82_caller["FUN_00775d82"]
    FUN_00775d82_caller --> FUN_007850b8
    FUN_00776527_caller["FUN_00776527"]
    FUN_00776527_caller --> FUN_007850b8
    FUN_00773877_caller["FUN_00773877"]
    FUN_00773877_caller --> FUN_007850b8
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0077c8d2` | `—` | `0x77c8d2` |
| `FUN_007743fa` | `—` | `0x7743fa` |
| `FUN_0077307b` | `—` | `0x77307b` |
| `FUN_007764ad` | `—` | `0x7764ad` |
| `FUN_007731c6` | `—` | `0x7731c6` |
| `FUN_0077395f` | `—` | `0x77395f` |
| `FUN_00775d82` | `—` | `0x775d82` |
| `FUN_00776527` | `—` | `0x776527` |
| `FUN_00773877` | `—` | `0x773877` |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7730cd` | FUN_0077307b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77327a` | FUN_007731c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7738c8` | FUN_00773877 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7739b3` | FUN_0077395f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7764c8` | FUN_007764ad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7764e8` | FUN_007764ad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775e4d` | FUN_00775d82 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775e6d` | FUN_00775d82 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7744b5` | FUN_007743fa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776569` | FUN_00776527 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d849` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
