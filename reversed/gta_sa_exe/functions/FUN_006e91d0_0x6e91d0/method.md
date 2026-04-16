# Function: `FUN_006e91d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e91d0` |
| **Signature** | `undefined FUN_006e91d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x6e91d0\n0x6e93ce"]
    BB1["Block 1\n0x6e9403\n0x6e9427"]
    BB2["Block 2\n0x6e93d0\n0x6e93d1"]
    BB3["Block 3\n0x6e93d7\n0x6e9401"]
    BB4["Block 4\n0x6e942d\n0x6e945b"]
    BB5["Block 5\n0x6e945f\n0x6e9468"]
    BB6["Block 6\n0x6e946f\n0x6e946f"]
    BB7["Block 7\n0x6e946a\n0x6e946d"]
    BB8["Block 8\n0x6e9474\n0x6e9497"]
    BB9["Block 9\n0x6e949d\n0x6e94c4"]
    BB10["Block 10\n0x6e94c8\n0x6e94d0"]
    BB11["Block 11\n0x6e94d6\n0x6e950d"]
    BB12["Block 12\n0x6e9511\n0x6e952f"]
    BB13["Block 13\n0x6e95a5\n0x6e9608"]
    BB14["Block 14\n0x6e9531\n0x6e95a3"]
    BB15["Block 15\n0x6e960f\n0x6e968a"]
    BB16["Block 16\n0x6e9696\n0x6e96a5"]
    BB17["Block 17\n0x6e96a7\n0x6e96b3"]
    BB18["Block 18\n0x6e968c\n0x6e9694"]
    BB19["Block 19\n0x6e96b9\n0x6e96c3"]
    BB20["Block 20\n0x6e9733\n0x6e984c"]
    BB21["Block 21\n0x6e96c5\n0x6e96ca"]
    BB22["Block 22\n0x6e96d0\n0x6e972e"]
    BB23["Block 23\n0x6e9852\n0x6e9853"]
    BB24["Block 24\n0x6e9859\n0x6e9860"]
    BB25["Block 25\n0x6e9862\n0x6e9868"]
    BB26["Block 26\n0x6e986a\n0x6e9870"]
    BB27["Block 27\n0x6e9872\n0x6e98ba"]
    BB28["Block 28\n0x6e98c0\n0x6e98c1"]
    BB29["Block 29\n0x6e98c7\n0x6e98fe"]
    BB30["Block 30\n0x6e9916\n0x6e992e"]
    BB31["Block 31\n0x6e9934\n0x6e993e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB31
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB30
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB23
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB12
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e91d0 | 0x6e93ce | 0 | 2 |
| 1 | 0x6e9403 | 0x6e9427 | 1 | 1 |
| 2 | 0x6e93d0 | 0x6e93d1 | 1 | 2 |
| 3 | 0x6e93d7 | 0x6e9401 | 1 | 1 |
| 4 | 0x6e942d | 0x6e945b | 2 | 1 |
| 5 | 0x6e945f | 0x6e9468 | 2 | 2 |
| 6 | 0x6e946f | 0x6e946f | 1 | 1 |
| 7 | 0x6e946a | 0x6e946d | 1 | 1 |
| 8 | 0x6e9474 | 0x6e9497 | 2 | 2 |
| 9 | 0x6e949d | 0x6e94c4 | 1 | 1 |
| 10 | 0x6e94c8 | 0x6e94d0 | 2 | 2 |
| 11 | 0x6e94d6 | 0x6e950d | 1 | 1 |
| 12 | 0x6e9511 | 0x6e952f | 2 | 2 |
| 13 | 0x6e95a5 | 0x6e9608 | 1 | 1 |
| 14 | 0x6e9531 | 0x6e95a3 | 1 | 1 |
| 15 | 0x6e960f | 0x6e968a | 2 | 2 |
| 16 | 0x6e9696 | 0x6e96a5 | 1 | 2 |
| 17 | 0x6e96a7 | 0x6e96b3 | 1 | 1 |
| 18 | 0x6e968c | 0x6e9694 | 1 | 1 |
| 19 | 0x6e96b9 | 0x6e96c3 | 3 | 2 |
| 20 | 0x6e9733 | 0x6e984c | 1 | 1 |
| 21 | 0x6e96c5 | 0x6e96ca | 1 | 2 |
| 22 | 0x6e96d0 | 0x6e972e | 1 | 1 |
| 23 | 0x6e9852 | 0x6e9853 | 2 | 1 |
| 24 | 0x6e9859 | 0x6e9860 | 2 | 2 |
| 25 | 0x6e9862 | 0x6e9868 | 1 | 2 |
| 26 | 0x6e986a | 0x6e9870 | 1 | 2 |
| 27 | 0x6e9872 | 0x6e98ba | 1 | 1 |
| 28 | 0x6e98c0 | 0x6e98c1 | 3 | 1 |
| 29 | 0x6e98c7 | 0x6e98fe | 2 | 2 |
| 30 | 0x6e9916 | 0x6e992e | 2 | 2 |
| 31 | 0x6e9934 | 0x6e993e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar10` | local | 2 |
| `bVar11` | local | 2 |
| `bVar9` | local | 2 |
| `fStack_10` | local | 10 |
| `fStack_18` | local | 5 |
| `fStack_1c` | local | 5 |
| `fStack_20` | local | 13 |
| `fStack_24` | local | 13 |
| `fStack_28` | local | 13 |
| `fStack_30` | local | 13 |
| `fStack_34` | local | 8 |
| `fStack_38` | local | 13 |
| `fStack_40` | local | 13 |
| `fStack_48` | local | 13 |
| `fStack_4c` | local | 13 |
| `fStack_50` | local | 13 |
| `fStack_54` | local | 13 |
| `fStack_58` | local | 13 |
| `fStack_5c` | local | 13 |
| `fStack_60` | local | 13 |
| `fStack_64` | local | 13 |
| `fStack_68` | local | 13 |
| `fStack_6c` | local | 13 |
| `fStack_8` | local | 10 |
| `fStack_88` | local | 7 |
| `fStack_b8` | local | 3 |
| `fStack_bc` | local | 6 |
| `fStack_c` | local | 10 |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar20` | local | 2 |
| `fVar3` | local | 4 |
| `fVar4` | local | 5 |
| `fVar5` | local | 3 |
| `fVar6` | local | 4 |
| `fVar7` | local | 2 |
| `iStack_2c` | local | 13 |
| `iStack_3c` | local | 13 |
| `iStack_44` | local | 8 |
| `iStack_70` | local | 13 |
| `iStack_74` | local | 9 |
| `iStack_78` | local | 13 |
| `iStack_7c` | local | 11 |
| `iStack_80` | local | 9 |
| `iStack_8c` | local | 3 |
| `iStack_98` | local | 3 |
| `iStack_9c` | local | 3 |
| `iStack_a0` | local | 3 |
| `iStack_a4` | local | 3 |
| `iVar13` | local | 10 |
| `iVar15` | local | 9 |
| `iVar16` | local | 6 |
| `iVar17` | local | 10 |
| `iVar19` | local | 3 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_13` | param | 1 |
| `param_14` | param | 1 |
| `param_15` | param | 1 |
| `param_17` | param | 1 |
| `param_18` | param | 1 |
| `param_19` | param | 1 |
| `param_2` | param | 1 |
| `param_21` | param | 1 |
| `param_24` | param | 1 |
| `param_25` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_9` | param | 1 |
| `pfVar14` | local | 3 |
| `sVar12` | local | 2 |
| `sVar8` | local | 1 |
| `uVar18` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_3 | int |
| parameter | param_6 | float |
| parameter | param_5 | float |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_19 | float |
| parameter | param_21 | int |
| parameter | param_15 | float |
| parameter | param_18 | float |
| parameter | param_17 | float |
| parameter | param_11 | float |
| parameter | param_14 | float |
| parameter | param_13 | float |
| parameter | param_7 | float |
| parameter | param_10 | float |
| parameter | param_9 | float |
| parameter | param_24 | int |
| parameter | param_25 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6e7680, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6e6ef0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006e91d0["FUN_006e91d0"]
    FUN_006eb810_caller["FUN_006eb810"]
    FUN_006eb810_caller --> FUN_006e91d0
    FUN_006e7680_callee["FUN_006e7680"]
    FUN_006e91d0 -->|"call"| FUN_006e7680_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006e91d0 -->|"call"| FUN_008219f0_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006e91d0 -->|"call"| FUN_008219f0_callee
    FUN_006e6ef0_callee["FUN_006e6ef0"]
    FUN_006e91d0 -->|"call"| FUN_006e6ef0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e91d0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e91d0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e91d0 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006eb810` | `—` | `0x6eb810` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006e7680` | `—` | `0x6e7680` | `0x6e91e4` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6e943b` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6e944f` | No | No |  |
| `FUN_006e6ef0` | `—` | `0x6e6ef0` | `0x6e9760` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e97cd` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e97e7` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e9803` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6eba1d` | FUN_006eb810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ebaf8` | FUN_006eb810 | — | UNCONDITIONAL_CALL | Yes | Yes |
