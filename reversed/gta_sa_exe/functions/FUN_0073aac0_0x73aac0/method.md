# Function: `FUN_0073aac0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73aac0` |
| **Signature** | `undefined FUN_0073aac0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x73aac0\n0x73aaf6"]
    BB1["Block 1\n0x73aaf8\n0x73ab12"]
    BB2["Block 2\n0x73ab14\n0x73ab18"]
    BB3["Block 3\n0x73ab1a\n0x73ab1e"]
    BB4["Block 4\n0x73ab20\n0x73ab24"]
    BB5["Block 5\n0x73ab26\n0x73ab2a"]
    BB6["Block 6\n0x73ab2c\n0x73ab30"]
    BB7["Block 7\n0x73ab32\n0x73ab36"]
    BB8["Block 8\n0x73ab38\n0x73ab3c"]
    BB9["Block 9\n0x73ab3e\n0x73ab42"]
    BB10["Block 10\n0x73ab44\n0x73aea5"]
    BB11["Block 11\n0x73ab4b\n0x73abcf"]
    BB12["Block 12\n0x73abd1\n0x73abdb"]
    BB13["Block 13\n0x73abe1\n0x73ac5b"]
    BB14["Block 14\n0x73ac5d\n0x73ac60"]
    BB15["Block 15\n0x73ac66\n0x73ac78"]
    BB16["Block 16\n0x73ac7a\n0x73ac7a"]
    BB17["Block 17\n0x73ac7d\n0x73ac8f"]
    BB18["Block 18\n0x73ac91\n0x73ac91"]
    BB19["Block 19\n0x73ac94\n0x73aca3"]
    BB20["Block 20\n0x73acaa\n0x73acaa"]
    BB21["Block 21\n0x73aca5\n0x73aca8"]
    BB22["Block 22\n0x73acad\n0x73ace7"]
    BB23["Block 23\n0x73acea\n0x73acf1"]
    BB24["Block 24\n0x73acf6\n0x73acf8"]
    BB25["Block 25\n0x73acfa\n0x73ad02"]
    BB26["Block 26\n0x73ad05\n0x73ad0d"]
    BB27["Block 27\n0x73ad10\n0x73ad16"]
    BB28["Block 28\n0x73ad18\n0x73ad1b"]
    BB29["Block 29\n0x73ad21\n0x73ad21"]
    BB30["Block 30\n0x73ad1d\n0x73ad1f"]
    BB31["Block 31\n0x73ad23\n0x73add6"]
    BB32["Block 32\n0x73add8\n0x73addb"]
    BB33["Block 33\n0x73ade1\n0x73ade1"]
    BB34["Block 34\n0x73addd\n0x73addf"]
    BB35["Block 35\n0x73ade3\n0x73aea5"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB23
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73aac0 | 0x73aaf6 | 0 | 2 |
| 1 | 0x73aaf8 | 0x73ab12 | 1 | 2 |
| 2 | 0x73ab14 | 0x73ab18 | 1 | 2 |
| 3 | 0x73ab1a | 0x73ab1e | 1 | 2 |
| 4 | 0x73ab20 | 0x73ab24 | 1 | 2 |
| 5 | 0x73ab26 | 0x73ab2a | 1 | 2 |
| 6 | 0x73ab2c | 0x73ab30 | 1 | 2 |
| 7 | 0x73ab32 | 0x73ab36 | 1 | 2 |
| 8 | 0x73ab38 | 0x73ab3c | 1 | 2 |
| 9 | 0x73ab3e | 0x73ab42 | 1 | 2 |
| 10 | 0x73ab44 | 0x73aea5 | 1 | 0 |
| 11 | 0x73ab4b | 0x73abcf | 10 | 2 |
| 12 | 0x73abd1 | 0x73abdb | 1 | 1 |
| 13 | 0x73abe1 | 0x73ac5b | 2 | 2 |
| 14 | 0x73ac5d | 0x73ac60 | 1 | 2 |
| 15 | 0x73ac66 | 0x73ac78 | 2 | 2 |
| 16 | 0x73ac7a | 0x73ac7a | 1 | 1 |
| 17 | 0x73ac7d | 0x73ac8f | 2 | 2 |
| 18 | 0x73ac91 | 0x73ac91 | 1 | 1 |
| 19 | 0x73ac94 | 0x73aca3 | 2 | 2 |
| 20 | 0x73acaa | 0x73acaa | 1 | 1 |
| 21 | 0x73aca5 | 0x73aca8 | 1 | 1 |
| 22 | 0x73acad | 0x73ace7 | 2 | 1 |
| 23 | 0x73acea | 0x73acf1 | 2 | 2 |
| 24 | 0x73acf6 | 0x73acf8 | 1 | 2 |
| 25 | 0x73acfa | 0x73ad02 | 1 | 2 |
| 26 | 0x73ad05 | 0x73ad0d | 2 | 1 |
| 27 | 0x73ad10 | 0x73ad16 | 3 | 2 |
| 28 | 0x73ad18 | 0x73ad1b | 1 | 2 |
| 29 | 0x73ad21 | 0x73ad21 | 2 | 1 |
| 30 | 0x73ad1d | 0x73ad1f | 1 | 1 |
| 31 | 0x73ad23 | 0x73add6 | 2 | 2 |
| 32 | 0x73add8 | 0x73addb | 1 | 2 |
| 33 | 0x73ade1 | 0x73ade1 | 2 | 1 |
| 34 | 0x73addd | 0x73addf | 1 | 1 |
| 35 | 0x73ade3 | 0x73aea5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 1 |
| `fStack_78` | local | 7 |
| `fStack_7c` | local | 7 |
| `fStack_80` | local | 7 |
| `fStack_84` | local | 11 |
| `fStack_88` | local | 11 |
| `fStack_8c` | local | 11 |
| `fStack_90` | local | 12 |
| `fStack_94` | local | 22 |
| `fStack_98` | local | 22 |
| `fStack_9c` | local | 22 |
| `fVar2` | local | 2 |
| `fVar3` | local | 2 |
| `fVar4` | local | 2 |
| `iStack_4` | local | 24 |
| `iVar6` | local | 16 |
| `iVar8` | local | 4 |
| `iVar9` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 24 |
| `puVar11` | local | 3 |
| `puVar16` | local | 4 |
| `pvStack_c` | local | 24 |
| `sVar1` | local | 1 |
| `uVar10` | local | 2 |
| `uVar12` | local | 2 |
| `uVar13` | local | 2 |
| `uVar14` | local | 2 |
| `uVar15` | local | 2 |
| `uVar17` | local | 6 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x736010, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53f9a0, 8) |
| call_arg | callee: (ram, 0x50a970, 8) |
| call_arg | callee: (ram, 0x532010, 8) |
| call_arg | callee: (ram, 0x4ac610, 8) |
| call_arg | callee: (ram, 0x4aba50, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x4b1fd0, 8) |
| call_arg | callee: (ram, 0x4aba50, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x602590, 8) |
| call_arg | callee: (ram, 0x4b2070, 8) |
| call_arg | callee: (ram, 0x4ac720, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0073aac0["FUN_0073aac0"]
    FUN_00742300_caller["FUN_00742300"]
    FUN_00742300_caller --> FUN_0073aac0
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0073aac0 -->|"call"| FUN_0056e210_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_0073aac0 -->|"call"| FUN_00743c60_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0073aac0 -->|"call"| FUN_0059c910_callee
    FUN_00736010_callee["FUN_00736010"]
    FUN_0073aac0 -->|"call"| FUN_00736010_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0073aac0 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0073aac0 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0073aac0 -->|"call"| FUN_0056e210_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0073aac0 -->|"call"| FUN_0053fb70_callee
    FUN_0053f9a0_callee["FUN_0053f9a0"]
    FUN_0073aac0 -->|"call"| FUN_0053f9a0_callee
    FUN_0050a970_callee["FUN_0050a970"]
    FUN_0073aac0 -->|"call"| FUN_0050a970_callee
    FUN_00532010_callee["FUN_00532010"]
    FUN_0073aac0 -->|"call"| FUN_00532010_callee
    FUN_004ac610_callee["FUN_004ac610"]
    FUN_0073aac0 -->|"call"| FUN_004ac610_callee
    FUN_004aba50_callee["FUN_004aba50"]
    FUN_0073aac0 -->|"call"| FUN_004aba50_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_0073aac0 -->|"call"| FUN_004ab420_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0073aac0 -->|"call"| FUN_0059c910_callee
    FUN_004b1fd0_callee["FUN_004b1fd0"]
    FUN_0073aac0 -->|"call"| FUN_004b1fd0_callee
    FUN_004aba50_callee["FUN_004aba50"]
    FUN_0073aac0 -->|"call"| FUN_004aba50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00742300` | `—` | `0x742300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x73aae5` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x73ab51` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x73abe5` | No | No |  |
| `FUN_00736010` | `—` | `0x736010` | `0x73ac4b` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x73ac68` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x73ac7f` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x73ac96` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x73acc9` | No | No |  |
| `FUN_0053f9a0` | `—` | `0x53f9a0` | `0x73acd3` | No | No |  |
| `FUN_0050a970` | `—` | `0x50a970` | `0x73ace2` | No | No |  |
| `FUN_00532010` | `—` | `0x532010` | `0x73ad08` | No | No |  |
| `FUN_004ac610` | `—` | `0x4ac610` | `0x73ada4` | No | No |  |
| `FUN_004aba50` | `—` | `0x4aba50` | `0x73adbb` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x73adc2` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x73adcb` | No | No |  |
| `FUN_004b1fd0` | `—` | `0x4b1fd0` | `0x73ae39` | No | No |  |
| `FUN_004aba50` | `—` | `0x4aba50` | `0x73ae4d` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x73ae54` | No | No |  |
| `FUN_00602590` | `—` | `0x602590` | `0x73ae61` | No | No |  |
| `FUN_004b2070` | `—` | `0x4b2070` | `0x73ae72` | No | No |  |
| `FUN_004ac720` | `—` | `0x4ac720` | `0x73ae86` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7424cb` | FUN_00742300 | — | UNCONDITIONAL_CALL | Yes | Yes |
