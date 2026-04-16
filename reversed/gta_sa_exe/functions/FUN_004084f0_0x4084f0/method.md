# Function: `FUN_004084f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4084f0` |
| **Signature** | `undefined FUN_004084f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 63

```mermaid
flowchart TD
    BB0["Block 0\n0x4084f0\n0x408500"]
    BB1["Block 1\n0x408502\n0x408504"]
    BB2["Block 2\n0x40850a\n0x40858b"]
    BB3["Block 3\n0x4085ac\n0x4085b4"]
    BB4["Block 4\n0x40858d\n0x4085aa"]
    BB5["Block 5\n0x4085b8\n0x4085e1"]
    BB6["Block 6\n0x4085fe\n0x4085fe"]
    BB7["Block 7\n0x4085e3\n0x4085fc"]
    BB8["Block 8\n0x408600\n0x40862e"]
    BB9["Block 9\n0x40864d\n0x40864d"]
    BB10["Block 10\n0x408630\n0x40864b"]
    BB11["Block 11\n0x408651\n0x40867a"]
    BB12["Block 12\n0x408699\n0x408699"]
    BB13["Block 13\n0x40867c\n0x408697"]
    BB14["Block 14\n0x4086a7\n0x4086a7"]
    BB15["Block 15\n0x4086b0\n0x4086b4"]
    BB16["Block 16\n0x4086ba\n0x4086d2"]
    BB17["Block 17\n0x4086d8\n0x4086e5"]
    BB18["Block 18\n0x4086e7\n0x4086e7"]
    BB19["Block 19\n0x4086ec\n0x4086f3"]
    BB20["Block 20\n0x4086f5\n0x4086f5"]
    BB21["Block 21\n0x4086fa\n0x408720"]
    BB22["Block 22\n0x408720\n0x408720"]
    BB23["Block 23\n0x408722\n0x408733"]
    BB24["Block 24\n0x408735\n0x408737"]
    BB25["Block 25\n0x408739\n0x40873e"]
    BB26["Block 26\n0x408740\n0x408742"]
    BB27["Block 27\n0x408749\n0x40874e"]
    BB28["Block 28\n0x40874e\n0x40874e"]
    BB29["Block 29\n0x408750\n0x408763"]
    BB30["Block 30\n0x408765\n0x408767"]
    BB31["Block 31\n0x408769\n0x40876e"]
    BB32["Block 32\n0x408770\n0x408772"]
    BB33["Block 33\n0x408779\n0x40877e"]
    BB34["Block 34\n0x40877e\n0x40877e"]
    BB35["Block 35\n0x408780\n0x408793"]
    BB36["Block 36\n0x408795\n0x408797"]
    BB37["Block 37\n0x408799\n0x40879e"]
    BB38["Block 38\n0x4087a0\n0x4087a2"]
    BB39["Block 39\n0x4087a9\n0x4087b0"]
    BB40["Block 40\n0x4087be\n0x4087c9"]
    BB41["Block 41\n0x4087d0\n0x4087d6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB41
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB40
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB22
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB22
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB22
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB28
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB28
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB28
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB39
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB34
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB34
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB34
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB17
    BB40 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4084f0 | 0x408500 | 0 | 2 |
| 1 | 0x408502 | 0x408504 | 1 | 1 |
| 2 | 0x40850a | 0x40858b | 2 | 2 |
| 3 | 0x4085ac | 0x4085b4 | 1 | 1 |
| 4 | 0x40858d | 0x4085aa | 1 | 1 |
| 5 | 0x4085b8 | 0x4085e1 | 2 | 2 |
| 6 | 0x4085fe | 0x4085fe | 1 | 1 |
| 7 | 0x4085e3 | 0x4085fc | 1 | 1 |
| 8 | 0x408600 | 0x40862e | 2 | 2 |
| 9 | 0x40864d | 0x40864d | 1 | 1 |
| 10 | 0x408630 | 0x40864b | 1 | 1 |
| 11 | 0x408651 | 0x40867a | 2 | 2 |
| 12 | 0x408699 | 0x408699 | 1 | 1 |
| 13 | 0x40867c | 0x408697 | 1 | 1 |
| 14 | 0x4086a7 | 0x4086a7 | 3 | 2 |
| 15 | 0x4086b0 | 0x4086b4 | 1 | 2 |
| 16 | 0x4086ba | 0x4086d2 | 1 | 1 |
| 17 | 0x4086d8 | 0x4086e5 | 2 | 2 |
| 18 | 0x4086e7 | 0x4086e7 | 1 | 1 |
| 19 | 0x4086ec | 0x4086f3 | 2 | 2 |
| 20 | 0x4086f5 | 0x4086f5 | 1 | 1 |
| 21 | 0x4086fa | 0x408720 | 2 | 1 |
| 22 | 0x408720 | 0x408720 | 4 | 2 |
| 23 | 0x408722 | 0x408733 | 1 | 2 |
| 24 | 0x408735 | 0x408737 | 1 | 2 |
| 25 | 0x408739 | 0x40873e | 2 | 2 |
| 26 | 0x408740 | 0x408742 | 1 | 1 |
| 27 | 0x408749 | 0x40874e | 1 | 1 |
| 28 | 0x40874e | 0x40874e | 4 | 2 |
| 29 | 0x408750 | 0x408763 | 1 | 2 |
| 30 | 0x408765 | 0x408767 | 1 | 2 |
| 31 | 0x408769 | 0x40876e | 2 | 2 |
| 32 | 0x408770 | 0x408772 | 1 | 1 |
| 33 | 0x408779 | 0x40877e | 1 | 1 |
| 34 | 0x40877e | 0x40877e | 4 | 2 |
| 35 | 0x408780 | 0x408793 | 1 | 2 |
| 36 | 0x408795 | 0x408797 | 1 | 2 |
| 37 | 0x408799 | 0x40879e | 2 | 2 |
| 38 | 0x4087a0 | 0x4087a2 | 1 | 1 |
| 39 | 0x4087a9 | 0x4087b0 | 1 | 2 |
| 40 | 0x4087be | 0x4087c9 | 2 | 1 |
| 41 | 0x4087d0 | 0x4087d6 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 4 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar7` | local | 4 |
| `iStack_10` | local | 3 |
| `iVar8` | local | 5 |
| `param_1` | param | 4 |
| `piVar5` | local | 9 |
| `piVar6` | local | 3 |
| `uStack_14` | local | 3 |
| `uVar10` | local | 1 |
| `uVar11` | local | 3 |
| `uVar12` | local | 3 |
| `uVar13` | local | 3 |
| `uVar9` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004084f0["FUN_004084f0"]
    FUN_0040eb70_caller["FUN_0040eb70"]
    FUN_0040eb70_caller --> FUN_004084f0
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_004084f0 -->|"call"| FUN_008219f0_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_004084f0 -->|"call"| FUN_008219f0_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_004084f0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004084f0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_004084f0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004084f0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_004084f0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004084f0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_004084f0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004084f0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_004084f0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004084f0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_004084f0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004084f0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_004084f0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004084f0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_004084f0 -->|"call"| FUN_008219f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040eb70` | `—` | `0x40eb70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x408545` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x40855e` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x40857c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x408584` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x408597` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x40859f` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x4085d2` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4085da` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x4085ed` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4085f5` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x40861a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x408622` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x40863a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x408642` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x40866b` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x408673` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x408686` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x40868e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x408742` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x408772` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4087a2` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40ed36` | FUN_0040eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb72914` | — | FUN_004084f0 | — | READ | Yes | Yes |
