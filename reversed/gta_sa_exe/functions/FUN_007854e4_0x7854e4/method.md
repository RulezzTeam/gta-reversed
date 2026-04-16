# Function: `FUN_007854e4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7854e4` |
| **Signature** | `undefined FUN_007854e4(void)` |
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
    BB0["Block 0\n0x7854e4\n0x7854ea"]
    BB1["Block 1\n0x7854f3\n0x7854f9"]
    BB2["Block 2\n0x7854ec\n0x7854f1"]
    BB3["Block 3\n0x7854fb\n0x7854fb"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7854e4 | 0x7854ea | 0 | 2 |
| 1 | 0x7854f3 | 0x7854f9 | 1 | 1 |
| 2 | 0x7854ec | 0x7854f1 | 1 | 1 |
| 3 | 0x7854fb | 0x7854fb | 2 | 0 |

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
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007854e4["FUN_007854e4"]
    FUN_007b1da3_caller["FUN_007b1da3"]
    FUN_007b1da3_caller --> FUN_007854e4
    FUN_0078d961_caller["FUN_0078d961"]
    FUN_0078d961_caller --> FUN_007854e4
    FUN_0079e96a_caller["FUN_0079e96a"]
    FUN_0079e96a_caller --> FUN_007854e4
    FUN_007ae7bb_caller["FUN_007ae7bb"]
    FUN_007ae7bb_caller --> FUN_007854e4
    FUN_007a8ff5_caller["FUN_007a8ff5"]
    FUN_007a8ff5_caller --> FUN_007854e4
    FUN_007b00fc_caller["FUN_007b00fc"]
    FUN_007b00fc_caller --> FUN_007854e4
    FUN_0078b343_caller["FUN_0078b343"]
    FUN_0078b343_caller --> FUN_007854e4
    FUN_0079db62_caller["FUN_0079db62"]
    FUN_0079db62_caller --> FUN_007854e4
    FUN_007a4be2_caller["FUN_007a4be2"]
    FUN_007a4be2_caller --> FUN_007854e4
    FUN_007adc15_caller["FUN_007adc15"]
    FUN_007adc15_caller --> FUN_007854e4
    FUN_0078d3f8_caller["FUN_0078d3f8"]
    FUN_0078d3f8_caller --> FUN_007854e4
    FUN_00787995_caller["FUN_00787995"]
    FUN_00787995_caller --> FUN_007854e4
    FUN_007a1394_caller["FUN_007a1394"]
    FUN_007a1394_caller --> FUN_007854e4
    FUN_0079f184_caller["FUN_0079f184"]
    FUN_0079f184_caller --> FUN_007854e4
    FUN_0079ef3f_caller["FUN_0079ef3f"]
    FUN_0079ef3f_caller --> FUN_007854e4
    FUN_007aafef_caller["FUN_007aafef"]
    FUN_007aafef_caller --> FUN_007854e4
    FUN_007b0316_caller["FUN_007b0316"]
    FUN_007b0316_caller --> FUN_007854e4
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007b1da3` | `—` | `0x7b1da3` |
| `FUN_0078d961` | `—` | `0x78d961` |
| `FUN_0079e96a` | `—` | `0x79e96a` |
| `FUN_007ae7bb` | `—` | `0x7ae7bb` |
| `FUN_007a8ff5` | `—` | `0x7a8ff5` |
| `FUN_007b00fc` | `—` | `0x7b00fc` |
| `FUN_0078b343` | `—` | `0x78b343` |
| `FUN_0079db62` | `—` | `0x79db62` |
| `FUN_007a4be2` | `—` | `0x7a4be2` |
| `FUN_007adc15` | `—` | `0x7adc15` |
| `FUN_0078d3f8` | `—` | `0x78d3f8` |
| `FUN_00787995` | `—` | `0x787995` |
| `FUN_007a1394` | `—` | `0x7a1394` |
| `FUN_0079f184` | `—` | `0x79f184` |
| `FUN_0079ef3f` | `—` | `0x79ef3f` |
| `FUN_007aafef` | `—` | `0x7aafef` |
| `FUN_007b0316` | `—` | `0x7b0316` |
| `FUN_007a71cb` | `—` | `0x7a71cb` |
| `FUN_007a6f5a` | `—` | `0x7a6f5a` |
| `FUN_007a70d4` | `—` | `0x7a70d4` |
| `FUN_0079e025` | `—` | `0x79e025` |
| `FUN_007b207b` | `—` | `0x7b207b` |
| `FUN_007a17e5` | `—` | `0x7a17e5` |
| `FUN_007b1277` | `—` | `0x7b1277` |
| `FUN_00786c75` | `—` | `0x786c75` |
| `FUN_007aeb06` | `—` | `0x7aeb06` |
| `FUN_007af2f0` | `—` | `0x7af2f0` |
| `FUN_007a832d` | `—` | `0x7a832d` |
| `FUN_0079d74a` | `—` | `0x79d74a` |
| `FUN_0078a0c2` | `—` | `0x78a0c2` |
| `FUN_0078ed33` | `—` | `0x78ed33` |
| `FUN_007a7e55` | `—` | `0x7a7e55` |
| `FUN_00788a64` | `—` | `0x788a64` |
| `FUN_007b23a7` | `—` | `0x7b23a7` |

## Reference Graph

**Incoming:** 61 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7871de` | FUN_00786c75 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x787e1b` | FUN_00787995 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x788042` | FUN_00787995 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7881d0` | FUN_00787995 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x788233` | FUN_00787995 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x788348` | FUN_00787995 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x788413` | FUN_00787995 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x789022` | FUN_00788a64 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78a272` | FUN_0078a0c2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78bf07` | FUN_0078b343 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78bf10` | FUN_0078b343 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c11e` | FUN_0078b343 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c12a` | FUN_0078b343 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d58c` | FUN_0078d3f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d70d` | FUN_0078d3f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d8de` | FUN_0078d3f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78da5c` | FUN_0078d961 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78db96` | FUN_0078d961 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78dd26` | FUN_0078d961 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78dd2f` | FUN_0078d961 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78df2b` | FUN_0078d961 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e157` | FUN_0078d961 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e251` | FUN_0078d961 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78eb22` | FUN_0078d961 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78f12b` | FUN_0078ed33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78f81d` | FUN_0078ed33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79d856` | FUN_0079d74a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79dc38` | FUN_0079db62 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79f08e` | FUN_0079ef3f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a14bf` | FUN_007a1394 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a15c4` | FUN_007a1394 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e215` | FUN_0079e025 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79ed01` | FUN_0079e96a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79f5de` | FUN_0079f184 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a2433` | FUN_007a17e5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a4dc3` | FUN_007a4be2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a4fc1` | FUN_007a4be2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7af391` | FUN_007af2f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0ba6` | FUN_007b0316 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b1e84` | FUN_007b1da3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ae96f` | FUN_007ae7bb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b21e4` | FUN_007b207b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b24ba` | FUN_007b23a7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a7070` | FUN_007a6f5a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a716a` | FUN_007a70d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8064` | FUN_007a7e55 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a810b` | FUN_007a7e55 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a827f` | FUN_007a7e55 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a84aa` | FUN_007a832d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8546` | FUN_007a832d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8639` | FUN_007a832d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a7a5a` | FUN_007a71cb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a7b13` | FUN_007a71cb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a911e` | FUN_007a8ff5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9307` | FUN_007a8ff5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9a16` | FUN_007a8ff5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ab387` | FUN_007aafef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ade8c` | FUN_007adc15 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aec66` | FUN_007aeb06 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b01f4` | FUN_007b00fc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b1527` | FUN_007b1277 | — | UNCONDITIONAL_CALL | Yes | Yes |
