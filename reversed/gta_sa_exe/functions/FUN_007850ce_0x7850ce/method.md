# Function: `FUN_007850ce`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7850ce` |
| **Signature** | `undefined FUN_007850ce(void)` |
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
    BB0["Block 0\n0x7850ce\n0x7850d5"]
    BB1["Block 1\n0x7850df\n0x7850df"]
    BB2["Block 2\n0x7850d7\n0x7850dd"]
    BB3["Block 3\n0x7850e1\n0x7850e1"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7850ce | 0x7850d5 | 0 | 2 |
| 1 | 0x7850df | 0x7850df | 1 | 1 |
| 2 | 0x7850d7 | 0x7850dd | 1 | 1 |
| 3 | 0x7850e1 | 0x7850e1 | 2 | 0 |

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
    FUN_007850ce["FUN_007850ce"]
    FUN_00773d4f_caller["FUN_00773d4f"]
    FUN_00773d4f_caller --> FUN_007850ce
    FUN_00773e3b_caller["FUN_00773e3b"]
    FUN_00773e3b_caller --> FUN_007850ce
    FUN_0077307b_caller["FUN_0077307b"]
    FUN_0077307b_caller --> FUN_007850ce
    FUN_0077be0f_caller["FUN_0077be0f"]
    FUN_0077be0f_caller --> FUN_007850ce
    FUN_0077383f_caller["FUN_0077383f"]
    FUN_0077383f_caller --> FUN_007850ce
    FUN_0077e869_caller["FUN_0077e869"]
    FUN_0077e869_caller --> FUN_007850ce
    FUN_00775ec5_caller["FUN_00775ec5"]
    FUN_00775ec5_caller --> FUN_007850ce
    FUN_0077c8d2_caller["FUN_0077c8d2"]
    FUN_0077c8d2_caller --> FUN_007850ce
    FUN_00775d18_caller["FUN_00775d18"]
    FUN_00775d18_caller --> FUN_007850ce
    FUN_0077ea51_caller["FUN_0077ea51"]
    FUN_0077ea51_caller --> FUN_007850ce
    FUN_007765fa_caller["FUN_007765fa"]
    FUN_007765fa_caller --> FUN_007850ce
    FUN_007731c6_caller["FUN_007731c6"]
    FUN_007731c6_caller --> FUN_007850ce
    FUN_0077395f_caller["FUN_0077395f"]
    FUN_0077395f_caller --> FUN_007850ce
    FUN_00776527_caller["FUN_00776527"]
    FUN_00776527_caller --> FUN_007850ce
    FUN_00773877_caller["FUN_00773877"]
    FUN_00773877_caller --> FUN_007850ce
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00773d4f` | `—` | `0x773d4f` |
| `FUN_00773e3b` | `—` | `0x773e3b` |
| `FUN_0077307b` | `—` | `0x77307b` |
| `FUN_0077be0f` | `—` | `0x77be0f` |
| `FUN_0077383f` | `—` | `0x77383f` |
| `FUN_0077e869` | `—` | `0x77e869` |
| `FUN_00775ec5` | `—` | `0x775ec5` |
| `FUN_0077c8d2` | `—` | `0x77c8d2` |
| `FUN_00775d18` | `—` | `0x775d18` |
| `FUN_0077ea51` | `—` | `0x77ea51` |
| `FUN_007765fa` | `—` | `0x7765fa` |
| `FUN_007731c6` | `—` | `0x7731c6` |
| `FUN_0077395f` | `—` | `0x77395f` |
| `FUN_00776527` | `—` | `0x776527` |
| `FUN_00773877` | `—` | `0x773877` |

## Reference Graph

**Incoming:** 61 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x773143` | FUN_0077307b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7731fc` | FUN_007731c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77326d` | FUN_007731c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7738b0` | FUN_00773877 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773903` | FUN_00773877 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77399b` | FUN_0077395f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7739f4` | FUN_0077395f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773d64` | FUN_00773d4f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773d77` | FUN_00773d4f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776718` | FUN_007765fa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775d60` | FUN_00775d18 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776266` | FUN_00775ec5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77627d` | FUN_00775ec5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776401` | FUN_00775ec5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77640e` | FUN_00775ec5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77412b` | FUN_00773e3b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774176` | FUN_00773e3b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7741ac` | FUN_00773e3b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774245` | FUN_00773e3b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776555` | FUN_00776527 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7765a2` | FUN_00776527 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77eae6` | FUN_0077ea51 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77cad8` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e3d2` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e4aa` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e550` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e706` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e74b` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e8af` | FUN_0077e869 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e994` | FUN_0077e869 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77cbc1` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d83f` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d888` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d899` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d910` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d921` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d949` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d9a4` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d9b4` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d9c5` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77da1b` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77da2b` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77db8c` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77dc83` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77dced` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77dcfa` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77dd3d` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77ddf3` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77de74` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77defe` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77dfa9` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c029` | FUN_0077be0f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c212` | FUN_0077be0f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c26a` | FUN_0077be0f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c290` | FUN_0077be0f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c304` | FUN_0077be0f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c33c` | FUN_0077be0f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c4d6` | FUN_0077be0f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c5d4` | FUN_0077be0f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c6ad` | FUN_0077be0f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773855` | FUN_0077383f | — | UNCONDITIONAL_CALL | Yes | Yes |
