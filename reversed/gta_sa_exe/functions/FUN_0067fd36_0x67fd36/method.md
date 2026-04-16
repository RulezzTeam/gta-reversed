# Function: `FUN_0067fd36`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67fd36` |
| **Signature** | `undefined FUN_0067fd36(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 52 | **Edges:** 75

```mermaid
flowchart TD
    BB0["Block 0\n0x67fd36\n0x67fd52"]
    BB1["Block 1\n0x67fd54\n0x67fd54"]
    BB2["Block 2\n0x67fd59\n0x67fd6c"]
    BB3["Block 3\n0x67fd6e\n0x67fd6e"]
    BB4["Block 4\n0x67fd71\n0x67fd8e"]
    BB5["Block 5\n0x67fd90\n0x67fd9a"]
    BB6["Block 6\n0x67fdad\n0x67fdb3"]
    BB7["Block 7\n0x67fd9c\n0x67fdab"]
    BB8["Block 8\n0x67fdb6\n0x67fdbb"]
    BB9["Block 9\n0x67fdc2\n0x67fdc2"]
    BB10["Block 10\n0x67fdbd\n0x67fdc0"]
    BB11["Block 11\n0x67fdc5\n0x67fece"]
    BB12["Block 12\n0x67fed9\n0x67fede"]
    BB13["Block 13\n0x67fed0\n0x67fed7"]
    BB14["Block 14\n0x67fee7\n0x67feef"]
    BB15["Block 15\n0x67ff00\n0x67ff10"]
    BB16["Block 16\n0x67ff16\n0x67ff30"]
    BB17["Block 17\n0x67ff36\n0x67ff43"]
    BB18["Block 18\n0x67ff45\n0x67ff45"]
    BB19["Block 19\n0x67ff4a\n0x67ff51"]
    BB20["Block 20\n0x67ff53\n0x67ff53"]
    BB21["Block 21\n0x67ff58\n0x67ffd7"]
    BB22["Block 22\n0x67ffd9\n0x680002"]
    BB23["Block 23\n0x680005\n0x68000c"]
    BB24["Block 24\n0x680012\n0x680015"]
    BB25["Block 25\n0x6800ed\n0x6801cb"]
    BB26["Block 26\n0x68001b\n0x68001d"]
    BB27["Block 27\n0x68001f\n0x680023"]
    BB28["Block 28\n0x680025\n0x680027"]
    BB29["Block 29\n0x680029\n0x68002b"]
    BB30["Block 30\n0x68002d\n0x680036"]
    BB31["Block 31\n0x68009d\n0x6800a6"]
    BB32["Block 32\n0x6800a8\n0x6800ad"]
    BB33["Block 33\n0x6800af\n0x6801cb"]
    BB34["Block 34\n0x6800d1\n0x6801cb"]
    BB35["Block 35\n0x6801b3\n0x6801cb"]
    BB36["Block 36\n0x68003c\n0x68004b"]
    BB37["Block 37\n0x680055\n0x680060"]
    BB38["Block 38\n0x68006a\n0x680073"]
    BB39["Block 39\n0x680079\n0x68007e"]
    BB40["Block 40\n0x6800f4\n0x680106"]
    BB41["Block 41\n0x680080\n0x68009b"]
    BB42["Block 42\n0x680109\n0x68010b"]
    BB43["Block 43\n0x680111\n0x680118"]
    BB44["Block 44\n0x68011e\n0x680120"]
    BB45["Block 45\n0x680126\n0x68012b"]
    BB46["Block 46\n0x68012d\n0x68013b"]
    BB47["Block 47\n0x680140\n0x680191"]
    BB48["Block 48\n0x68019f\n0x68019f"]
    BB49["Block 49\n0x680193\n0x68019d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB38
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB37
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB36
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB36
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB17
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB15
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    MORE["... 2 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67fd36 | 0x67fd52 | 0 | 2 |
| 1 | 0x67fd54 | 0x67fd54 | 1 | 1 |
| 2 | 0x67fd59 | 0x67fd6c | 2 | 2 |
| 3 | 0x67fd6e | 0x67fd6e | 1 | 1 |
| 4 | 0x67fd71 | 0x67fd8e | 2 | 2 |
| 5 | 0x67fd90 | 0x67fd9a | 1 | 2 |
| 6 | 0x67fdad | 0x67fdb3 | 1 | 1 |
| 7 | 0x67fd9c | 0x67fdab | 1 | 1 |
| 8 | 0x67fdb6 | 0x67fdbb | 3 | 2 |
| 9 | 0x67fdc2 | 0x67fdc2 | 1 | 1 |
| 10 | 0x67fdbd | 0x67fdc0 | 1 | 1 |
| 11 | 0x67fdc5 | 0x67fece | 2 | 2 |
| 12 | 0x67fed9 | 0x67fede | 1 | 1 |
| 13 | 0x67fed0 | 0x67fed7 | 1 | 1 |
| 14 | 0x67fee7 | 0x67feef | 2 | 2 |
| 15 | 0x67ff00 | 0x67ff10 | 2 | 2 |
| 16 | 0x67ff16 | 0x67ff30 | 1 | 1 |
| 17 | 0x67ff36 | 0x67ff43 | 2 | 2 |
| 18 | 0x67ff45 | 0x67ff45 | 1 | 1 |
| 19 | 0x67ff4a | 0x67ff51 | 2 | 2 |
| 20 | 0x67ff53 | 0x67ff53 | 1 | 1 |
| 21 | 0x67ff58 | 0x67ffd7 | 2 | 2 |
| 22 | 0x67ffd9 | 0x680002 | 1 | 1 |
| 23 | 0x680005 | 0x68000c | 2 | 2 |
| 24 | 0x680012 | 0x680015 | 1 | 2 |
| 25 | 0x6800ed | 0x6801cb | 2 | 0 |
| 26 | 0x68001b | 0x68001d | 1 | 2 |
| 27 | 0x68001f | 0x680023 | 1 | 1 |
| 28 | 0x680025 | 0x680027 | 2 | 2 |
| 29 | 0x680029 | 0x68002b | 1 | 2 |
| 30 | 0x68002d | 0x680036 | 1 | 2 |
| 31 | 0x68009d | 0x6800a6 | 2 | 2 |
| 32 | 0x6800a8 | 0x6800ad | 1 | 2 |
| 33 | 0x6800af | 0x6801cb | 1 | 0 |
| 34 | 0x6800d1 | 0x6801cb | 1 | 0 |
| 35 | 0x6801b3 | 0x6801cb | 1 | 0 |
| 36 | 0x68003c | 0x68004b | 2 | 2 |
| 37 | 0x680055 | 0x680060 | 2 | 2 |
| 38 | 0x68006a | 0x680073 | 2 | 2 |
| 39 | 0x680079 | 0x68007e | 1 | 2 |
| 40 | 0x6800f4 | 0x680106 | 1 | 1 |
| 41 | 0x680080 | 0x68009b | 1 | 1 |
| 42 | 0x680109 | 0x68010b | 3 | 2 |
| 43 | 0x680111 | 0x680118 | 1 | 2 |
| 44 | 0x68011e | 0x680120 | 1 | 2 |
| 45 | 0x680126 | 0x68012b | 1 | 2 |
| 46 | 0x68012d | 0x68013b | 1 | 1 |
| 47 | 0x680140 | 0x680191 | 2 | 2 |
| 48 | 0x68019f | 0x68019f | 1 | 1 |
| 49 | 0x680193 | 0x68019d | 1 | 1 |
| 50 | 0x6801a2 | 0x6801af | 2 | 1 |
| 51 | 0x6801b3 | 0x6801cb | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 1 |
| `fStack_5c` | local | 10 |
| `fStack_60` | local | 8 |
| `fVar13` | local | 3 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `iStack_64` | local | 29 |
| `iStack_70` | local | 19 |
| `iStack_74` | local | 28 |
| `iStack_7c` | local | 17 |
| `iStack_80` | local | 32 |
| `iVar10` | local | 6 |
| `iVar11` | local | 4 |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `pfVar7` | local | 4 |
| `ppvVar4` | local | 3 |
| `puStack_8` | local | 28 |
| `puVar6` | local | 3 |
| `pvStack_c` | local | 29 |
| `uStack_4` | local | 30 |
| `uStack_68` | local | 29 |
| `uStack_6c` | local | 17 |
| `uStack_78` | local | 23 |
| `uStack_84` | local | 29 |
| `uStack_88` | local | 26 |
| `uStack_8c` | local | 26 |
| `uStack_90` | local | 26 |
| `uVar1` | local | 1 |
| `uVar12` | local | 2 |
| `uVar8` | local | 4 |
| `uVar9` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_8 | undefined4 * |
| parameter | param_7 | undefined4 |
| parameter | param_2 | float * |
| parameter | param_1 | int |
| parameter | param_4 | undefined4 |
| parameter | param_3 | float * |
| parameter | param_6 | undefined4 |
| parameter | param_5 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x67a890, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x563470, 8) |
| call_arg | callee: (ram, 0x67de10, 8) |
| call_arg | callee: (ram, 0x67de10, 8) |
| call_arg | callee: (ram, 0x67de10, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0067fd36["FUN_0067fd36"]
    FUN_0040103c_caller["FUN_0040103c"]
    FUN_0040103c_caller --> FUN_0067fd36
    FUN_0067a890_callee["FUN_0067a890"]
    FUN_0067fd36 -->|"call"| FUN_0067a890_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_0067fd36 -->|"call"| FUN_0059c890_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0067fd36 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0067fd36 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0067fd36 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0067fd36 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0067fd36 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0067fd36 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0067fd36 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0067fd36 -->|"call"| FUN_00821b40_callee
    thunk_FUN_00408258_callee["thunk_FUN_00408258"]
    FUN_0067fd36 -->|"call"| thunk_FUN_00408258_callee
    thunk_FUN_0067de15_callee["thunk_FUN_0067de15"]
    FUN_0067fd36 -->|"call"| thunk_FUN_0067de15_callee
    thunk_FUN_0067de15_callee["thunk_FUN_0067de15"]
    FUN_0067fd36 -->|"call"| thunk_FUN_0067de15_callee
    thunk_FUN_0067de15_callee["thunk_FUN_0067de15"]
    FUN_0067fd36 -->|"call"| thunk_FUN_0067de15_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0067fd36 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0067fd36 -->|"call"| FUN_0054f1b0_callee
    FUN_0059bdd0_callee["FUN_0059bdd0"]
    FUN_0067fd36 -->|"call"| FUN_0059bdd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040103c` | `—` | `0x40103c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0067a890` | `—` | `0x67a890` | `0x67fd54` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x67fe20` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x67fe41` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x67fe46` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x67fe68` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x67fe6d` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x67fe8d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x67fe92` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x67feb4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x67febc` | No | No |  |
| `thunk_FUN_00408258` | `—` | `0x563470` | `0x67fed9` | No | Yes | FUN_00408258 |
| `thunk_FUN_0067de15` | `—` | `0x67de10` | `0x67ff9d` | No | Yes | FUN_0067de15 |
| `thunk_FUN_0067de15` | `—` | `0x67de10` | `0x67ffcd` | No | Yes | FUN_0067de15 |
| `thunk_FUN_0067de15` | `—` | `0x67de10` | `0x67fffd` | No | Yes | FUN_0067de15 |
| `FUN_0054f560` | `—` | `0x54f560` | `0x68012f` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x68013b` | No | No |  |
| `FUN_0059bdd0` | `—` | `0x59bdd0` | `0x680149` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x680160` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x680187` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x68019b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401042` | FUN_0040103c | — | UNCONDITIONAL_CALL | Yes | Yes |
