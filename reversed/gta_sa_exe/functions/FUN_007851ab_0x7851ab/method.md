# Function: `FUN_007851ab`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7851ab` |
| **Signature** | `undefined FUN_007851ab(void)` |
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
    BB0["Block 0\n0x7851ab\n0x7851d9"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7851ab | 0x7851d9 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007851ab["FUN_007851ab"]
    FUN_007b1da3_caller["FUN_007b1da3"]
    FUN_007b1da3_caller --> FUN_007851ab
    FUN_007a2caa_caller["FUN_007a2caa"]
    FUN_007a2caa_caller --> FUN_007851ab
    FUN_0078d961_caller["FUN_0078d961"]
    FUN_0078d961_caller --> FUN_007851ab
    FUN_0079e96a_caller["FUN_0079e96a"]
    FUN_0079e96a_caller --> FUN_007851ab
    FUN_007ae7bb_caller["FUN_007ae7bb"]
    FUN_007ae7bb_caller --> FUN_007851ab
    FUN_00784f82_caller["FUN_00784f82"]
    FUN_00784f82_caller --> FUN_007851ab
    FUN_007a8ff5_caller["FUN_007a8ff5"]
    FUN_007a8ff5_caller --> FUN_007851ab
    FUN_007a316c_caller["FUN_007a316c"]
    FUN_007a316c_caller --> FUN_007851ab
    FUN_0079db62_caller["FUN_0079db62"]
    FUN_0079db62_caller --> FUN_007851ab
    FUN_0079dd0a_caller["FUN_0079dd0a"]
    FUN_0079dd0a_caller --> FUN_007851ab
    FUN_007adfe1_caller["FUN_007adfe1"]
    FUN_007adfe1_caller --> FUN_007851ab
    FUN_007a4be2_caller["FUN_007a4be2"]
    FUN_007a4be2_caller --> FUN_007851ab
    FUN_007adc15_caller["FUN_007adc15"]
    FUN_007adc15_caller --> FUN_007851ab
    FUN_0078506d_caller["FUN_0078506d"]
    FUN_0078506d_caller --> FUN_007851ab
    FUN_007a1394_caller["FUN_007a1394"]
    FUN_007a1394_caller --> FUN_007851ab
    FUN_0079f184_caller["FUN_0079f184"]
    FUN_0079f184_caller --> FUN_007851ab
    FUN_0079ef3f_caller["FUN_0079ef3f"]
    FUN_0079ef3f_caller --> FUN_007851ab
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007b1da3` | `—` | `0x7b1da3` |
| `FUN_007a2caa` | `—` | `0x7a2caa` |
| `FUN_0078d961` | `—` | `0x78d961` |
| `FUN_0079e96a` | `—` | `0x79e96a` |
| `FUN_007ae7bb` | `—` | `0x7ae7bb` |
| `FUN_00784f82` | `—` | `0x784f82` |
| `FUN_007a8ff5` | `—` | `0x7a8ff5` |
| `FUN_007a316c` | `—` | `0x7a316c` |
| `FUN_0079db62` | `—` | `0x79db62` |
| `FUN_0079dd0a` | `—` | `0x79dd0a` |
| `FUN_007adfe1` | `—` | `0x7adfe1` |
| `FUN_007a4be2` | `—` | `0x7a4be2` |
| `FUN_007adc15` | `—` | `0x7adc15` |
| `FUN_0078506d` | `—` | `0x78506d` |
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
| `FUN_0079fb55` | `—` | `0x79fb55` |
| `FUN_007aeb06` | `—` | `0x7aeb06` |
| `FUN_00789ba9` | `—` | `0x789ba9` |
| `FUN_007af2f0` | `—` | `0x7af2f0` |
| `FUN_007a832d` | `—` | `0x7a832d` |
| `FUN_0079d74a` | `—` | `0x79d74a` |
| `FUN_0078ed33` | `—` | `0x78ed33` |
| `FUN_007a7e55` | `—` | `0x7a7e55` |
| `FUN_007b23a7` | `—` | `0x7b23a7` |

## Reference Graph

**Incoming:** 54 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x784f94` | FUN_00784f82 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7871c0` | FUN_00786c75 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78507f` | FUN_0078506d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78eabb` | FUN_0078d961 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78f0e6` | FUN_0078ed33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78f7d7` | FUN_0078ed33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79d80d` | FUN_0079d74a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79dbf5` | FUN_0079db62 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79dd2b` | FUN_0079dd0a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79f038` | FUN_0079ef3f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a006e` | FUN_0079fb55 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a01f3` | FUN_0079fb55 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a1479` | FUN_007a1394 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a1563` | FUN_007a1394 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a2e66` | FUN_007a2caa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a2f26` | FUN_007a2caa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a33f4` | FUN_007a316c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e1df` | FUN_0079e025 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e336` | FUN_0079e025 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79ec9b` | FUN_0079e96a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79f5a9` | FUN_0079f184 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a18d2` | FUN_007a17e5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a1dea` | FUN_007a17e5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a23e9` | FUN_007a17e5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a28d2` | FUN_007a17e5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a2933` | FUN_007a17e5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a4c9b` | FUN_007a4be2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a4d8e` | FUN_007a4be2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a4f81` | FUN_007a4be2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ae140` | FUN_007adfe1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7af30b` | FUN_007af2f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0b64` | FUN_007b0316 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b1e39` | FUN_007b1da3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ae92e` | FUN_007ae7bb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b21ac` | FUN_007b207b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b245e` | FUN_007b23a7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a7030` | FUN_007a6f5a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a7112` | FUN_007a70d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a801d` | FUN_007a7e55 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a80cd` | FUN_007a7e55 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a823f` | FUN_007a7e55 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8472` | FUN_007a832d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a850b` | FUN_007a832d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a85fa` | FUN_007a832d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a79e5` | FUN_007a71cb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a7adc` | FUN_007a71cb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a90dc` | FUN_007a8ff5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a92c3` | FUN_007a8ff5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a99cb` | FUN_007a8ff5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ab33d` | FUN_007aafef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ade2a` | FUN_007adc15 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aec25` | FUN_007aeb06 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b14ce` | FUN_007b1277 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x789e06` | FUN_00789ba9 | — | UNCONDITIONAL_CALL | Yes | Yes |
