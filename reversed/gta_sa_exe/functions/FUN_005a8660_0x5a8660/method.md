# Function: `FUN_005a8660`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a8660` |
| **Signature** | `undefined FUN_005a8660(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5a8660\n0x5a8671"]
    BB1["Block 1\n0x5a8673\n0x5a8673"]
    BB2["Block 2\n0x5a8679\n0x5a8694"]
    BB3["Block 3\n0x5a869a\n0x5a86af"]
    BB4["Block 4\n0x5a86b5\n0x5a8719"]
    BB5["Block 5\n0x5a8739\n0x5a8754"]
    BB6["Block 6\n0x5a871b\n0x5a8737"]
    BB7["Block 7\n0x5a8755\n0x5a878e"]
    BB8["Block 8\n0x5a8792\n0x5a87b4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a8660 | 0x5a8671 | 0 | 2 |
| 1 | 0x5a8673 | 0x5a8673 | 1 | 1 |
| 2 | 0x5a8679 | 0x5a8694 | 2 | 2 |
| 3 | 0x5a869a | 0x5a86af | 1 | 2 |
| 4 | 0x5a86b5 | 0x5a8719 | 1 | 2 |
| 5 | 0x5a8739 | 0x5a8754 | 1 | 1 |
| 6 | 0x5a871b | 0x5a8737 | 1 | 1 |
| 7 | 0x5a8755 | 0x5a878e | 2 | 1 |
| 8 | 0x5a8792 | 0x5a87b4 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 2 |
| `param_6` | param | 1 |
| `puVar2` | local | 3 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_4 | int * |
| parameter | param_5 | float |
| parameter | param_6 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x719380, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719430, 8) |
| call_arg | callee: (ram, 0x71a700, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719430, 8) |
| call_arg | callee: (ram, 0x71a700, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005a8660["FUN_005a8660"]
    FUN_005a87f0_caller["FUN_005a87f0"]
    FUN_005a87f0_caller --> FUN_005a8660
    FUN_00719380_callee["FUN_00719380"]
    FUN_005a8660 -->|"call"| FUN_00719380_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_005a8660 -->|"call"| FUN_007170c0_callee
    FUN_00719430_callee["FUN_00719430"]
    FUN_005a8660 -->|"call"| FUN_00719430_callee
    FUN_0071a700_callee["FUN_0071a700"]
    FUN_005a8660 -->|"call"| FUN_0071a700_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_005a8660 -->|"call"| FUN_007170c0_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_005a8660 -->|"call"| FUN_007170c0_callee
    FUN_00719430_callee["FUN_00719430"]
    FUN_005a8660 -->|"call"| FUN_00719430_callee
    FUN_0071a700_callee["FUN_0071a700"]
    FUN_005a8660 -->|"call"| FUN_0071a700_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005a8660 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a87f0` | `—` | `0x5a87f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00719380` | `—` | `0x719380` | `0x5a86c0` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x5a86d7` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x5a86df` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x5a8707` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x5a872f` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x5a874d` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x5a8755` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x5a8785` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5a87ac` | No | No |  |

## Reference Graph

**Incoming:** 599 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ab24b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab275` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab29f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab2c9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab2f3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab31d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab347` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab371` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab39b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab3c5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab3ef` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab43a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab464` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab4af` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab4d9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab503` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab54e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab578` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab5a2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab5cc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab5f6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab620` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab66b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab695` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab6e0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab70a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab734` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab77f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab7a9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab7d3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab81e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab848` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab872` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab8bd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab8e7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab932` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab95c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab9a7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab9f2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aba3d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aba67` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5abab2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5abadc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5abb06` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5abb51` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5abb9c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5abbe7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5abc11` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5abc3b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5abc65` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5abc8f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5abcb9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5abd04` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5abd2e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5abd58` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5abdc0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5abe0b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5abe35` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5abe80` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5abeaa` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5abed4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5abefe` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5abf28` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5abf52` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5abf7c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5abfa6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5abfd0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5abffa` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac024` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac04e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac078` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac0a2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac0cc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac0f6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac120` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac14a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac174` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac19e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac1c8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac1f2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac21c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac246` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac270` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac29a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac2c4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac2ee` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac318` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac342` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac36c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac396` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac3c0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac3ea` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac414` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac43e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac468` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac492` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac4bc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac4e6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac510` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac55b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac5c3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac60e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac638` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac683` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac6ad` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac6d7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac722` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac74c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac776` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac7a0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac7ca` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac7f4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac81e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac848` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac872` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac89c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac8c6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac8f0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac91a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac944` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac96e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac998` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac9c2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac9ec` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aca16` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aca40` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aca6a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aca94` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5acabe` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5acae8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5acb12` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5acb3c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5acb66` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5acb90` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5acbba` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5acbe4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5acc0e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5acc38` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5acc62` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5acc8c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5accb6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5acce0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5acd0a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5acd34` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5acd5e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5acd88` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5acdb2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5acddc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ace06` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ace30` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ace5a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ace84` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aceae` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aced8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5acf02` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5acf2c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5acf56` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5acf80` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5acfaa` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5acfd4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5acffe` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad028` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad052` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad07c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad0a6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad0d0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad0fa` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad124` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad14e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad178` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad1a2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad1cc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad1f6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad220` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad24a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad274` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad29e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad2c8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad2f2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad31c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad346` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad370` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad39a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad3c4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad3ee` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad418` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad442` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad46c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad496` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad4c0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad50b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad535` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad580` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad5aa` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad5d4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad61f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad649` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad673` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad69d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad6c7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc17048` | — | FUN_005a8660 | — | READ | Yes | Yes |
