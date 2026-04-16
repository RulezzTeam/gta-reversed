# Function: `FUN_008219f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8219f0` |
| **Signature** | `undefined FUN_008219f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x8219f0\n0x8219f7"]
    BB1["Block 1\n0x8219fd\n0x821a28"]
    BB2["Block 2\n0x821a2e\n0x821a64"]
    BB3["Block 3\n0x821ab2\n0x821aca"]
    BB4["Block 4\n0x821aed\n0x821b10"]
    BB5["Block 5\n0x821acc\n0x821ad1"]
    BB6["Block 6\n0x821ad3\n0x821ae9"]
    BB7["Block 7\n0x821a66\n0x821a6b"]
    BB8["Block 8\n0x821aea\n0x821aec"]
    BB9["Block 9\n0x821a6d\n0x821a76"]
    BB10["Block 10\n0x821a78\n0x821a82"]
    BB11["Block 11\n0x821a83\n0x821a87"]
    BB12["Block 12\n0x821a89\n0x821aaa"]
    BB13["Block 13\n0x821aad\n0x821ab1"]
    BB14["Block 14\n0x828a60\n0x828a8f"]
    BB15["Block 15\n0x828ae6\n0x828afb"]
    BB16["Block 16\n0x828b0b\n0x828b0e"]
    BB17["Block 17\n0x828afd\n0x828b30"]
    BB18["Block 18\n0x828b10\n0x828b23"]
    BB19["Block 19\n0x828a91\n0x828a9a"]
    BB20["Block 20\n0x828a9c\n0x828a9f"]
    BB21["Block 21\n0x828abb\n0x828b30"]
    BB22["Block 22\n0x828aa1\n0x828aa4"]
    BB23["Block 23\n0x828aa6\n0x828b30"]
    BB24["Block 24\n0x828ac9\n0x828ae4"]
    BB25["Block 25\n0x828b25\n0x828b30"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB19
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"fallthrough"| BB25
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8219f0 | 0x8219f7 | 0 | 2 |
| 1 | 0x8219fd | 0x821a28 | 1 | 2 |
| 2 | 0x821a2e | 0x821a64 | 1 | 2 |
| 3 | 0x821ab2 | 0x821aca | 1 | 2 |
| 4 | 0x821aed | 0x821b10 | 1 | 0 |
| 5 | 0x821acc | 0x821ad1 | 1 | 2 |
| 6 | 0x821ad3 | 0x821ae9 | 1 | 0 |
| 7 | 0x821a66 | 0x821a6b | 1 | 2 |
| 8 | 0x821aea | 0x821aec | 1 | 0 |
| 9 | 0x821a6d | 0x821a76 | 1 | 2 |
| 10 | 0x821a78 | 0x821a82 | 1 | 0 |
| 11 | 0x821a83 | 0x821a87 | 2 | 2 |
| 12 | 0x821a89 | 0x821aaa | 1 | 1 |
| 13 | 0x821aad | 0x821ab1 | 2 | 0 |
| 14 | 0x828a60 | 0x828a8f | 2 | 2 |
| 15 | 0x828ae6 | 0x828afb | 1 | 2 |
| 16 | 0x828b0b | 0x828b0e | 1 | 2 |
| 17 | 0x828afd | 0x828b30 | 2 | 0 |
| 18 | 0x828b10 | 0x828b23 | 1 | 1 |
| 19 | 0x828a91 | 0x828a9a | 1 | 2 |
| 20 | 0x828a9c | 0x828a9f | 1 | 2 |
| 21 | 0x828abb | 0x828b30 | 1 | 0 |
| 22 | 0x828aa1 | 0x828aa4 | 1 | 2 |
| 23 | 0x828aa6 | 0x828b30 | 1 | 0 |
| 24 | 0x828ac9 | 0x828ae4 | 2 | 1 |
| 25 | 0x828b25 | 0x828b30 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `dVar5` | local | 5 |
| `fVar4` | local | 3 |
| `iVar3` | local | 1 |
| `in_FPUControlWord` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 10 |
| `uVar1` | local | 1 |
| `uVar2` | local | 2 |
| `uVar6` | local | 1 |
| `uVar7` | local | 3 |
| `uVar8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined2 |
| parameter | param_1 | double |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| call_arg | callee: (ram, 0x82872c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| call_arg | callee: (ram, 0x82e8a7, 8) |
| call_arg | callee: (ram, 0x82df5e, 8) |
| call_arg | callee: (ram, 0x82e64d, 8) |
| call_arg | callee: (ram, 0x82e8a7, 8) |
| call_arg | callee: (ram, 0x833608, 8) |
| call_arg | callee: (ram, 0x82e8a7, 8) |
| call_arg | callee: (ram, 0x82e6ff, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_008219f0["FUN_008219f0"]
    FUN_0041ac40_caller["FUN_0041ac40"]
    FUN_0041ac40_caller --> FUN_008219f0
    FUN_00569e20_caller["FUN_00569e20"]
    FUN_00569e20_caller --> FUN_008219f0
    FUN_00568dd0_caller["FUN_00568dd0"]
    FUN_00568dd0_caller --> FUN_008219f0
    FUN_005f2f70_caller["FUN_005f2f70"]
    FUN_005f2f70_caller --> FUN_008219f0
    FUN_006b6950_caller["FUN_006b6950"]
    FUN_006b6950_caller --> FUN_008219f0
    FUN_004c9800_caller["FUN_004c9800"]
    FUN_004c9800_caller --> FUN_008219f0
    FUN_0072caf9_caller["FUN_0072caf9"]
    FUN_0072caf9_caller --> FUN_008219f0
    FUN_004d9cc0_caller["FUN_004d9cc0"]
    FUN_004d9cc0_caller --> FUN_008219f0
    FUN_00406ce0_caller["FUN_00406ce0"]
    FUN_00406ce0_caller --> FUN_008219f0
    FUN_00534ae0_caller["FUN_00534ae0"]
    FUN_00534ae0_caller --> FUN_008219f0
    FUN_0042ce40_caller["FUN_0042ce40"]
    FUN_0042ce40_caller --> FUN_008219f0
    FUN_006e76f0_caller["FUN_006e76f0"]
    FUN_006e76f0_caller --> FUN_008219f0
    FUN_0054db10_caller["FUN_0054db10"]
    FUN_0054db10_caller --> FUN_008219f0
    FUN_0040d7c0_caller["FUN_0040d7c0"]
    FUN_0040d7c0_caller --> FUN_008219f0
    FUN_006123a0_caller["FUN_006123a0"]
    FUN_006123a0_caller --> FUN_008219f0
    FUN_006b45e0_caller["FUN_006b45e0"]
    FUN_006b45e0_caller --> FUN_008219f0
    FUN_00586b00_caller["FUN_00586b00"]
    FUN_00586b00_caller --> FUN_008219f0
    FUN_0082872c_callee["FUN_0082872c"]
    FUN_008219f0 -->|"call"| FUN_0082872c_callee
    __ctrlfp_callee["__ctrlfp"]
    FUN_008219f0 -->|"call"| __ctrlfp_callee
    __sptype_callee["__sptype"]
    FUN_008219f0 -->|"call"| __sptype_callee
    __handle_qnan1_callee["__handle_qnan1"]
    FUN_008219f0 -->|"call"| __handle_qnan1_callee
    __ctrlfp_callee["__ctrlfp"]
    FUN_008219f0 -->|"call"| __ctrlfp_callee
    FUN_00833608_callee["FUN_00833608"]
    FUN_008219f0 -->|"call"| FUN_00833608_callee
    __ctrlfp_callee["__ctrlfp"]
    FUN_008219f0 -->|"call"| __ctrlfp_callee
    FUN_0082e6ff_callee["FUN_0082e6ff"]
    FUN_008219f0 -->|"call"| FUN_0082e6ff_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0041ac40` | `—` | `0x41ac40` |
| `FUN_00569e20` | `—` | `0x569e20` |
| `FUN_00568dd0` | `—` | `0x568dd0` |
| `FUN_005f2f70` | `—` | `0x5f2f70` |
| `FUN_006b6950` | `—` | `0x6b6950` |
| `FUN_004c9800` | `—` | `0x4c9800` |
| `FUN_0072caf9` | `—` | `0x72caf9` |
| `FUN_004d9cc0` | `—` | `0x4d9cc0` |
| `FUN_00406ce0` | `—` | `0x406ce0` |
| `FUN_00534ae0` | `—` | `0x534ae0` |
| `FUN_0042ce40` | `—` | `0x42ce40` |
| `FUN_006e76f0` | `—` | `0x6e76f0` |
| `FUN_0054db10` | `—` | `0x54db10` |
| `FUN_0040d7c0` | `—` | `0x40d7c0` |
| `FUN_006123a0` | `—` | `0x6123a0` |
| `FUN_006b45e0` | `—` | `0x6b45e0` |
| `FUN_00586b00` | `—` | `0x586b00` |
| `FUN_0054d920` | `—` | `0x54d920` |
| `FUN_004084f0` | `—` | `0x4084f0` |
| `FUN_0056a490` | `—` | `0x56a490` |
| `FUN_005be670` | `—` | `0x5be670` |
| `FUN_00564a20` | `—` | `0x564a20` |
| `FUN_006997e0` | `—` | `0x6997e0` |
| `FUN_00533050` | `—` | `0x533050` |
| `FUN_006060a0` | `—` | `0x6060a0` |
| `FUN_005693f0` | `—` | `0x5693f0` |
| `FUN_005674ec` | `—` | `0x5674ec` |
| `FUN_007732ad` | `—` | `0x7732ad` |
| `FUN_006e2e50` | `—` | `0x6e2e50` |
| `FUN_00605a30` | `—` | `0x605a30` |
| `FUN_0078cd38` | `—` | `0x78cd38` |
| `FUN_006e9c80` | `—` | `0x6e9c80` |
| `FUN_004db150` | `—` | `0x4db150` |
| `FUN_006e8780` | `—` | `0x6e8780` |
| `FUN_0067fd36` | `—` | `0x67fd36` |
| `FUN_005ffa20` | `—` | `0x5ffa20` |
| `FUN_006e8ed0` | `—` | `0x6e8ed0` |
| `FUN_005dad00` | `—` | `0x5dad00` |
| `FUN_00569240` | `—` | `0x569240` |
| `FUN_006b4200` | `—` | `0x6b4200` |
| `FUN_00409210` | `—` | `0x409210` |
| `FUN_0056ba00` | `—` | `0x56ba00` |
| `FUN_00566a60` | `—` | `0x566a60` |
| `FUN_0070a960` | `—` | `0x70a960` |
| `FUN_00564c70` | `—` | `0x564c70` |
| `FUN_004d7f20` | `—` | `0x4d7f20` |
| `FUN_00711760` | `—` | `0x711760` |
| `FUN_0040d3f8` | `—` | `0x40d3f8` |
| `FUN_005858d0` | `—` | `0x5858d0` |
| `FUN_006e8580` | `—` | `0x6e8580` |
| `FUN_006a47f0` | `—` | `0x6a47f0` |
| `FUN_00568b80` | `—` | `0x568b80` |
| `FUN_006e81e0` | `—` | `0x6e81e0` |
| `FUN_004325c0` | `—` | `0x4325c0` |
| `FUN_004090a0` | `—` | `0x4090a0` |
| `FUN_006ea260` | `—` | `0x6ea260` |
| `FUN_006e91d0` | `—` | `0x6e91d0` |
| `FUN_006e9940` | `—` | `0x6e9940` |
| `FUN_0056b790` | `—` | `0x56b790` |
| `FUN_0070b730` | `—` | `0x70b730` |
| `FUN_004d9f40` | `—` | `0x4d9f40` |
| `FUN_005dc510` | `—` | `0x5dc510` |
| `FUN_00795267` | `—` | `0x795267` |
| `FUN_00568ff0` | `—` | `0x568ff0` |
| `FUN_004d9ef0` | `—` | `0x4d9ef0` |
| `FUN_00542560` | `—` | `0x542560` |
| `FUN_0053cdc0` | `—` | `0x53cdc0` |
| `FUN_0056dbd0` | `—` | `0x56dbd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0082872c` | `—` | `0x82872c` | `0x821aa5` | No | No |  |
| `__ctrlfp` | `—` | `0x82e8a7` | `0x828a73` | No | No |  |
| `__sptype` | `—` | `0x82df5e` | `0x828a91` | No | No |  |
| `__handle_qnan1` | `—` | `0x82e64d` | `0x828ab1` | No | No |  |
| `__ctrlfp` | `—` | `0x82e8a7` | `0x828abd` | No | No |  |
| `FUN_00833608` | `—` | `0x833608` | `0x828ae6` | No | No |  |
| `__ctrlfp` | `—` | `0x82e8a7` | `0x828aff` | No | No |  |
| `FUN_0082e6ff` | `—` | `0x82e6ff` | `0x828b25` | No | No |  |

## Reference Graph

**Incoming:** 378 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d7f48` | FUN_004d7f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d9f2c` | FUN_004d9ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4090e0` | FUN_004090a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4090fa` | FUN_004090a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d7ff` | FUN_0040d7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d83a` | FUN_0040d7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408545` | FUN_004084f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40855e` | FUN_004084f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40857c` | FUN_004084f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408597` | FUN_004084f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4085d2` | FUN_004084f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4085ed` | FUN_004084f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40861a` | FUN_004084f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40863a` | FUN_004084f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40866b` | FUN_004084f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408686` | FUN_004084f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d467` | FUN_0040d3f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d487` | FUN_0040d3f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d4aa` | FUN_0040d3f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d4c5` | FUN_0040d3f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d4f6` | FUN_0040d3f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d511` | FUN_0040d3f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d53a` | FUN_0040d3f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d55a` | FUN_0040d3f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d58b` | FUN_0040d3f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d5a6` | FUN_0040d3f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x406cea` | FUN_00406ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41ad03` | FUN_0041ac40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41ad1e` | FUN_0041ac40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41ad4f` | FUN_0041ac40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41ad6a` | FUN_0041ac40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41ad93` | FUN_0041ac40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41adb3` | FUN_0041ac40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41ade4` | FUN_0041ac40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41adff` | FUN_0041ac40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56752b` | FUN_005674ec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567549` | FUN_005674ec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568ba3` | FUN_00568b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568bc9` | FUN_00568b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568bea` | FUN_00568b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568c0e` | FUN_00568b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56925f` | FUN_00569240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56927f` | FUN_00569240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5692a1` | FUN_00569240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5692c1` | FUN_00569240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a4d1` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a4ef` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a510` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a530` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a9aa` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a9c7` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a9e7` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56aa05` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56aa3c` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56abd0` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56afc0` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56afdd` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56affd` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56b01b` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56b052` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56b1f0` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56ba55` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56ba73` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56ba99` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56bab9` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56bfb2` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56bfd6` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56bff6` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c016` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c04d` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c244` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c6a6` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c6ca` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c6ea` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c70a` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c741` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c950` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5858ea` | FUN_005858d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6123e3` | FUN_006123a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61241a` | FUN_006123a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61245c` | FUN_006123a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x612494` | FUN_006123a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6124cd` | FUN_006123a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x612509` | FUN_006123a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x612547` | FUN_006123a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61257f` | FUN_006123a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e8213` | FUN_006e81e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e8231` | FUN_006e81e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e8245` | FUN_006e81e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e825a` | FUN_006e81e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e859b` | FUN_006e8580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e85ba` | FUN_006e8580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bebde` | FUN_005be670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bec16` | FUN_005be670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x569e43` | FUN_00569e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x569e6a` | FUN_00569e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x569e8d` | FUN_00569e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x569eb2` | FUN_00569e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x564a43` | FUN_00564a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x564a69` | FUN_00564a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x564a8a` | FUN_00564a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x564aae` | FUN_00564a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67fe41` | FUN_0067fd36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67fe68` | FUN_0067fd36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67fe8d` | FUN_0067fd36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67feb4` | FUN_0067fd36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54d9fa` | FUN_0054d920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54da1b` | FUN_0054d920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54da3a` | FUN_0054d920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54da59` | FUN_0054d920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db2c2` | FUN_004db150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db2e6` | FUN_004db150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56b7b2` | FUN_0056b790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56b7d8` | FUN_0056b790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56b7f9` | FUN_0056b790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56b81d` | FUN_0056b790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b7cb` | FUN_0070b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b7e6` | FUN_0070b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b821` | FUN_0070b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b83c` | FUN_0070b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b869` | FUN_0070b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b889` | FUN_0070b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b8ba` | FUN_0070b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b8d5` | FUN_0070b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ffadf` | FUN_005ffa20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ffb08` | FUN_005ffa20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ffb3c` | FUN_005ffa20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ffb66` | FUN_005ffa20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ffb95` | FUN_005ffa20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ffbbf` | FUN_005ffa20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ffbf3` | FUN_005ffa20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ffc1e` | FUN_005ffa20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6061a3` | FUN_006060a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6061dd` | FUN_006060a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x606222` | FUN_006060a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60625d` | FUN_006060a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x606299` | FUN_006060a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6062d8` | FUN_006060a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x606319` | FUN_006060a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x606354` | FUN_006060a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f307a` | FUN_005f2f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72ce8b` | FUN_0072caf9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72cea0` | FUN_0072caf9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72ceea` | FUN_0072caf9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72cf05` | FUN_0072caf9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72cf15` | FUN_0072caf9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72cf6e` | FUN_0072caf9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72cf89` | FUN_0072caf9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72cf99` | FUN_0072caf9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d068` | FUN_0072caf9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d07d` | FUN_0072caf9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d0b1` | FUN_0072caf9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d0c6` | FUN_0072caf9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d1e7` | FUN_0072caf9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d22d` | FUN_0072caf9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d268` | FUN_0072caf9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d27d` | FUN_0072caf9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d29c` | FUN_0072caf9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d30e` | FUN_0072caf9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d33a` | FUN_0072caf9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d35f` | FUN_0072caf9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d39b` | FUN_0072caf9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d3ba` | FUN_0072caf9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d404` | FUN_0072caf9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d44d` | FUN_0072caf9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d462` | FUN_0072caf9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d481` | FUN_0072caf9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d4f3` | FUN_0072caf9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d51a` | FUN_0072caf9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d542` | FUN_0072caf9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d574` | FUN_0072caf9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568def` | FUN_00568dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568e0f` | FUN_00568dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568e31` | FUN_00568dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568e51` | FUN_00568dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d9d51` | FUN_004d9cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d9f7f` | FUN_004d9f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53307a` | FUN_00533050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533094` | FUN_00533050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5330ae` | FUN_00533050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5330c8` | FUN_00533050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5330ec` | FUN_00533050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533115` | FUN_00533050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54dc21` | FUN_0054db10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54dc42` | FUN_0054db10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54dc61` | FUN_0054db10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54dc80` | FUN_0054db10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54dd1e` | FUN_0054db10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54dd3f` | FUN_0054db10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54dd5e` | FUN_0054db10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54dd7d` | FUN_0054db10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5425af` | FUN_00542560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5425d2` | FUN_00542560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5425f1` | FUN_00542560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x542612` | FUN_00542560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x534c8b` | FUN_00534ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x534cae` | FUN_00534ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x534ccd` | FUN_00534ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x534cee` | FUN_00534ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dae0c` | FUN_005dad00 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9c400` | — | FUN_008219f0 | — | READ | Yes | Yes |
