# Function: `FUN_00821bb5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x821bb5` |
| **Signature** | `undefined FUN_00821bb5(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x821bb5\n0x821beb"]
    BB1["Block 1\n0x821bed\n0x821bf0"]
    BB2["Block 2\n0x821bfa\n0x821c06"]
    BB3["Block 3\n0x821bf2\n0x821bf8"]
    BB4["Block 4\n0x821c07\n0x821c0c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x821bb5 | 0x821beb | 0 | 2 |
| 1 | 0x821bed | 0x821bf0 | 1 | 2 |
| 2 | 0x821bfa | 0x821c06 | 1 | 1 |
| 3 | 0x821bf2 | 0x821bf8 | 1 | 1 |
| 4 | 0x821c07 | 0x821c0c | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `FStack_24` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x827f4b, 8) |
| global_write | addr: (stack, 0xffffffffffffffdc, 4) |
| call_arg | callee: (ram, 0x828b31, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00821bb5["FUN_00821bb5"]
    FUN_005b9030_caller["FUN_005b9030"]
    FUN_005b9030_caller --> FUN_00821bb5
    FUN_0055a785_caller["FUN_0055a785"]
    FUN_0055a785_caller --> FUN_00821bb5
    FUN_006190a0_caller["FUN_006190a0"]
    FUN_006190a0_caller --> FUN_00821bb5
    FUN_00744ae0_caller["FUN_00744ae0"]
    FUN_00744ae0_caller --> FUN_00821bb5
    FUN_0057d731_caller["FUN_0057d731"]
    FUN_0057d731_caller --> FUN_00821bb5
    FUN_005b3680_caller["FUN_005b3680"]
    FUN_005b3680_caller --> FUN_00821bb5
    FUN_00424210_caller["FUN_00424210"]
    FUN_00424210_caller --> FUN_00821bb5
    FUN_007aac85_caller["FUN_007aac85"]
    FUN_007aac85_caller --> FUN_00821bb5
    FUN_00574900_caller["FUN_00574900"]
    FUN_00574900_caller --> FUN_00821bb5
    FUN_01569fd0_caller["FUN_01569fd0"]
    FUN_01569fd0_caller --> FUN_00821bb5
    FUN_005dd220_caller["FUN_005dd220"]
    FUN_005dd220_caller --> FUN_00821bb5
    FUN_005d0f50_caller["FUN_005d0f50"]
    FUN_005d0f50_caller --> FUN_00821bb5
    FUN_005893b0_caller["FUN_005893b0"]
    FUN_005893b0_caller --> FUN_00821bb5
    FUN_005d0c46_caller["FUN_005d0c46"]
    FUN_005d0c46_caller --> FUN_00821bb5
    FUN_0069f9a0_caller["FUN_0069f9a0"]
    FUN_0069f9a0_caller --> FUN_00821bb5
    FUN_005dd3b0_caller["FUN_005dd3b0"]
    FUN_005dd3b0_caller --> FUN_00821bb5
    FUN_00600860_caller["FUN_00600860"]
    FUN_00600860_caller --> FUN_00821bb5
    FUN_00827f4b_callee["FUN_00827f4b"]
    FUN_00821bb5 -->|"call"| FUN_00827f4b_callee
    __flsbuf_callee["__flsbuf"]
    FUN_00821bb5 -->|"call"| __flsbuf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b9030` | `—` | `0x5b9030` |
| `FUN_0055a785` | `—` | `0x55a785` |
| `FUN_006190a0` | `—` | `0x6190a0` |
| `FUN_00744ae0` | `—` | `0x744ae0` |
| `FUN_0057d731` | `—` | `0x57d731` |
| `FUN_005b3680` | `—` | `0x5b3680` |
| `FUN_00424210` | `—` | `0x424210` |
| `FUN_007aac85` | `—` | `0x7aac85` |
| `FUN_00574900` | `—` | `0x574900` |
| `FUN_01569fd0` | `—` | `0x1569fd0` |
| `FUN_005dd220` | `—` | `0x5dd220` |
| `FUN_005d0f50` | `—` | `0x5d0f50` |
| `FUN_005893b0` | `—` | `0x5893b0` |
| `FUN_005d0c46` | `—` | `0x5d0c46` |
| `FUN_0069f9a0` | `—` | `0x69f9a0` |
| `FUN_005dd3b0` | `—` | `0x5dd3b0` |
| `FUN_00600860` | `—` | `0x600860` |
| `FUN_00455000` | `—` | `0x455000` |
| `FUN_0055b08d` | `—` | `0x55b08d` |
| `FUN_005d0d20` | `—` | `0x5d0d20` |
| `FUN_00728640` | `—` | `0x728640` |
| `FUN_005900b0` | `—` | `0x5900b0` |
| `FUN_00452f40` | `—` | `0x452f40` |
| `FUN_007320ba` | `—` | `0x7320ba` |
| `FUN_005d0e90` | `—` | `0x5d0e90` |
| `FUN_007aac0d` | `—` | `0x7aac0d` |
| `FUN_00468d5d` | `—` | `0x468d5d` |
| `FUN_00564050` | `—` | `0x564050` |
| `FUN_00619040` | `—` | `0x619040` |
| `FUN_005594cf` | `—` | `0x5594cf` |
| `FUN_0069de90` | `—` | `0x69de90` |
| `FUN_00578d60` | `—` | `0x578d60` |
| `FUN_005c0280` | `—` | `0x5c0280` |
| `FUN_0043cec0` | `—` | `0x43cec0` |
| `FUN_00587fb0` | `—` | `0x587fb0` |
| `FUN_00619140` | `—` | `0x619140` |
| `FUN_006a01a0` | `—` | `0x6a01a0` |
| `FUN_004e8380` | `—` | `0x4e8380` |
| `FUN_006190d0` | `—` | `0x6190d0` |
| `FUN_007aa21b` | `—` | `0x7aa21b` |
| `FUN_00721660` | `—` | `0x721660` |
| `FUN_00600880` | `—` | `0x600880` |
| `FUN_006a0064` | `—` | `0x6a0064` |
| `FUN_0071a220` | `—` | `0x71a220` |
| `FUN_0050f3f0` | `—` | `0x50f3f0` |
| `FUN_006ffa10` | `—` | `0x6ffa10` |
| `FUN_0069fbf0` | `—` | `0x69fbf0` |
| `FUN_005afbc0` | `—` | `0x5afbc0` |
| `FUN_00559230` | `—` | `0x559230` |
| `FUN_007046e0` | `—` | `0x7046e0` |
| `FUN_0058eaf0` | `—` | `0x58eaf0` |
| `FUN_005b05a0` | `—` | `0x5b05a0` |
| `FUN_0057dde0` | `—` | `0x57dde0` |
| `FUN_004d5620` | `—` | `0x4d5620` |
| `FUN_0057d520` | `—` | `0x57d520` |
| `FUN_005794a0` | `—` | `0x5794a0` |
| `FUN_00589650` | `—` | `0x589650` |
| `FUN_0058b6e0` | `—` | `0x58b6e0` |
| `FUN_005edfb7` | `—` | `0x5edfb7` |
| `FUN_004a9360` | `—` | `0x4a9360` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00827f4b` | `—` | `0x827f4b` | `0x821bdf` | No | No |  |
| `__flsbuf` | `—` | `0x828b31` | `0x821c00` | No | No |  |

## Reference Graph

**Incoming:** 112 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a9399` | FUN_004a9360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69debc` | FUN_0069de90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a00c7` | FUN_006a0064 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468e57` | FUN_00468d5d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56423f` | FUN_00564050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56426e` | FUN_00564050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5642b0` | FUN_00564050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5642df` | FUN_00564050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x564309` | FUN_00564050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d73c` | FUN_0057d731 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d764` | FUN_0057d731 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58801b` | FUN_00587fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c046a` | FUN_005c0280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d0c60` | FUN_005d0c46 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d0c7e` | FUN_005d0c46 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d0c9c` | FUN_005d0c46 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d0d54` | FUN_005d0d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69fa28` | FUN_0069f9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a400` | FUN_0071a220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7289a2` | FUN_00728640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7320c5` | FUN_007320ba | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619054` | FUN_00619040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590197` | FUN_005900b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5901ab` | FUN_005900b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5901c3` | FUN_005900b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5901dd` | FUN_005900b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69dfce` | FUN_0069de90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a0213` | FUN_006a01a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d0f67` | FUN_005d0f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b90ef` | FUN_005b9030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b36a4` | FUN_005b3680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d564c` | FUN_004d5620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f8e5` | FUN_0050f3f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f916` | FUN_0050f3f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f94f` | FUN_0050f3f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd262` | FUN_005dd220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ffa6f` | FUN_006ffa10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd64a` | FUN_005dd3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69fd36` | FUN_0069fbf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x452f59` | FUN_00452f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5592ba` | FUN_00559230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559307` | FUN_00559230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559342` | FUN_00559230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5594cf` | FUN_005594cf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6191bf` | FUN_00619140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619360` | FUN_00619140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e14a` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a843` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a8cc` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b099` | FUN_0055b08d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578dbb` | FUN_00578d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d0eb3` | FUN_005d0e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6190ba` | FUN_006190a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6190f6` | FUN_006190d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589457` | FUN_005893b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589486` | FUN_005893b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0794` | FUN_005b05a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5afc05` | FUN_005afbc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5afcb3` | FUN_005afbc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aa2eb` | FUN_007aa21b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aac3a` | FUN_007aac0d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aacf4` | FUN_007aac85 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d577` | FUN_0057d520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b5dc` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55aa56` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ac4c` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e83cb` | FUN_004e8380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b471` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b4cc` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b50a` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b54b` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b55b` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b586` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55937a` | FUN_00559230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5593b8` | FUN_00559230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5593f9` | FUN_00559230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559477` | FUN_00559230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5594a6` | FUN_00559230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600891` | FUN_00600880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ee15a` | FUN_005edfb7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a245` | FUN_0080a240 | — | DATA | No | Yes |
| `0x5cd7c2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cd7dc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0a46` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0a9a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0ae5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0b32` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4899ab` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600871` | FUN_00600860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x424cc3` | FUN_00424210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d0d6` | FUN_0043cec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d147` | FUN_0043cec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705346` | FUN_007046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70536f` | FUN_007046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156a0be` | FUN_01569fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156a0cf` | FUN_01569fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455041` | FUN_00455000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579c5f` | FUN_005794a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57503f` | FUN_00574900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a104` | FUN_00589650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58bc2a` | FUN_0058b6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ebaf` | FUN_0058eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58f513` | FUN_0058eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7216f8` | FUN_00721660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744b88` | FUN_00744ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744bf5` | FUN_00744ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744c76` | FUN_00744ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744ce3` | FUN_00744ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40e9a6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44ca77` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44cad9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44caef` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
