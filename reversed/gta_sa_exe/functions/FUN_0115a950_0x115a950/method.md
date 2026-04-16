# Function: `FUN_0115a950`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115a950` |
| **Signature** | `undefined FUN_0115a950(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 66 | **Edges:** 99

```mermaid
flowchart TD
    BB0["Block 0\n0x115a950\n0x115a990"]
    BB1["Block 1\n0x115a992\n0x115a99d"]
    BB2["Block 2\n0x115a99e\n0x115a9a6"]
    BB3["Block 3\n0x115a9b0\n0x115a9b7"]
    BB4["Block 4\n0x115a9bb\n0x115a9bb"]
    BB5["Block 5\n0x115a9bb\n0x115a9bb"]
    BB6["Block 6\n0x115a9bd\n0x115a9db"]
    BB7["Block 7\n0x115a9db\n0x115a9db"]
    BB8["Block 8\n0x115a9e0\n0x115a9ee"]
    BB9["Block 9\n0x115a9f0\n0x115a9f3"]
    BB10["Block 10\n0x115a9f9\n0x115aa09"]
    BB11["Block 11\n0x115aa10\n0x115aa4a"]
    BB12["Block 12\n0x115aa4a\n0x115aa4a"]
    BB13["Block 13\n0x115aa50\n0x115aa5e"]
    BB14["Block 14\n0x115aa60\n0x115aa63"]
    BB15["Block 15\n0x115aa69\n0x115aa89"]
    BB16["Block 16\n0x115aa90\n0x115aa90"]
    BB17["Block 17\n0x115aa90\n0x115aa90"]
    BB18["Block 18\n0x115aa92\n0x115aaba"]
    BB19["Block 19\n0x115aac0\n0x115aac9"]
    BB20["Block 20\n0x115aacb\n0x115aacd"]
    BB21["Block 21\n0x115aacf\n0x115aad1"]
    BB22["Block 22\n0x115aad7\n0x115abc5"]
    BB23["Block 23\n0x115abce\n0x115abce"]
    BB24["Block 24\n0x115abc7\n0x115abcc"]
    BB25["Block 25\n0x115abd3\n0x115abdf"]
    BB26["Block 26\n0x115abe2\n0x115abe9"]
    BB27["Block 27\n0x115abef\n0x115abf7"]
    BB28["Block 28\n0x115abfd\n0x115ac06"]
    BB29["Block 29\n0x115ac0c\n0x115ac18"]
    BB30["Block 30\n0x115ac24\n0x115ac28"]
    BB31["Block 31\n0x115ac2e\n0x115ac34"]
    BB32["Block 32\n0x115ac38\n0x115ac3b"]
    BB33["Block 33\n0x115ac3d\n0x115ac43"]
    BB34["Block 34\n0x115ac45\n0x115ac4d"]
    BB35["Block 35\n0x115ac4e\n0x115ac55"]
    BB36["Block 36\n0x115ac5b\n0x115ac63"]
    BB37["Block 37\n0x115ac65\n0x115ac70"]
    BB38["Block 38\n0x115ac71\n0x115ac82"]
    BB39["Block 39\n0x115ac84\n0x115ac8c"]
    BB40["Block 40\n0x115ac8e\n0x115ac9c"]
    BB41["Block 41\n0x115aca0\n0x115acb3"]
    BB42["Block 42\n0x115acb5\n0x115acb9"]
    BB43["Block 43\n0x115acc0\n0x115acc4"]
    BB44["Block 44\n0x115acce\n0x115acef"]
    BB45["Block 45\n0x115acc6\n0x115acca"]
    BB46["Block 46\n0x115acf2\n0x115acf6"]
    BB47["Block 47\n0x115acf8\n0x115ad09"]
    BB48["Block 48\n0x115ad0f\n0x115ad20"]
    BB49["Block 49\n0x115ad26\n0x115ad53"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB30
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB7
    BB9 -->|"branch false"| BB29
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB12
    BB14 -->|"branch false"| BB27
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB17
    BB18 -->|"branch false"| BB26
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB30
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB11
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB3
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB32
    BB33 -->|"branch true"| BB34
    BB35 -->|"branch false"| BB48
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB39
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB46
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB43
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB41
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 16 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115a950 | 0x115a990 | 0 | 2 |
| 1 | 0x115a992 | 0x115a99d | 1 | 0 |
| 2 | 0x115a99e | 0x115a9a6 | 1 | 2 |
| 3 | 0x115a9b0 | 0x115a9b7 | 2 | 1 |
| 4 | 0x115a9bb | 0x115a9bb | 2 | 2 |
| 5 | 0x115a9bb | 0x115a9bb | 1 | 1 |
| 6 | 0x115a9bd | 0x115a9db | 1 | 1 |
| 7 | 0x115a9db | 0x115a9db | 2 | 2 |
| 8 | 0x115a9e0 | 0x115a9ee | 1 | 1 |
| 9 | 0x115a9f0 | 0x115a9f3 | 1 | 2 |
| 10 | 0x115a9f9 | 0x115aa09 | 1 | 1 |
| 11 | 0x115aa10 | 0x115aa4a | 2 | 1 |
| 12 | 0x115aa4a | 0x115aa4a | 2 | 2 |
| 13 | 0x115aa50 | 0x115aa5e | 1 | 1 |
| 14 | 0x115aa60 | 0x115aa63 | 1 | 2 |
| 15 | 0x115aa69 | 0x115aa89 | 1 | 1 |
| 16 | 0x115aa90 | 0x115aa90 | 2 | 2 |
| 17 | 0x115aa90 | 0x115aa90 | 1 | 1 |
| 18 | 0x115aa92 | 0x115aaba | 1 | 2 |
| 19 | 0x115aac0 | 0x115aac9 | 1 | 2 |
| 20 | 0x115aacb | 0x115aacd | 1 | 2 |
| 21 | 0x115aacf | 0x115aad1 | 1 | 2 |
| 22 | 0x115aad7 | 0x115abc5 | 3 | 2 |
| 23 | 0x115abce | 0x115abce | 1 | 1 |
| 24 | 0x115abc7 | 0x115abcc | 1 | 1 |
| 25 | 0x115abd3 | 0x115abdf | 2 | 1 |
| 26 | 0x115abe2 | 0x115abe9 | 3 | 2 |
| 27 | 0x115abef | 0x115abf7 | 2 | 2 |
| 28 | 0x115abfd | 0x115ac06 | 1 | 2 |
| 29 | 0x115ac0c | 0x115ac18 | 2 | 2 |
| 30 | 0x115ac24 | 0x115ac28 | 4 | 2 |
| 31 | 0x115ac2e | 0x115ac34 | 1 | 1 |
| 32 | 0x115ac38 | 0x115ac3b | 2 | 2 |
| 33 | 0x115ac3d | 0x115ac43 | 1 | 2 |
| 34 | 0x115ac45 | 0x115ac4d | 1 | 0 |
| 35 | 0x115ac4e | 0x115ac55 | 1 | 2 |
| 36 | 0x115ac5b | 0x115ac63 | 1 | 2 |
| 37 | 0x115ac65 | 0x115ac70 | 1 | 0 |
| 38 | 0x115ac71 | 0x115ac82 | 1 | 1 |
| 39 | 0x115ac84 | 0x115ac8c | 2 | 2 |
| 40 | 0x115ac8e | 0x115ac9c | 1 | 1 |
| 41 | 0x115aca0 | 0x115acb3 | 2 | 2 |
| 42 | 0x115acb5 | 0x115acb9 | 1 | 1 |
| 43 | 0x115acc0 | 0x115acc4 | 2 | 2 |
| 44 | 0x115acce | 0x115acef | 1 | 1 |
| 45 | 0x115acc6 | 0x115acca | 1 | 2 |
| 46 | 0x115acf2 | 0x115acf6 | 3 | 2 |
| 47 | 0x115acf8 | 0x115ad09 | 1 | 1 |
| 48 | 0x115ad0f | 0x115ad20 | 2 | 1 |
| 49 | 0x115ad26 | 0x115ad53 | 2 | 2 |
| 50 | 0x115ad55 | 0x115ad5e | 1 | 1 |
| 51 | 0x115ad61 | 0x115ad66 | 2 | 2 |
| 52 | 0x115ad76 | 0x115ad78 | 1 | 1 |
| 53 | 0x115ad68 | 0x115ad72 | 1 | 2 |
| 54 | 0x115ad7a | 0x115ad7e | 3 | 2 |
| 55 | 0x115ad80 | 0x115ad84 | 1 | 1 |
| 56 | 0x115ad86 | 0x115ad89 | 2 | 2 |
| 57 | 0x115ad8b | 0x115ad95 | 1 | 2 |
| 58 | 0x115ada0 | 0x115adac | 2 | 2 |
| 59 | 0x115adb1 | 0x115adc4 | 1 | 1 |
| 60 | 0x115adae | 0x115adaf | 1 | 1 |
| 61 | 0x115adc7 | 0x115adcb | 2 | 2 |
| 62 | 0x115adcd | 0x115add0 | 1 | 2 |
| 63 | 0x115add2 | 0x115ade2 | 1 | 1 |
| 64 | 0x115ade6 | 0x115adf0 | 4 | 2 |
| 65 | 0x115adf4 | 0x115adfc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `acStack_110` | local | 21 |
| `aiStack_88` | local | 37 |
| `bStack_18d` | local | 3 |
| `bVar1` | local | 1 |
| `cStack_178` | local | 8 |
| `iStack_184` | local | 34 |
| `iStack_18c` | local | 8 |
| `iVar4` | local | 4 |
| `iVar5` | local | 19 |
| `iVar7` | local | 25 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pbStack_17c` | local | 38 |
| `pbVar2` | local | 1 |
| `pbVar6` | local | 12 |
| `pcVar8` | local | 4 |
| `puVar9` | local | 11 |
| `uStack_100` | local | 21 |
| `uStack_104` | local | 21 |
| `uStack_108` | local | 21 |
| `uStack_126` | local | 19 |
| `uStack_12a` | local | 19 |
| `uStack_12e` | local | 19 |
| `uStack_132` | local | 19 |
| `uStack_136` | local | 19 |
| `uStack_13a` | local | 19 |
| `uStack_13e` | local | 19 |
| `uStack_142` | local | 19 |
| `uStack_14c` | local | 34 |
| `uStack_16c` | local | 34 |
| `uStack_170` | local | 34 |
| `uStack_174` | local | 34 |
| `uStack_175` | local | 8 |
| `uStack_176` | local | 8 |
| `uStack_177` | local | 8 |
| `uStack_17f` | local | 34 |
| `uStack_180` | local | 34 |
| `uStack_f0` | local | 21 |
| `uStack_f4` | local | 21 |
| `uStack_f8` | local | 21 |
| `uStack_fc` | local | 21 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1422eb8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x1422f10, 4) |
| call_arg | callee: (unique, 0x100002d4, 4) |
| call_arg | callee: (ram, 0x1422f10, 4) |
| call_arg | callee: (unique, 0x10000354, 4) |
| global_write | addr: (unique, 0x100003ba, 4) |
| global_write | addr: (unique, 0x100003be, 4) |
| global_write | addr: (unique, 0x100003c2, 4) |
| global_write | addr: (unique, 0x100003c6, 4) |
| call_arg | callee: (ram, 0x115a600, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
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
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0115a950["FUN_0115a950"]
    FUN_01157eb0_caller["FUN_01157eb0"]
    FUN_01157eb0_caller --> FUN_0115a950
    None_callee[""]
    FUN_0115a950 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0115a950 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0115a950 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0115a950 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0115a950 --->|"indirect"| None_callee
    FUN_0115a600_callee["FUN_0115a600"]
    FUN_0115a950 -->|"call"| FUN_0115a600_callee
    FUN_01159bf0_callee["FUN_01159bf0"]
    FUN_0115a950 -->|"call"| FUN_01159bf0_callee
    FUN_0115a0c0_callee["FUN_0115a0c0"]
    FUN_0115a950 -->|"call"| FUN_0115a0c0_callee
    None_callee[""]
    FUN_0115a950 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0115a950 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0115a950 --->|"indirect"| None_callee
    FUN_0115a850_callee["FUN_0115a850"]
    FUN_0115a950 -->|"call"| FUN_0115a850_callee
    None_callee[""]
    FUN_0115a950 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0115a950 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0115a950 --->|"indirect"| None_callee
    _memmove_callee["_memmove"]
    FUN_0115a950 -->|"call"| _memmove_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01157eb0` | `—` | `0x1157eb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1422eb8, 4)` | `—` | `(ram, 0x1422eb8, 4)` | `0x115a983` | Yes | No |  |
| `(ram, 0x1422f10, 4)` | `—` | `(ram, 0x1422f10, 4)` | `0x115a9ca` | Yes | No |  |
| `(unique, 0x100002d4, 4)` | `—` | `(unique, 0x100002d4, 4)` | `0x115a9e2` | Yes | No |  |
| `(ram, 0x1422f10, 4)` | `—` | `(ram, 0x1422f10, 4)` | `0x115aa39` | Yes | No |  |
| `(unique, 0x10000354, 4)` | `—` | `(unique, 0x10000354, 4)` | `0x115aa52` | Yes | No |  |
| `FUN_0115a600` | `—` | `0x115a600` | `0x115aaab` | No | No |  |
| `FUN_01159bf0` | `—` | `0x1159bf0` | `0x115abc7` | No | No |  |
| `FUN_0115a0c0` | `—` | `0x115a0c0` | `0x115abce` | No | No |  |
| `(ram, 0x1422ea8, 4)` | `—` | `(ram, 0x1422ea8, 4)` | `0x115ac5b` | Yes | No |  |
| `(ram, 0x1422eb4, 4)` | `—` | `(ram, 0x1422eb4, 4)` | `0x115ac79` | Yes | No |  |
| `(ram, 0x1422eac, 4)` | `—` | `(ram, 0x1422eac, 4)` | `0x115ac93` | Yes | No |  |
| `FUN_0115a850` | `—` | `0x115a850` | `0x115aca9` | No | No |  |
| `(ram, 0x1422eac, 4)` | `—` | `(ram, 0x1422eac, 4)` | `0x115ad00` | Yes | No |  |
| `(ram, 0x1422eb0, 4)` | `—` | `(ram, 0x1422eb0, 4)` | `0x115ad09` | Yes | No |  |
| `(ram, 0x15576ee, 4)` | `—` | `(ram, 0x15576ee, 4)` | `0x115ad4a` | Yes | No |  |
| `_memmove` | `—` | `0x115be10` | `0x115adbf` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1157ed2` | FUN_01157eb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
