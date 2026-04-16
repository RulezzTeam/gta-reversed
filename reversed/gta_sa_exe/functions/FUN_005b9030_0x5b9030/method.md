# Function: `FUN_005b9030`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b9030` |
| **Signature** | `undefined FUN_005b9030(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 44 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x5b9030\n0x5b9042"]
    BB1["Block 1\n0x5b9044\n0x5b9051"]
    BB2["Block 2\n0x5b9054\n0x5b9076"]
    BB3["Block 3\n0x5b9076\n0x5b9076"]
    BB4["Block 4\n0x5b9080\n0x5b9083"]
    BB5["Block 5\n0x5b9089\n0x5b909b"]
    BB6["Block 6\n0x5b90a1\n0x5b90b3"]
    BB7["Block 7\n0x5b912b\n0x5b913d"]
    BB8["Block 8\n0x5b9168\n0x5b917a"]
    BB9["Block 9\n0x5b9192\n0x5b91a4"]
    BB10["Block 10\n0x5b91bd\n0x5b91cf"]
    BB11["Block 11\n0x5b91e8\n0x5b91fa"]
    BB12["Block 12\n0x5b9213\n0x5b9225"]
    BB13["Block 13\n0x5b92d1\n0x5b92d9"]
    BB14["Block 14\n0x5b922b\n0x5b922d"]
    BB15["Block 15\n0x5b922f\n0x5b922f"]
    BB16["Block 16\n0x5b9234\n0x5b923d"]
    BB17["Block 17\n0x5b9240\n0x5b9248"]
    BB18["Block 18\n0x5b924a\n0x5b924c"]
    BB19["Block 19\n0x5b924e\n0x5b929e"]
    BB20["Block 20\n0x5b92a0\n0x5b92a4"]
    BB21["Block 21\n0x5b92a6\n0x5b92a8"]
    BB22["Block 22\n0x5b92ab\n0x5b92b4"]
    BB23["Block 23\n0x5b92b6\n0x5b92b6"]
    BB24["Block 24\n0x5b92b8\n0x5b92cf"]
    BB25["Block 25\n0x5b91fc\n0x5b920e"]
    BB26["Block 26\n0x5b91d1\n0x5b91e3"]
    BB27["Block 27\n0x5b91a6\n0x5b91b8"]
    BB28["Block 28\n0x5b917c\n0x5b918d"]
    BB29["Block 29\n0x5b913f\n0x5b914e"]
    BB30["Block 30\n0x5b9150\n0x5b9150"]
    BB31["Block 31\n0x5b9150\n0x5b9150"]
    BB32["Block 32\n0x5b9152\n0x5b9152"]
    BB33["Block 33\n0x5b9158\n0x5b9163"]
    BB34["Block 34\n0x5b90b5\n0x5b90be"]
    BB35["Block 35\n0x5b90c0\n0x5b90c8"]
    BB36["Block 36\n0x5b90ca\n0x5b90db"]
    BB37["Block 37\n0x5b90e0\n0x5b90e0"]
    BB38["Block 38\n0x5b90dd\n0x5b90de"]
    BB39["Block 39\n0x5b90e4\n0x5b9126"]
    BB40["Block 40\n0x5b92e1\n0x5b92f2"]
    BB41["Block 41\n0x5b92f8\n0x5b930d"]
    BB42["Block 42\n0x5b9326\n0x5b9329"]
    BB43["Block 43\n0x5b930f\n0x5b9321"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB41
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB40
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB41
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB34
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB29
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB28
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB27
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB26
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB25
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB40
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB20
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB40
    BB25 -->|"fallthrough"| BB40
    BB26 -->|"fallthrough"| BB40
    BB27 -->|"fallthrough"| BB40
    BB28 -->|"fallthrough"| BB40
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB31
    BB32 -->|"branch false"| BB40
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB40
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB35
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB3
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b9030 | 0x5b9042 | 0 | 2 |
| 1 | 0x5b9044 | 0x5b9051 | 1 | 1 |
| 2 | 0x5b9054 | 0x5b9076 | 2 | 1 |
| 3 | 0x5b9076 | 0x5b9076 | 2 | 2 |
| 4 | 0x5b9080 | 0x5b9083 | 1 | 2 |
| 5 | 0x5b9089 | 0x5b909b | 1 | 2 |
| 6 | 0x5b90a1 | 0x5b90b3 | 1 | 2 |
| 7 | 0x5b912b | 0x5b913d | 1 | 2 |
| 8 | 0x5b9168 | 0x5b917a | 1 | 2 |
| 9 | 0x5b9192 | 0x5b91a4 | 1 | 2 |
| 10 | 0x5b91bd | 0x5b91cf | 1 | 2 |
| 11 | 0x5b91e8 | 0x5b91fa | 1 | 2 |
| 12 | 0x5b9213 | 0x5b9225 | 1 | 2 |
| 13 | 0x5b92d1 | 0x5b92d9 | 1 | 1 |
| 14 | 0x5b922b | 0x5b922d | 1 | 2 |
| 15 | 0x5b922f | 0x5b922f | 1 | 1 |
| 16 | 0x5b9234 | 0x5b923d | 2 | 1 |
| 17 | 0x5b9240 | 0x5b9248 | 2 | 2 |
| 18 | 0x5b924a | 0x5b924c | 1 | 2 |
| 19 | 0x5b924e | 0x5b929e | 1 | 1 |
| 20 | 0x5b92a0 | 0x5b92a4 | 2 | 2 |
| 21 | 0x5b92a6 | 0x5b92a8 | 1 | 1 |
| 22 | 0x5b92ab | 0x5b92b4 | 2 | 2 |
| 23 | 0x5b92b6 | 0x5b92b6 | 1 | 1 |
| 24 | 0x5b92b8 | 0x5b92cf | 2 | 1 |
| 25 | 0x5b91fc | 0x5b920e | 1 | 1 |
| 26 | 0x5b91d1 | 0x5b91e3 | 1 | 1 |
| 27 | 0x5b91a6 | 0x5b91b8 | 1 | 1 |
| 28 | 0x5b917c | 0x5b918d | 1 | 1 |
| 29 | 0x5b913f | 0x5b914e | 1 | 1 |
| 30 | 0x5b9150 | 0x5b9150 | 2 | 2 |
| 31 | 0x5b9150 | 0x5b9150 | 1 | 2 |
| 32 | 0x5b9152 | 0x5b9152 | 2 | 2 |
| 33 | 0x5b9158 | 0x5b9163 | 1 | 1 |
| 34 | 0x5b90b5 | 0x5b90be | 1 | 1 |
| 35 | 0x5b90c0 | 0x5b90c8 | 2 | 2 |
| 36 | 0x5b90ca | 0x5b90db | 1 | 2 |
| 37 | 0x5b90e0 | 0x5b90e0 | 1 | 1 |
| 38 | 0x5b90dd | 0x5b90de | 1 | 1 |
| 39 | 0x5b90e4 | 0x5b9126 | 2 | 1 |
| 40 | 0x5b92e1 | 0x5b92f2 | 10 | 1 |
| 41 | 0x5b92f8 | 0x5b930d | 2 | 2 |
| 42 | 0x5b9326 | 0x5b9329 | 1 | 0 |
| 43 | 0x5b930f | 0x5b9321 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 1 |
| `bVar10` | local | 4 |
| `bVar2` | local | 5 |
| `cVar1` | local | 2 |
| `iVar3` | local | 3 |
| `iVar5` | local | 13 |
| `param_1` | param | 1 |
| `pcVar4` | local | 13 |
| `pcVar7` | local | 3 |
| `pcVar9` | local | 3 |
| `piVar8` | local | 3 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f3a90, 8) |
| call_arg | callee: (ram, 0x7f3600, 8) |
| call_arg | callee: (ram, 0x7f3a70, 8) |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x536f80, 8) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x821490, 8) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x53ded0, 8) |
| call_arg | callee: (ram, 0x5b3860, 8) |
| call_arg | callee: (ram, 0x7f3730, 8) |
| call_arg | callee: (ram, 0x7f36a0, 8) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x407610, 8) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x5b3680, 8) |
| call_arg | callee: (ram, 0x5b4e60, 8) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x5b3680, 8) |
| call_arg | callee: (ram, 0x5b39d0, 8) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x5b3680, 8) |
| call_arg | callee: (ram, 0x5b3a30, 8) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x5b3680, 8) |
| call_arg | callee: (ram, 0x5b8400, 8) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x5b57c0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_005b9030["FUN_005b9030"]
    FUN_0053bc80_caller["FUN_0053bc80"]
    FUN_0053bc80_caller --> FUN_005b9030
    FUN_007f3a90_callee["FUN_007f3a90"]
    FUN_005b9030 -->|"call"| FUN_007f3a90_callee
    FUN_007f3600_callee["FUN_007f3600"]
    FUN_005b9030 -->|"call"| FUN_007f3600_callee
    FUN_007f3a70_callee["FUN_007f3a70"]
    FUN_005b9030 -->|"call"| FUN_007f3a70_callee
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_005b9030 -->|"call"| thunk_FUN_008232d8_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_005b9030 -->|"call"| FUN_00536f80_callee
    _strncmp_callee["_strncmp"]
    FUN_005b9030 -->|"call"| _strncmp_callee
    _strncmp_callee["_strncmp"]
    FUN_005b9030 -->|"call"| _strncmp_callee
    _strrchr_callee["_strrchr"]
    FUN_005b9030 -->|"call"| _strrchr_callee
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_005b9030 -->|"call"| FUN_00821bb5_callee
    FUN_0053ded0_callee["FUN_0053ded0"]
    FUN_005b9030 -->|"call"| FUN_0053ded0_callee
    FUN_005b3860_callee["FUN_005b3860"]
    FUN_005b9030 -->|"call"| FUN_005b3860_callee
    FUN_007f3730_callee["FUN_007f3730"]
    FUN_005b9030 -->|"call"| FUN_007f3730_callee
    FUN_007f36a0_callee["FUN_007f36a0"]
    FUN_005b9030 -->|"call"| FUN_007f36a0_callee
    _strncmp_callee["_strncmp"]
    FUN_005b9030 -->|"call"| _strncmp_callee
    thunk_FUN_01567b90_callee["thunk_FUN_01567b90"]
    FUN_005b9030 -->|"call"| thunk_FUN_01567b90_callee
    _strncmp_callee["_strncmp"]
    FUN_005b9030 -->|"call"| _strncmp_callee
    FUN_005b3680_callee["FUN_005b3680"]
    FUN_005b9030 -->|"call"| FUN_005b3680_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bc80` | `—` | `0x53bc80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f3a90` | `—` | `0x7f3a90` | `0x5b9037` | No | No |  |
| `FUN_007f3600` | `—` | `0x7f3600` | `0x5b9044` | No | No |  |
| `FUN_007f3a70` | `—` | `0x7f3a70` | `0x5b904c` | No | No |  |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x5b905e` | No | Yes | FUN_008232d8 |
| `FUN_00536f80` | `—` | `0x536f80` | `0x5b906a` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x5b9091` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x5b90a9` | No | No |  |
| `_strrchr` | `—` | `0x821490` | `0x5b90d1` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x5b90ef` | No | No |  |
| `FUN_0053ded0` | `—` | `0x53ded0` | `0x5b9100` | No | No |  |
| `FUN_005b3860` | `—` | `0x5b3860` | `0x5b910a` | No | No |  |
| `FUN_007f3730` | `—` | `0x7f3730` | `0x5b9118` | No | No |  |
| `FUN_007f36a0` | `—` | `0x7f36a0` | `0x5b911e` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x5b9133` | No | No |  |
| `thunk_FUN_01567b90` | `—` | `0x407610` | `0x5b915b` | No | Yes | FUN_01567b90 |
| `_strncmp` | `—` | `0x8214d0` | `0x5b9170` | No | No |  |
| `FUN_005b3680` | `—` | `0x5b3680` | `0x5b9180` | No | No |  |
| `FUN_005b4e60` | `—` | `0x5b4e60` | `0x5b9188` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x5b919a` | No | No |  |
| `FUN_005b3680` | `—` | `0x5b3680` | `0x5b91aa` | No | No |  |
| `FUN_005b39d0` | `—` | `0x5b39d0` | `0x5b91b0` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x5b91c5` | No | No |  |
| `FUN_005b3680` | `—` | `0x5b3680` | `0x5b91d5` | No | No |  |
| `FUN_005b3a30` | `—` | `0x5b3a30` | `0x5b91db` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x5b91f0` | No | No |  |
| `FUN_005b3680` | `—` | `0x5b3680` | `0x5b9200` | No | No |  |
| `FUN_005b8400` | `—` | `0x5b8400` | `0x5b9206` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x5b921b` | No | No |  |
| `FUN_005b57c0` | `—` | `0x5b57c0` | `0x5b922f` | No | No |  |
| `FUN_005b3680` | `—` | `0x5b3680` | `0x5b9253` | No | No |  |
| `FUN_005b5360` | `—` | `0x5b5360` | `0x5b925f` | No | No |  |
| `FUN_005b3680` | `—` | `0x5b3680` | `0x5b9269` | No | No |  |
| `FUN_005b8f00` | `—` | `0x5b8f00` | `0x5b926e` | No | No |  |
| `FUN_005b3680` | `—` | `0x5b3680` | `0x5b9278` | No | No |  |
| `FUN_005b8ad0` | `—` | `0x5b8ad0` | `0x5b927d` | No | No |  |
| `FUN_00590d00` | `—` | `0x590d00` | `0x5b9282` | No | No |  |
| `FUN_005b3680` | `—` | `0x5b3680` | `0x5b928c` | No | No |  |
| `FUN_004113d0` | `—` | `0x4113d0` | `0x5b9294` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5b92a8` | Yes | No |  |
| `FUN_005b3680` | `—` | `0x5b3680` | `0x5b92bd` | No | No |  |
| `FUN_005b8700` | `—` | `0x5b8700` | `0x5b92c7` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x5b92d9` | No | No |  |
| `FUN_00536f80` | `—` | `0x536f80` | `0x5b92e6` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x5b92f9` | No | Yes | _fclose |
| `FUN_007f3a70` | `—` | `0x7f3a70` | `0x5b92ff` | No | No |  |
| `FUN_00405780` | `—` | `0x405780` | `0x5b930f` | No | No |  |
| `FUN_00410ec0` | `—` | `0x410ec0` | `0x5b9314` | No | No |  |
| `FUN_006f7440` | `—` | `0x6f7440` | `0x5b9319` | No | No |  |
| `FUN_00410e00` | `—` | `0x410e00` | `0x5b9321` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53bc95` | FUN_0053bc80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53bc9b` | FUN_0053bc80 | — | UNCONDITIONAL_CALL | Yes | Yes |
