# Function: `FUN_00569e20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x569e20` |
| **Signature** | `undefined FUN_00569e20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x569e20\n0x569ece"]
    BB1["Block 1\n0x569ed9\n0x569ede"]
    BB2["Block 2\n0x569ed0\n0x569ed7"]
    BB3["Block 3\n0x569eef\n0x569eef"]
    BB4["Block 4\n0x569f00\n0x569f0a"]
    BB5["Block 5\n0x569f10\n0x569f2a"]
    BB6["Block 6\n0x569f30\n0x569f3d"]
    BB7["Block 7\n0x569f3f\n0x569f3f"]
    BB8["Block 8\n0x569f44\n0x569f4b"]
    BB9["Block 9\n0x569f4d\n0x569f4d"]
    BB10["Block 10\n0x569f52\n0x569f79"]
    BB11["Block 11\n0x569f7b\n0x569fa5"]
    BB12["Block 12\n0x56a0c1\n0x56a0ca"]
    BB13["Block 13\n0x569fab\n0x569fb1"]
    BB14["Block 14\n0x569fb3\n0x569fdd"]
    BB15["Block 15\n0x56a0c1\n0x56a0ca"]
    BB16["Block 16\n0x569fe3\n0x569fe9"]
    BB17["Block 17\n0x569feb\n0x56a018"]
    BB18["Block 18\n0x56a0c1\n0x56a0ca"]
    BB19["Block 19\n0x56a01e\n0x56a024"]
    BB20["Block 20\n0x56a026\n0x56a056"]
    BB21["Block 21\n0x56a0c1\n0x56a0ca"]
    BB22["Block 22\n0x56a058\n0x56a05e"]
    BB23["Block 23\n0x56a060\n0x56a091"]
    BB24["Block 24\n0x56a0c1\n0x56a0ca"]
    BB25["Block 25\n0x56a093\n0x56a0a2"]
    BB26["Block 26\n0x56a0b0\n0x56a0bb"]
    BB27["Block 27\n0x56a0c1\n0x56a0ca"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB27
    BB4 -->|"branch false"| BB26
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB27
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB27
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB27
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB27
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB27
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB6
    BB26 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x569e20 | 0x569ece | 0 | 2 |
| 1 | 0x569ed9 | 0x569ede | 1 | 1 |
| 2 | 0x569ed0 | 0x569ed7 | 1 | 1 |
| 3 | 0x569eef | 0x569eef | 3 | 2 |
| 4 | 0x569f00 | 0x569f0a | 1 | 2 |
| 5 | 0x569f10 | 0x569f2a | 1 | 1 |
| 6 | 0x569f30 | 0x569f3d | 2 | 2 |
| 7 | 0x569f3f | 0x569f3f | 1 | 1 |
| 8 | 0x569f44 | 0x569f4b | 2 | 2 |
| 9 | 0x569f4d | 0x569f4d | 1 | 1 |
| 10 | 0x569f52 | 0x569f79 | 2 | 2 |
| 11 | 0x569f7b | 0x569fa5 | 1 | 2 |
| 12 | 0x56a0c1 | 0x56a0ca | 1 | 0 |
| 13 | 0x569fab | 0x569fb1 | 2 | 2 |
| 14 | 0x569fb3 | 0x569fdd | 1 | 2 |
| 15 | 0x56a0c1 | 0x56a0ca | 1 | 0 |
| 16 | 0x569fe3 | 0x569fe9 | 2 | 2 |
| 17 | 0x569feb | 0x56a018 | 1 | 2 |
| 18 | 0x56a0c1 | 0x56a0ca | 1 | 0 |
| 19 | 0x56a01e | 0x56a024 | 2 | 2 |
| 20 | 0x56a026 | 0x56a056 | 1 | 2 |
| 21 | 0x56a0c1 | 0x56a0ca | 1 | 0 |
| 22 | 0x56a058 | 0x56a05e | 2 | 2 |
| 23 | 0x56a060 | 0x56a091 | 1 | 2 |
| 24 | 0x56a0c1 | 0x56a0ca | 1 | 0 |
| 25 | 0x56a093 | 0x56a0a2 | 2 | 2 |
| 26 | 0x56a0b0 | 0x56a0bb | 2 | 1 |
| 27 | 0x56a0c1 | 0x56a0ca | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `iVar6` | local | 2 |
| `iVar7` | local | 2 |
| `iVar8` | local | 3 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `uVar1` | local | 1 |
| `uVar10` | local | 3 |
| `uVar11` | local | 3 |
| `uVar2` | local | 3 |
| `uVar5` | local | 3 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_9 | char |
| parameter | param_8 | char |
| parameter | param_7 | char |
| parameter | param_6 | char |
| parameter | param_11 | undefined4 |
| parameter | param_10 | char |
| parameter | param_1 | float |
| parameter | param_5 | undefined4 |
| parameter | param_4 | float |
| parameter | param_3 | undefined4 |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x563470, 8) |
| call_arg | callee: (ram, 0x566140, 8) |
| call_arg | callee: (ram, 0x566140, 8) |
| call_arg | callee: (ram, 0x566140, 8) |
| call_arg | callee: (ram, 0x566140, 8) |
| call_arg | callee: (ram, 0x566140, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00569e20["FUN_00569e20"]
    FUN_00518500_caller["FUN_00518500"]
    FUN_00518500_caller --> FUN_00569e20
    FUN_005f1cb0_caller["FUN_005f1cb0"]
    FUN_005f1cb0_caller --> FUN_00569e20
    FUN_0043eaf0_caller["FUN_0043eaf0"]
    FUN_0043eaf0_caller --> FUN_00569e20
    FUN_00616a40_caller["FUN_00616a40"]
    FUN_00616a40_caller --> FUN_00569e20
    FUN_006479b0_caller["FUN_006479b0"]
    FUN_006479b0_caller --> FUN_00569e20
    FUN_00458a80_caller["FUN_00458a80"]
    FUN_00458a80_caller --> FUN_00569e20
    FUN_0051a746_caller["FUN_0051a746"]
    FUN_0051a746_caller --> FUN_00569e20
    FUN_00519250_caller["FUN_00519250"]
    FUN_00519250_caller --> FUN_00569e20
    FUN_0056b910_caller["FUN_0056b910"]
    FUN_0056b910_caller --> FUN_00569e20
    FUN_00514030_caller["FUN_00514030"]
    FUN_00514030_caller --> FUN_00569e20
    FUN_0060a9c0_caller["FUN_0060a9c0"]
    FUN_0060a9c0_caller --> FUN_00569e20
    FUN_0043ea90_caller["FUN_0043ea90"]
    FUN_0043ea90_caller --> FUN_00569e20
    FUN_0067d590_caller["FUN_0067d590"]
    FUN_0067d590_caller --> FUN_00569e20
    FUN_00741367_caller["FUN_00741367"]
    FUN_00741367_caller --> FUN_00569e20
    FUN_005e13c0_caller["FUN_005e13c0"]
    FUN_005e13c0_caller --> FUN_00569e20
    FUN_0050f970_caller["FUN_0050f970"]
    FUN_0050f970_caller --> FUN_00569e20
    FUN_006504c0_caller["FUN_006504c0"]
    FUN_006504c0_caller --> FUN_00569e20
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00569e20 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00569e20 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00569e20 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00569e20 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00569e20 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00569e20 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00569e20 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00569e20 -->|"call"| FUN_00821b40_callee
    thunk_FUN_00408258_callee["thunk_FUN_00408258"]
    FUN_00569e20 -->|"call"| thunk_FUN_00408258_callee
    FUN_00566140_callee["FUN_00566140"]
    FUN_00569e20 -->|"call"| FUN_00566140_callee
    FUN_00566140_callee["FUN_00566140"]
    FUN_00569e20 -->|"call"| FUN_00566140_callee
    FUN_00566140_callee["FUN_00566140"]
    FUN_00569e20 -->|"call"| FUN_00566140_callee
    FUN_00566140_callee["FUN_00566140"]
    FUN_00569e20 -->|"call"| FUN_00566140_callee
    FUN_00566140_callee["FUN_00566140"]
    FUN_00569e20 -->|"call"| FUN_00566140_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00518500` | `—` | `0x518500` |
| `FUN_005f1cb0` | `—` | `0x5f1cb0` |
| `FUN_0043eaf0` | `—` | `0x43eaf0` |
| `FUN_00616a40` | `—` | `0x616a40` |
| `FUN_006479b0` | `—` | `0x6479b0` |
| `FUN_00458a80` | `—` | `0x458a80` |
| `FUN_0051a746` | `—` | `0x51a746` |
| `FUN_00519250` | `—` | `0x519250` |
| `FUN_0056b910` | `—` | `0x56b910` |
| `FUN_00514030` | `—` | `0x514030` |
| `FUN_0060a9c0` | `—` | `0x60a9c0` |
| `FUN_0043ea90` | `—` | `0x43ea90` |
| `FUN_0067d590` | `—` | `0x67d590` |
| `FUN_00741367` | `—` | `0x741367` |
| `FUN_005e13c0` | `—` | `0x5e13c0` |
| `FUN_0050f970` | `—` | `0x50f970` |
| `FUN_006504c0` | `—` | `0x6504c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x569e43` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x569e48` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x569e6a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x569e6f` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x569e8d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x569e92` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x569eb2` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x569eba` | No | No |  |
| `thunk_FUN_00408258` | `—` | `0x563470` | `0x569ed9` | No | Yes | FUN_00408258 |
| `FUN_00566140` | `—` | `0x566140` | `0x569f99` | No | No |  |
| `FUN_00566140` | `—` | `0x566140` | `0x569fd1` | No | No |  |
| `FUN_00566140` | `—` | `0x566140` | `0x56a00c` | No | No |  |
| `FUN_00566140` | `—` | `0x566140` | `0x56a04a` | No | No |  |
| `FUN_00566140` | `—` | `0x566140` | `0x56a085` | No | No |  |

## Reference Graph

**Incoming:** 25 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51aaaf` | FUN_0051a746 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51ae18` | FUN_0051a746 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510128` | FUN_0050f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510362` | FUN_0050f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ae02` | FUN_0060a9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x514453` | FUN_00514030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5194ab` | FUN_00519250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51968e` | FUN_00519250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x518df5` | FUN_00518500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51906d` | FUN_00518500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647c2c` | FUN_006479b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647c94` | FUN_006479b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7419ce` | FUN_00741367 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43eb47` | FUN_0043eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43ebd0` | FUN_0043eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43ec79` | FUN_0043eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43eabf` | FUN_0043ea90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1e03` | FUN_005f1cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65085c` | FUN_006504c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458d4e` | FUN_00458a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x616a7d` | FUN_00616a40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56b957` | FUN_0056b910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67d653` | FUN_0067d590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e146d` | FUN_005e13c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e14e5` | FUN_005e13c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
