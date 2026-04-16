# Function: `FUN_00701780`

| Property | Value |
| -------- | ----- |
| **Address** | `0x701780` |
| **Signature** | `undefined FUN_00701780(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x701780\n0x7017a5"]
    BB1["Block 1\n0x7018a8\n0x7018af"]
    BB2["Block 2\n0x7017ab\n0x7017f8"]
    BB3["Block 3\n0x7017fa\n0x70184a"]
    BB4["Block 4\n0x70184e\n0x70187d"]
    BB5["Block 5\n0x70187f\n0x70188c"]
    BB6["Block 6\n0x70188f\n0x7018a6"]
    BB7["Block 7\n0x7018b1\n0x701974"]
    BB8["Block 8\n0x701976\n0x70199c"]
    BB9["Block 9\n0x70199f\n0x7019f7"]
    BB10["Block 10\n0x701e84\n0x701fba"]
    BB11["Block 11\n0x7019fd\n0x701a61"]
    BB12["Block 12\n0x701a70\n0x701aa0"]
    BB13["Block 13\n0x701aa6\n0x701b2f"]
    BB14["Block 14\n0x701b33\n0x701b35"]
    BB15["Block 15\n0x701b37\n0x701b4d"]
    BB16["Block 16\n0x701b51\n0x701b5e"]
    BB17["Block 17\n0x701b60\n0x701b68"]
    BB18["Block 18\n0x701b6c\n0x701b6e"]
    BB19["Block 19\n0x701b70\n0x701b86"]
    BB20["Block 20\n0x701b8a\n0x701b99"]
    BB21["Block 21\n0x701b9b\n0x701ba3"]
    BB22["Block 22\n0x701ba7\n0x701dd0"]
    BB23["Block 23\n0x701dd6\n0x701e64"]
    BB24["Block 24\n0x701e6a\n0x701e73"]
    BB25["Block 25\n0x701fbf\n0x701fd3"]
    BB26["Block 26\n0x701fd5\n0x701fee"]
    BB27["Block 27\n0x701ff1\n0x70205d"]
    BB28["Block 28\n0x70205f\n0x70206b"]
    BB29["Block 29\n0x70206e\n0x702071"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB25
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB12
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x701780 | 0x7017a5 | 0 | 2 |
| 1 | 0x7018a8 | 0x7018af | 1 | 1 |
| 2 | 0x7017ab | 0x7017f8 | 1 | 2 |
| 3 | 0x7017fa | 0x70184a | 1 | 1 |
| 4 | 0x70184e | 0x70187d | 2 | 2 |
| 5 | 0x70187f | 0x70188c | 1 | 1 |
| 6 | 0x70188f | 0x7018a6 | 2 | 1 |
| 7 | 0x7018b1 | 0x701974 | 2 | 2 |
| 8 | 0x701976 | 0x70199c | 1 | 1 |
| 9 | 0x70199f | 0x7019f7 | 2 | 2 |
| 10 | 0x701e84 | 0x701fba | 1 | 1 |
| 11 | 0x7019fd | 0x701a61 | 1 | 1 |
| 12 | 0x701a70 | 0x701aa0 | 2 | 2 |
| 13 | 0x701aa6 | 0x701b2f | 1 | 1 |
| 14 | 0x701b33 | 0x701b35 | 2 | 2 |
| 15 | 0x701b37 | 0x701b4d | 1 | 1 |
| 16 | 0x701b51 | 0x701b5e | 2 | 2 |
| 17 | 0x701b60 | 0x701b68 | 1 | 1 |
| 18 | 0x701b6c | 0x701b6e | 2 | 2 |
| 19 | 0x701b70 | 0x701b86 | 1 | 1 |
| 20 | 0x701b8a | 0x701b99 | 2 | 2 |
| 21 | 0x701b9b | 0x701ba3 | 1 | 1 |
| 22 | 0x701ba7 | 0x701dd0 | 2 | 2 |
| 23 | 0x701dd6 | 0x701e64 | 1 | 1 |
| 24 | 0x701e6a | 0x701e73 | 2 | 2 |
| 25 | 0x701fbf | 0x701fd3 | 2 | 2 |
| 26 | 0x701fd5 | 0x701fee | 1 | 1 |
| 27 | 0x701ff1 | 0x70205d | 2 | 2 |
| 28 | 0x70205f | 0x70206b | 1 | 1 |
| 29 | 0x70206e | 0x702071 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar21` | local | 1 |
| `fVar2` | local | 3 |
| `fVar3` | local | 1 |
| `iStack_2c` | local | 5 |
| `iStack_30` | local | 5 |
| `iVar10` | local | 14 |
| `iVar11` | local | 2 |
| `iVar14` | local | 1 |
| `iVar15` | local | 1 |
| `iVar16` | local | 5 |
| `iVar18` | local | 3 |
| `iVar20` | local | 8 |
| `iVar4` | local | 2 |
| `iVar5` | local | 1 |
| `iVar6` | local | 1 |
| `iVar7` | local | 1 |
| `iVar8` | local | 11 |
| `iVar9` | local | 11 |
| `param_1` | param | 8 |
| `param_2` | param | 73 |
| `piVar1` | local | 1 |
| `sVar17` | local | 2 |
| `uVar12` | local | 1 |
| `uVar13` | local | 1 |
| `uVar19` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ee340, 8) |
| call_arg | callee: (ram, 0x700cc0, 8) |
| call_arg | callee: (ram, 0x700d70, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x700ec0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x49e650, 8) |
| call_arg | callee: (ram, 0x700e00, 8) |
| call_arg | callee: (ram, 0x701450, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7ee180, 8) |
| call_arg | callee: (ram, 0x7fb060, 8) |
| call_arg | callee: (ram, 0x7faf50, 8) |
| call_arg | callee: (ram, 0x7fb110, 8) |
| call_arg | callee: (ram, 0x619450, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00701780["FUN_00701780"]
    FUN_007046e0_caller["FUN_007046e0"]
    FUN_007046e0_caller --> FUN_00701780
    FUN_007ee340_callee["FUN_007ee340"]
    FUN_00701780 -->|"call"| FUN_007ee340_callee
    thunk_FUN_00409aaa_callee["thunk_FUN_00409aaa"]
    FUN_00701780 -->|"call"| thunk_FUN_00409aaa_callee
    FUN_00700d70_callee["FUN_00700d70"]
    FUN_00701780 -->|"call"| FUN_00700d70_callee
    None_callee[""]
    FUN_00701780 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00701780 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00701780 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00701780 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00701780 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00701780 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00701780 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00701780 --->|"indirect"| None_callee
    FUN_00700ec0_callee["FUN_00700ec0"]
    FUN_00701780 -->|"call"| FUN_00700ec0_callee
    None_callee[""]
    FUN_00701780 --->|"indirect"| None_callee
    thunk_FUN_00404d1e_callee["thunk_FUN_00404d1e"]
    FUN_00701780 -->|"call"| thunk_FUN_00404d1e_callee
    FUN_00700e00_callee["FUN_00700e00"]
    FUN_00701780 -->|"call"| FUN_00700e00_callee
    FUN_00701450_callee["FUN_00701450"]
    FUN_00701780 -->|"call"| FUN_00701450_callee
    None_callee[""]
    FUN_00701780 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007046e0` | `—` | `0x7046e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ee340` | `—` | `0x7ee340` | `0x7017c7` | No | No |  |
| `thunk_FUN_00409aaa` | `—` | `0x700cc0` | `0x7017cc` | No | Yes | FUN_00409aaa |
| `FUN_00700d70` | `—` | `0x700d70` | `0x7017d1` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7017df` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7017ec` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x701804` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x701810` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x70181d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x70182a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x701837` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x701844` | Yes | No |  |
| `FUN_00700ec0` | `—` | `0x700ec0` | `0x70186f` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x701889` | Yes | No |  |
| `thunk_FUN_00404d1e` | `—` | `0x49e650` | `0x70189c` | No | Yes | FUN_00404d1e |
| `FUN_00700e00` | `—` | `0x700e00` | `0x7018a1` | No | No |  |
| `FUN_00701450` | `—` | `0x701450` | `0x7018e5` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7018f4` | Yes | No |  |
| `FUN_007ee180` | `—` | `0x7ee180` | `0x7018fe` | No | No |  |
| `FUN_007fb060` | `—` | `0x7fb060` | `0x701909` | No | No |  |
| `FUN_007faf50` | `—` | `0x7faf50` | `0x70191a` | No | No |  |
| `FUN_007fb110` | `—` | `0x7fb110` | `0x70191f` | No | No |  |
| `thunk_FUN_00745210` | `—` | `0x619450` | `0x70192a` | No | Yes | FUN_00745210 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x701944` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x701951` | Yes | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x701961` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x70197f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x70198c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x701999` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7019a7` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7019b3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7019c4` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7019d1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7019de` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7019ea` | Yes | No |  |
| `_rand` | `—` | `0x821b1e` | `0x701aac` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x701ace` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x701aea` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x701b0c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x701dc5` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x701de1` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x701dfd` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x701e29` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x701e4b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x701fc2` | Yes | No |  |
| `thunk_FUN_00403927` | `—` | `0x734ea0` | `0x701fe9` | No | Yes | FUN_00403927 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x702005` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x702011` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x70201e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x70202b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x702037` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x702044` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x702051` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x702068` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x705116` | FUN_007046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
