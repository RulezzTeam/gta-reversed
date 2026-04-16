# Function: `FUN_00573410`

| Property | Value |
| -------- | ----- |
| **Address** | `0x573410` |
| **Signature** | `undefined FUN_00573410(void)` |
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
    BB0["Block 0\n0x573410\n0x57341a"]
    BB1["Block 1\n0x573423\n0x573433"]
    BB2["Block 2\n0x57341c\n0x573420"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x573410 | 0x57341a | 0 | 2 |
| 1 | 0x573423 | 0x573433 | 1 | 0 |
| 2 | 0x57341c | 0x573420 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_00573410["FUN_00573410"]
    FUN_0057d8d0_caller["FUN_0057d8d0"]
    FUN_0057d8d0_caller --> FUN_00573410
    FUN_0057fd70_caller["FUN_0057fd70"]
    FUN_0057fd70_caller --> FUN_00573410
    FUN_005773d0_caller["FUN_005773d0"]
    FUN_005773d0_caller --> FUN_00573410
    FUN_00579fa4_caller["FUN_00579fa4"]
    FUN_00579fa4_caller --> FUN_00573410
    FUN_0057e6e0_caller["FUN_0057e6e0"]
    FUN_0057e6e0_caller --> FUN_00573410
    FUN_0057e24a_caller["FUN_0057e24a"]
    FUN_0057e24a_caller --> FUN_00573410
    FUN_0057b750_caller["FUN_0057b750"]
    FUN_0057b750_caller --> FUN_00573410
    FUN_0057f300_caller["FUN_0057f300"]
    FUN_0057f300_caller --> FUN_00573410
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057d8d0` | `—` | `0x57d8d0` |
| `FUN_0057fd70` | `—` | `0x57fd70` |
| `FUN_005773d0` | `—` | `0x5773d0` |
| `FUN_00579fa4` | `—` | `0x579fa4` |
| `FUN_0057e6e0` | `—` | `0x57e6e0` |
| `FUN_0057e24a` | `—` | `0x57e24a` |
| `FUN_0057b750` | `—` | `0x57b750` |
| `FUN_0057f300` | `—` | `0x57f300` |

## Reference Graph

**Incoming:** 74 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x577c7b` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x577c94` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x577dec` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x577f6f` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x577f81` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578106` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578199` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5781ba` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57824d` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5788ed` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57fe6b` | FUN_0057fd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57feab` | FUN_0057fd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5801bc` | FUN_0057fd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e72f` | FUN_0057e6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e773` | FUN_0057e6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ea52` | FUN_0057e6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ea83` | FUN_0057e6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57eb18` | FUN_0057e6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57edd5` | FUN_0057e6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e25e` | FUN_0057e24a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e391` | FUN_0057e24a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57bf7c` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57bf99` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c06c` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c090` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c0f6` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c162` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c186` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c1ec` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d993` | FUN_0057d8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57daed` | FUN_0057d8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f69d` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f71a` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f773` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f7b2` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f7fa` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f82c` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f944` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f977` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57fa22` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57fab8` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57fb13` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57fbc4` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57fbf3` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57fc6d` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57fc98` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57fcd3` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57fd42` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b81d` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b945` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b8e9` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57a904` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57a916` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57a95a` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57a96c` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b00e` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b029` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57aaff` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ab11` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ab55` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ab67` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57abec` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ad3c` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ad4e` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ad92` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ada4` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57af1f` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57af31` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57af75` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57af87` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b153` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b165` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b1a9` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b1bb` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc17048` | — | FUN_00573410 | — | READ | Yes | Yes |
