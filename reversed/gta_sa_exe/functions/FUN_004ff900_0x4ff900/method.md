# Function: `FUN_004ff900`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ff900` |
| **Signature** | `undefined FUN_004ff900(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x4ff900\n0x4ff95a"]
    BB1["Block 1\n0x4ff95c\n0x4ffd53"]
    BB2["Block 2\n0x4ff975\n0x4ff999"]
    BB3["Block 3\n0x4ffa0e\n0x4ffa23"]
    BB4["Block 4\n0x4ff9e5\n0x4ffa0c"]
    BB5["Block 5\n0x4ff9bd\n0x4ff9e3"]
    BB6["Block 6\n0x4ff9a0\n0x4ff9bb"]
    BB7["Block 7\n0x4ffa35\n0x4ffa3e"]
    BB8["Block 8\n0x4ffa40\n0x4ffa40"]
    BB9["Block 9\n0x4ffa42\n0x4ffa4f"]
    BB10["Block 10\n0x4ffa56\n0x4ffa6e"]
    BB11["Block 11\n0x4ffa70\n0x4ffa70"]
    BB12["Block 12\n0x4ffa75\n0x4ffa7d"]
    BB13["Block 13\n0x4ffa84\n0x4ffa84"]
    BB14["Block 14\n0x4ffa7f\n0x4ffa82"]
    BB15["Block 15\n0x4ffa87\n0x4ffb19"]
    BB16["Block 16\n0x4ffb1b\n0x4ffb25"]
    BB17["Block 17\n0x4ffb29\n0x4ffb4b"]
    BB18["Block 18\n0x4ffb4d\n0x4ffb4d"]
    BB19["Block 19\n0x4ffb55\n0x4ffb67"]
    BB20["Block 20\n0x4ffb69\n0x4ffb73"]
    BB21["Block 21\n0x4ffb77\n0x4ffbf2"]
    BB22["Block 22\n0x4ffc00\n0x4ffc0c"]
    BB23["Block 23\n0x4ffbf4\n0x4ffbfe"]
    BB24["Block 24\n0x4ffc12\n0x4ffc6e"]
    BB25["Block 25\n0x4ffc70\n0x4ffc74"]
    BB26["Block 26\n0x4ffc7a\n0x4ffc8f"]
    BB27["Block 27\n0x4ffcaa\n0x4ffcbb"]
    BB28["Block 28\n0x4ffc91\n0x4ffca2"]
    BB29["Block 29\n0x4ffcbd\n0x4ffcbd"]
    BB30["Block 30\n0x4ffcbf\n0x4ffd24"]
    BB31["Block 31\n0x4ffd29\n0x4ffd53"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"switch case"| BB6
    BB2 -->|"switch case"| BB5
    BB2 -->|"switch case"| BB8
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB31
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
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
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ff900 | 0x4ff95a | 0 | 2 |
| 1 | 0x4ff95c | 0x4ffd53 | 1 | 0 |
| 2 | 0x4ff975 | 0x4ff999 | 1 | 5 |
| 3 | 0x4ffa0e | 0x4ffa23 | 1 | 1 |
| 4 | 0x4ff9e5 | 0x4ffa0c | 1 | 1 |
| 5 | 0x4ff9bd | 0x4ff9e3 | 1 | 1 |
| 6 | 0x4ff9a0 | 0x4ff9bb | 1 | 1 |
| 7 | 0x4ffa35 | 0x4ffa3e | 4 | 2 |
| 8 | 0x4ffa40 | 0x4ffa40 | 2 | 1 |
| 9 | 0x4ffa42 | 0x4ffa4f | 2 | 2 |
| 10 | 0x4ffa56 | 0x4ffa6e | 1 | 2 |
| 11 | 0x4ffa70 | 0x4ffa70 | 1 | 1 |
| 12 | 0x4ffa75 | 0x4ffa7d | 2 | 2 |
| 13 | 0x4ffa84 | 0x4ffa84 | 1 | 1 |
| 14 | 0x4ffa7f | 0x4ffa82 | 1 | 1 |
| 15 | 0x4ffa87 | 0x4ffb19 | 2 | 2 |
| 16 | 0x4ffb1b | 0x4ffb25 | 1 | 1 |
| 17 | 0x4ffb29 | 0x4ffb4b | 2 | 2 |
| 18 | 0x4ffb4d | 0x4ffb4d | 1 | 1 |
| 19 | 0x4ffb55 | 0x4ffb67 | 2 | 2 |
| 20 | 0x4ffb69 | 0x4ffb73 | 1 | 1 |
| 21 | 0x4ffb77 | 0x4ffbf2 | 2 | 2 |
| 22 | 0x4ffc00 | 0x4ffc0c | 1 | 1 |
| 23 | 0x4ffbf4 | 0x4ffbfe | 1 | 1 |
| 24 | 0x4ffc12 | 0x4ffc6e | 2 | 2 |
| 25 | 0x4ffc70 | 0x4ffc74 | 1 | 1 |
| 26 | 0x4ffc7a | 0x4ffc8f | 2 | 2 |
| 27 | 0x4ffcaa | 0x4ffcbb | 1 | 2 |
| 28 | 0x4ffc91 | 0x4ffca2 | 1 | 2 |
| 29 | 0x4ffcbd | 0x4ffcbd | 2 | 1 |
| 30 | 0x4ffcbf | 0x4ffd24 | 3 | 1 |
| 31 | 0x4ffd29 | 0x4ffd53 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar9` | local | 1 |
| `fStack_80` | local | 3 |
| `fStack_84` | local | 5 |
| `fStack_8c` | local | 5 |
| `fVar1` | local | 3 |
| `fVar13` | local | 1 |
| `fVar14` | local | 1 |
| `fVar15` | local | 1 |
| `fVar16` | local | 8 |
| `fVar17` | local | 5 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `fVar8` | local | 1 |
| `iVar12` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 2 |
| `pfVar10` | local | 3 |
| `pfVar11` | local | 4 |
| `puStack_8` | local | 16 |
| `pvStack_c` | local | 17 |
| `uStack_4` | local | 16 |
| `uStack_88` | local | 5 |
| `uStack_90` | local | 5 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | float |
| parameter | param_3 | float |
| parameter | param_5 | float |
| parameter | param_2 | float |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| call_arg | callee: (ram, 0x4f55c0, 8) |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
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
    FUN_004ff900["FUN_004ff900"]
    FUN_00501650_caller["FUN_00501650"]
    FUN_00501650_caller --> FUN_004ff900
    FUN_00501960_caller["FUN_00501960"]
    FUN_00501960_caller --> FUN_004ff900
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004ff900 -->|"call"| FUN_004d88c0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_004ff900 -->|"call"| FUN_0059acd0_callee
    FUN_004f55c0_callee["FUN_004f55c0"]
    FUN_004ff900 -->|"call"| FUN_004f55c0_callee
    FUN_0059bbc0_callee["FUN_0059bbc0"]
    FUN_004ff900 -->|"call"| FUN_0059bbc0_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_004ff900 -->|"call"| FUN_0059c910_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004ff900 -->|"call"| FUN_004d9e50_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004ff900 -->|"call"| FUN_004d9e50_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004ff900 -->|"call"| FUN_004d9e50_callee
    FUN_004f93c0_callee["FUN_004f93c0"]
    FUN_004ff900 -->|"call"| FUN_004f93c0_callee
    FUN_004f93c0_callee["FUN_004f93c0"]
    FUN_004ff900 -->|"call"| FUN_004f93c0_callee
    FUN_004f93c0_callee["FUN_004f93c0"]
    FUN_004ff900 -->|"call"| FUN_004f93c0_callee
    FUN_004f93c0_callee["FUN_004f93c0"]
    FUN_004ff900 -->|"call"| FUN_004f93c0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_004ff900 -->|"call"| FUN_0059acd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00501650` | `—` | `0x501650` |
| `FUN_00501960` | `—` | `0x501960` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4ff953` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x4ff96b` | No | No |  |
| `FUN_004f55c0` | `—` | `0x4f55c0` | `0x4ffa45` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x4ffa5f` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x4ffabf` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4ffb97` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4ffbca` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4ffc1a` | No | No |  |
| `FUN_004f93c0` | `—` | `0x4f93c0` | `0x4ffcd9` | No | No |  |
| `FUN_004f93c0` | `—` | `0x4f93c0` | `0x4ffcec` | No | No |  |
| `FUN_004f93c0` | `—` | `0x4f93c0` | `0x4ffd0d` | No | No |  |
| `FUN_004f93c0` | `—` | `0x4f93c0` | `0x4ffd24` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x4ffd38` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x501946` | FUN_00501650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x501a9c` | FUN_00501960 | — | UNCONDITIONAL_CALL | Yes | Yes |
