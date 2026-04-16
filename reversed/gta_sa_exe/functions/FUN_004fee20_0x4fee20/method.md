# Function: `FUN_004fee20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4fee20` |
| **Signature** | `undefined FUN_004fee20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x4fee20\n0x4fee5e"]
    BB1["Block 1\n0x4fee60\n0x4fee70"]
    BB2["Block 2\n0x4fee72\n0x4fee85"]
    BB3["Block 3\n0x4fee87\n0x4ff318"]
    BB4["Block 4\n0x4feea0\n0x4feecb"]
    BB5["Block 5\n0x4feee8\n0x4feee8"]
    BB6["Block 6\n0x4feecd\n0x4feedc"]
    BB7["Block 7\n0x4feede\n0x4feee6"]
    BB8["Block 8\n0x4feef0\n0x4fef31"]
    BB9["Block 9\n0x4fef33\n0x4fef33"]
    BB10["Block 10\n0x4fef38\n0x4fef40"]
    BB11["Block 11\n0x4fef47\n0x4fef47"]
    BB12["Block 12\n0x4fef42\n0x4fef45"]
    BB13["Block 13\n0x4fef4a\n0x4ff07c"]
    BB14["Block 14\n0x4ff07e\n0x4ff0a7"]
    BB15["Block 15\n0x4ff0ab\n0x4ff0bc"]
    BB16["Block 16\n0x4ff0be\n0x4ff0c2"]
    BB17["Block 17\n0x4ff0c8\n0x4ff0dd"]
    BB18["Block 18\n0x4ff0f8\n0x4ff109"]
    BB19["Block 19\n0x4ff0df\n0x4ff0f0"]
    BB20["Block 20\n0x4ff111\n0x4ff111"]
    BB21["Block 21\n0x4ff113\n0x4ff127"]
    BB22["Block 22\n0x4ff129\n0x4ff129"]
    BB23["Block 23\n0x4ff12e\n0x4ff136"]
    BB24["Block 24\n0x4ff13d\n0x4ff13d"]
    BB25["Block 25\n0x4ff138\n0x4ff13b"]
    BB26["Block 26\n0x4ff140\n0x4ff177"]
    BB27["Block 27\n0x4ff1d1\n0x4ff1dd"]
    BB28["Block 28\n0x4ff179\n0x4ff188"]
    BB29["Block 29\n0x4ff194\n0x4ff1cf"]
    BB30["Block 30\n0x4ff1e0\n0x4ff1e6"]
    BB31["Block 31\n0x4ff18a\n0x4ff192"]
    BB32["Block 32\n0x4ff1ea\n0x4ff1fb"]
    BB33["Block 33\n0x4ff23d\n0x4ff245"]
    BB34["Block 34\n0x4ff295\n0x4ff2df"]
    BB35["Block 35\n0x4ff247\n0x4ff293"]
    BB36["Block 36\n0x4ff1fd\n0x4ff1fd"]
    BB37["Block 37\n0x4ff200\n0x4ff204"]
    BB38["Block 38\n0x4ff206\n0x4ff209"]
    BB39["Block 39\n0x4ff20e\n0x4ff213"]
    BB40["Block 40\n0x4ff215\n0x4ff238"]
    BB41["Block 41\n0x4ff2e0\n0x4ff2e2"]
    BB42["Block 42\n0x4ff2e4\n0x4ff318"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB30
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB41
    BB35 -->|"fallthrough"| BB42
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB37
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4fee20 | 0x4fee5e | 0 | 2 |
| 1 | 0x4fee60 | 0x4fee70 | 1 | 2 |
| 2 | 0x4fee72 | 0x4fee85 | 2 | 2 |
| 3 | 0x4fee87 | 0x4ff318 | 2 | 0 |
| 4 | 0x4feea0 | 0x4feecb | 1 | 2 |
| 5 | 0x4feee8 | 0x4feee8 | 1 | 1 |
| 6 | 0x4feecd | 0x4feedc | 1 | 2 |
| 7 | 0x4feede | 0x4feee6 | 1 | 1 |
| 8 | 0x4feef0 | 0x4fef31 | 3 | 2 |
| 9 | 0x4fef33 | 0x4fef33 | 1 | 1 |
| 10 | 0x4fef38 | 0x4fef40 | 2 | 2 |
| 11 | 0x4fef47 | 0x4fef47 | 1 | 1 |
| 12 | 0x4fef42 | 0x4fef45 | 1 | 1 |
| 13 | 0x4fef4a | 0x4ff07c | 2 | 2 |
| 14 | 0x4ff07e | 0x4ff0a7 | 1 | 1 |
| 15 | 0x4ff0ab | 0x4ff0bc | 2 | 2 |
| 16 | 0x4ff0be | 0x4ff0c2 | 1 | 1 |
| 17 | 0x4ff0c8 | 0x4ff0dd | 2 | 2 |
| 18 | 0x4ff0f8 | 0x4ff109 | 1 | 2 |
| 19 | 0x4ff0df | 0x4ff0f0 | 1 | 2 |
| 20 | 0x4ff111 | 0x4ff111 | 2 | 1 |
| 21 | 0x4ff113 | 0x4ff127 | 3 | 2 |
| 22 | 0x4ff129 | 0x4ff129 | 1 | 1 |
| 23 | 0x4ff12e | 0x4ff136 | 2 | 2 |
| 24 | 0x4ff13d | 0x4ff13d | 1 | 1 |
| 25 | 0x4ff138 | 0x4ff13b | 1 | 1 |
| 26 | 0x4ff140 | 0x4ff177 | 2 | 2 |
| 27 | 0x4ff1d1 | 0x4ff1dd | 1 | 1 |
| 28 | 0x4ff179 | 0x4ff188 | 1 | 2 |
| 29 | 0x4ff194 | 0x4ff1cf | 1 | 1 |
| 30 | 0x4ff1e0 | 0x4ff1e6 | 2 | 1 |
| 31 | 0x4ff18a | 0x4ff192 | 1 | 1 |
| 32 | 0x4ff1ea | 0x4ff1fb | 2 | 2 |
| 33 | 0x4ff23d | 0x4ff245 | 1 | 2 |
| 34 | 0x4ff295 | 0x4ff2df | 1 | 1 |
| 35 | 0x4ff247 | 0x4ff293 | 1 | 1 |
| 36 | 0x4ff1fd | 0x4ff1fd | 1 | 1 |
| 37 | 0x4ff200 | 0x4ff204 | 2 | 2 |
| 38 | 0x4ff206 | 0x4ff209 | 1 | 1 |
| 39 | 0x4ff20e | 0x4ff213 | 2 | 2 |
| 40 | 0x4ff215 | 0x4ff238 | 1 | 1 |
| 41 | 0x4ff2e0 | 0x4ff2e2 | 2 | 1 |
| 42 | 0x4ff2e4 | 0x4ff318 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar12` | local | 2 |
| `fStack_84` | local | 11 |
| `fStack_88` | local | 4 |
| `fVar1` | local | 1 |
| `fVar10` | local | 1 |
| `fVar11` | local | 1 |
| `fVar16` | local | 10 |
| `fVar17` | local | 1 |
| `fVar18` | local | 1 |
| `fVar19` | local | 1 |
| `fVar2` | local | 9 |
| `fVar20` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `fVar8` | local | 1 |
| `fVar9` | local | 1 |
| `iVar15` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar13` | local | 6 |
| `pfVar14` | local | 6 |
| `puStack_8` | local | 33 |
| `pvStack_c` | local | 33 |
| `uStack_4` | local | 34 |
| `uVar21` | local | 3 |
| `uVar22` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| call_arg | callee: (ram, 0x4d9d90, 8) |
| call_arg | callee: (ram, 0x4d9d90, 8) |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4d9c50, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4f55c0, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4f93c0, 8) |
| call_arg | callee: (ram, 0x4f93c0, 8) |
| call_arg | callee: (ram, 0x4f93c0, 8) |
| call_arg | callee: (ram, 0x4f93c0, 8) |
| call_arg | callee: (ram, 0x4f93c0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004fee20["FUN_004fee20"]
    FUN_00501c5a_caller["FUN_00501c5a"]
    FUN_00501c5a_caller --> FUN_004fee20
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004fee20 -->|"call"| FUN_004d88c0_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004fee20 -->|"call"| FUN_004d88c0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_004fee20 -->|"call"| FUN_0059acd0_callee
    FUN_004d9d90_callee["FUN_004d9d90"]
    FUN_004fee20 -->|"call"| FUN_004d9d90_callee
    FUN_004d9d90_callee["FUN_004d9d90"]
    FUN_004fee20 -->|"call"| FUN_004d9d90_callee
    FUN_0059bbc0_callee["FUN_0059bbc0"]
    FUN_004fee20 -->|"call"| FUN_0059bbc0_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_004fee20 -->|"call"| FUN_0059c910_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004fee20 -->|"call"| FUN_004d9e50_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004fee20 -->|"call"| FUN_004d9e50_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004fee20 -->|"call"| FUN_004d9e50_callee
    FUN_004d9c50_callee["FUN_004d9c50"]
    FUN_004fee20 -->|"call"| FUN_004d9c50_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004fee20 -->|"call"| FUN_004d9e50_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004fee20 -->|"call"| FUN_004d9e50_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004fee20 -->|"call"| FUN_004d9e50_callee
    FUN_004f55c0_callee["FUN_004f55c0"]
    FUN_004fee20 -->|"call"| FUN_004f55c0_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004fee20 -->|"call"| FUN_004d9e50_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004fee20 -->|"call"| FUN_004d9e50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00501c5a` | `—` | `0x501c5a` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4fee69` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4fee7e` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x4fee96` | No | No |  |
| `FUN_004d9d90` | `—` | `0x4d9d90` | `0x4feefc` | No | No |  |
| `FUN_004d9d90` | `—` | `0x4d9d90` | `0x4fef0d` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x4fef22` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x4fef82` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4fefec` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4ff01e` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4ff038` | No | No |  |
| `FUN_004d9c50` | `—` | `0x4d9c50` | `0x4ff095` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4ff1ad` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4ff1bd` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4ff1d2` | No | No |  |
| `FUN_004f55c0` | `—` | `0x4f55c0` | `0x4ff209` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4ff216` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4ff248` | No | No |  |
| `FUN_004f93c0` | `—` | `0x4f93c0` | `0x4ff277` | No | No |  |
| `FUN_004f93c0` | `—` | `0x4f93c0` | `0x4ff2a7` | No | No |  |
| `FUN_004f93c0` | `—` | `0x4f93c0` | `0x4ff2ba` | No | No |  |
| `FUN_004f93c0` | `—` | `0x4f93c0` | `0x4ff2d1` | No | No |  |
| `FUN_004f93c0` | `—` | `0x4f93c0` | `0x4ff2e8` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x4ff2fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x501d8f` | FUN_00501c5a | — | UNCONDITIONAL_CALL | Yes | Yes |
