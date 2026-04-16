# Function: `FUN_007fc340`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fc340` |
| **Signature** | `undefined FUN_007fc340(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7fc340\n0x7fc363"]
    BB1["Block 1\n0x7fc365\n0x7fc373"]
    BB2["Block 2\n0x7fc375\n0x7fc393"]
    BB3["Block 3\n0x7fc398\n0x7fc399"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fc340 | 0x7fc363 | 0 | 2 |
| 1 | 0x7fc365 | 0x7fc373 | 1 | 2 |
| 2 | 0x7fc375 | 0x7fc393 | 1 | 1 |
| 3 | 0x7fc398 | 0x7fc399 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007fc340["FUN_007fc340"]
    FUN_00813a10_caller["FUN_00813a10"]
    FUN_00813a10_caller --> FUN_007fc340
    FUN_00812d40_caller["FUN_00812d40"]
    FUN_00812d40_caller --> FUN_007fc340
    FUN_00812ac0_caller["FUN_00812ac0"]
    FUN_00812ac0_caller --> FUN_007fc340
    FUN_005da6a0_caller["FUN_005da6a0"]
    FUN_005da6a0_caller --> FUN_007fc340
    FUN_00814460_caller["FUN_00814460"]
    FUN_00814460_caller --> FUN_007fc340
    FUN_007fb810_caller["FUN_007fb810"]
    FUN_007fb810_caller --> FUN_007fc340
    FUN_007fd100_caller["FUN_007fd100"]
    FUN_007fd100_caller --> FUN_007fc340
    FUN_00814270_caller["FUN_00814270"]
    FUN_00814270_caller --> FUN_007fc340
    FUN_007fcac0_caller["FUN_007fcac0"]
    FUN_007fcac0_caller --> FUN_007fc340
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00813a10` | `—` | `0x813a10` |
| `FUN_00812d40` | `—` | `0x812d40` |
| `FUN_00812ac0` | `—` | `0x812ac0` |
| `FUN_005da6a0` | `—` | `0x5da6a0` |
| `FUN_00814460` | `—` | `0x814460` |
| `FUN_007fb810` | `—` | `0x7fb810` |
| `FUN_007fd100` | `—` | `0x7fd100` |
| `FUN_00814270` | `—` | `0x814270` |
| `FUN_007fcac0` | `—` | `0x7fcac0` |

## Reference Graph

**Incoming:** 316 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7fd667` | FUN_007fd100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd670` | FUN_007fd100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd782` | FUN_007fd100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd78b` | FUN_007fd100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd795` | FUN_007fd100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd79e` | FUN_007fd100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fcfc8` | FUN_007fcac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fcfd1` | FUN_007fcac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd071` | FUN_007fcac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd07a` | FUN_007fcac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd084` | FUN_007fcac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd08d` | FUN_007fcac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d64db` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d64e5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d64ef` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d64f9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6568` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6573` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d662d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6638` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6643` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d664e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6659` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6667` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6672` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6680` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d668b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6696` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d671e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6729` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6734` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d673f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da6b9` | FUN_005da6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da6c4` | FUN_005da6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da6cf` | FUN_005da6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da6da` | FUN_005da6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da6e5` | FUN_005da6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da6f3` | FUN_005da6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da70a` | FUN_005da6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da715` | FUN_005da6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da720` | FUN_005da6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da72b` | FUN_005da6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d782b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7835` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d783f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7849` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d78b8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d78c3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d797d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7988` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7993` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d799e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d79a9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d79b7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d79c2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d79d0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d79db` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d79e6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7a6e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7a79` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7a84` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7a8f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9985` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d998f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9999` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d99a3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9b2b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9b36` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9c38` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9c43` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9c4e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9c59` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9c64` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9c72` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9c7d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9c8b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9c99` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9ca4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9da6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9db1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9dbc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9dc7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9dd2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9de0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9deb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9df6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9e01` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9f4a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9f55` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9f60` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9f6b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x815c7d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x815c88` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x815c93` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x815c9e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812b10` | FUN_00812ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812b5d` | FUN_00812ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812b68` | FUN_00812ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812b73` | FUN_00812ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812b7e` | FUN_00812ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812b89` | FUN_00812ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812b94` | FUN_00812ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812bab` | FUN_00812ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812bb6` | FUN_00812ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812bc1` | FUN_00812ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812bcc` | FUN_00812ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812c7d` | FUN_00812ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8146c2` | FUN_00814460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8146cd` | FUN_00814460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81477d` | FUN_00814460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x814788` | FUN_00814460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x814793` | FUN_00814460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81479e` | FUN_00814460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8147a9` | FUN_00814460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8147b4` | FUN_00814460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8148b0` | FUN_00814460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x814911` | FUN_00814460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813ba6` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813bb2` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813bbb` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813bc5` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813bcf` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813bd8` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813be8` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813bf3` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813bfe` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813c09` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813d4b` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813d56` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813e01` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813e0c` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813e46` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813eab` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813eb4` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813f00` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813f09` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813f13` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813f1d` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813f2b` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813f35` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813f3e` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813fe6` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813fef` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81407e` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x814089` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x814094` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81409f` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8140aa` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8140b8` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8140c8` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8140d3` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8140de` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8140e9` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8141e1` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8141f2` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8141fd` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x814231` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81423c` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8142a6` | FUN_00814270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8142b3` | FUN_00814270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81436a` | FUN_00814270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x814377` | FUN_00814270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812dab` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812db6` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812dc1` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812dcc` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812dd7` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812de5` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812dfc` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812e07` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812e12` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812e1d` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812e42` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812f08` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812f13` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812f1e` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812f29` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812f34` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812f3f` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812f4d` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812f58` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812f63` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812f6e` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812f79` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812f84` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812f92` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812f9d` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812fa8` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812fbd` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812fc8` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812fd3` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812fde` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812fe9` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813006` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813011` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81301c` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813027` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813032` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813040` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813084` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
