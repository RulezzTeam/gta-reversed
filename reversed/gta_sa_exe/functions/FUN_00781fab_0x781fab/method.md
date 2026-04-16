# Function: `FUN_00781fab`

| Property | Value |
| -------- | ----- |
| **Address** | `0x781fab` |
| **Signature** | `undefined FUN_00781fab(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x781fab\n0x781fcf"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x781fab | 0x781fcf | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00781fab["FUN_00781fab"]
    FUN_00796dfa_caller["FUN_00796dfa"]
    FUN_00796dfa_caller --> FUN_00781fab
    FUN_00799085_caller["FUN_00799085"]
    FUN_00799085_caller --> FUN_00781fab
    FUN_00797168_caller["FUN_00797168"]
    FUN_00797168_caller --> FUN_00781fab
    FUN_00794678_caller["FUN_00794678"]
    FUN_00794678_caller --> FUN_00781fab
    FUN_0079992c_caller["FUN_0079992c"]
    FUN_0079992c_caller --> FUN_00781fab
    FUN_00794389_caller["FUN_00794389"]
    FUN_00794389_caller --> FUN_00781fab
    FUN_0079452c_caller["FUN_0079452c"]
    FUN_0079452c_caller --> FUN_00781fab
    FUN_00794c10_caller["FUN_00794c10"]
    FUN_00794c10_caller --> FUN_00781fab
    FUN_0079897f_caller["FUN_0079897f"]
    FUN_0079897f_caller --> FUN_00781fab
    FUN_0079665b_caller["FUN_0079665b"]
    FUN_0079665b_caller --> FUN_00781fab
    FUN_007951e4_caller["FUN_007951e4"]
    FUN_007951e4_caller --> FUN_00781fab
    FUN_0079329e_caller["FUN_0079329e"]
    FUN_0079329e_caller --> FUN_00781fab
    FUN_0079aa6f_caller["FUN_0079aa6f"]
    FUN_0079aa6f_caller --> FUN_00781fab
    FUN_00794d48_caller["FUN_00794d48"]
    FUN_00794d48_caller --> FUN_00781fab
    FUN_00771f9d_caller["FUN_00771f9d"]
    FUN_00771f9d_caller --> FUN_00781fab
    FUN_00797d66_caller["FUN_00797d66"]
    FUN_00797d66_caller --> FUN_00781fab
    FUN_0079a88b_caller["FUN_0079a88b"]
    FUN_0079a88b_caller --> FUN_00781fab
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00796dfa` | `—` | `0x796dfa` |
| `FUN_00799085` | `—` | `0x799085` |
| `FUN_00797168` | `—` | `0x797168` |
| `FUN_00794678` | `—` | `0x794678` |
| `FUN_0079992c` | `—` | `0x79992c` |
| `FUN_00794389` | `—` | `0x794389` |
| `FUN_0079452c` | `—` | `0x79452c` |
| `FUN_00794c10` | `—` | `0x794c10` |
| `FUN_0079897f` | `—` | `0x79897f` |
| `FUN_0079665b` | `—` | `0x79665b` |
| `FUN_007951e4` | `—` | `0x7951e4` |
| `FUN_0079329e` | `—` | `0x79329e` |
| `FUN_0079aa6f` | `—` | `0x79aa6f` |
| `FUN_00794d48` | `—` | `0x794d48` |
| `FUN_00771f9d` | `—` | `0x771f9d` |
| `FUN_00797d66` | `—` | `0x797d66` |
| `FUN_0079a88b` | `—` | `0x79a88b` |
| `FUN_0079476f` | `—` | `0x79476f` |
| `FUN_007923e2` | `—` | `0x7923e2` |
| `FUN_0079a3ce` | `—` | `0x79a3ce` |
| `FUN_00793237` | `—` | `0x793237` |
| `FUN_00798ec7` | `—` | `0x798ec7` |
| `FUN_00793567` | `—` | `0x793567` |
| `FUN_0076d5a5` | `—` | `0x76d5a5` |
| `FUN_00798d2f` | `—` | `0x798d2f` |
| `FUN_007999f2` | `—` | `0x7999f2` |
| `FUN_0076ccad` | `—` | `0x76ccad` |

## Reference Graph

**Incoming:** 39 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76ce3c` | FUN_0076ccad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d8fe` | FUN_0076d5a5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7969a8` | FUN_0079665b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7724fd` | FUN_00771f9d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7924bc` | FUN_007923e2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x793370` | FUN_0079329e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x793283` | FUN_00793237 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79447f` | FUN_00794389 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794627` | FUN_0079452c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79472b` | FUN_00794678 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794afc` | FUN_0079476f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796ed7` | FUN_00796dfa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79736a` | FUN_00797168 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7973b2` | FUN_00797168 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x797422` | FUN_00797168 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79746e` | FUN_00797168 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x798deb` | FUN_00798d2f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x798f0a` | FUN_00798ec7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799a8a` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a58f` | FUN_0079a3ce | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a5ba` | FUN_0079a3ce | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a775` | FUN_0079a3ce | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x793a41` | FUN_00793567 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x793b6c` | FUN_00793567 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79aa01` | FUN_0079a88b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b9f7` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x795200` | FUN_007951e4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79ad35` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b5e6` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7990a2` | FUN_00799085 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x798a90` | FUN_0079897f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b380` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b3ff` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b492` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7999d5` | FUN_0079992c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x797e59` | FUN_00797d66 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794d18` | FUN_00794c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794dfd` | FUN_00794d48 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b8a7` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
