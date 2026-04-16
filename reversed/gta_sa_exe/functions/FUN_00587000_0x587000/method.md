# Function: `FUN_00587000`

| Property | Value |
| -------- | ----- |
| **Address** | `0x587000` |
| **Signature** | `undefined FUN_00587000(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 52 | **Edges:** 73

```mermaid
flowchart TD
    BB0["Block 0\n0x587000\n0x587035"]
    BB1["Block 1\n0x58737b\n0x587390"]
    BB2["Block 2\n0x58739b\n0x58739e"]
    BB3["Block 3\n0x587392\n0x587399"]
    BB4["Block 4\n0x5873a2\n0x5873b5"]
    BB5["Block 5\n0x5873b7\n0x5873b7"]
    BB6["Block 6\n0x5873ba\n0x5873cd"]
    BB7["Block 7\n0x5873cf\n0x5873cf"]
    BB8["Block 8\n0x5873d2\n0x5873e2"]
    BB9["Block 9\n0x5873e9\n0x5873e9"]
    BB10["Block 10\n0x5873e4\n0x5873e7"]
    BB11["Block 11\n0x5873ec\n0x587438"]
    BB12["Block 12\n0x587617\n0x587622"]
    BB13["Block 13\n0x58743e\n0x587447"]
    BB14["Block 14\n0x587449\n0x587469"]
    BB15["Block 15\n0x5874b5\n0x5874b8"]
    BB16["Block 16\n0x5874ba\n0x5874d0"]
    BB17["Block 17\n0x5874d6\n0x58757f"]
    BB18["Block 18\n0x587581\n0x58758e"]
    BB19["Block 19\n0x587590\n0x5875b1"]
    BB20["Block 20\n0x5875b3\n0x5875c3"]
    BB21["Block 21\n0x5875ca\n0x5875d1"]
    BB22["Block 22\n0x5875d3\n0x5875d3"]
    BB23["Block 23\n0x5875da\n0x5875e5"]
    BB24["Block 24\n0x5875e7\n0x5875ee"]
    BB25["Block 25\n0x5875f5\n0x5875fb"]
    BB26["Block 26\n0x5875ff\n0x587612"]
    BB27["Block 27\n0x5870f6\n0x587107"]
    BB28["Block 28\n0x587be1\n0x587be8"]
    BB29["Block 29\n0x58710d\n0x587117"]
    BB30["Block 30\n0x587be1\n0x587be8"]
    BB31["Block 31\n0x58711d\n0x587139"]
    BB32["Block 32\n0x5870b0\n0x5870c3"]
    BB33["Block 33\n0x587be1\n0x587be8"]
    BB34["Block 34\n0x5870c9\n0x5870d7"]
    BB35["Block 35\n0x587be1\n0x587be8"]
    BB36["Block 36\n0x5870dd\n0x5870f4"]
    BB37["Block 37\n0x58709c\n0x5870ae"]
    BB38["Block 38\n0x58706f\n0x587083"]
    BB39["Block 39\n0x587be1\n0x587be8"]
    BB40["Block 40\n0x587089\n0x587092"]
    BB41["Block 41\n0x587094\n0x58709a"]
    BB42["Block 42\n0x58703c\n0x587049"]
    BB43["Block 43\n0x587050\n0x587056"]
    BB44["Block 44\n0x587be1\n0x587be8"]
    BB45["Block 45\n0x58705c\n0x587061"]
    BB46["Block 46\n0x58746b\n0x58746b"]
    BB47["Block 47\n0x587067\n0x58706a"]
    BB48["Block 48\n0x58746e\n0x58748b"]
    BB49["Block 49\n0x587491\n0x587499"]
    BB0 -->|"switch case"| BB42
    BB0 -->|"switch case"| BB38
    BB0 -->|"switch case"| BB37
    BB0 -->|"switch case"| BB44
    BB0 -->|"switch case"| BB32
    BB0 -->|"switch case"| BB27
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB26
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB44
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB44
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB44
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB44
    BB37 -->|"fallthrough"| BB43
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB44
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 2 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x587000 | 0x587035 | 0 | 7 |
| 1 | 0x58737b | 0x587390 | 1 | 2 |
| 2 | 0x58739b | 0x58739e | 1 | 1 |
| 3 | 0x587392 | 0x587399 | 1 | 1 |
| 4 | 0x5873a2 | 0x5873b5 | 2 | 2 |
| 5 | 0x5873b7 | 0x5873b7 | 1 | 1 |
| 6 | 0x5873ba | 0x5873cd | 2 | 2 |
| 7 | 0x5873cf | 0x5873cf | 1 | 1 |
| 8 | 0x5873d2 | 0x5873e2 | 2 | 2 |
| 9 | 0x5873e9 | 0x5873e9 | 1 | 1 |
| 10 | 0x5873e4 | 0x5873e7 | 1 | 1 |
| 11 | 0x5873ec | 0x587438 | 2 | 2 |
| 12 | 0x587617 | 0x587622 | 1 | 1 |
| 13 | 0x58743e | 0x587447 | 1 | 2 |
| 14 | 0x587449 | 0x587469 | 1 | 1 |
| 15 | 0x5874b5 | 0x5874b8 | 2 | 2 |
| 16 | 0x5874ba | 0x5874d0 | 1 | 1 |
| 17 | 0x5874d6 | 0x58757f | 2 | 2 |
| 18 | 0x587581 | 0x58758e | 1 | 2 |
| 19 | 0x587590 | 0x5875b1 | 2 | 2 |
| 20 | 0x5875b3 | 0x5875c3 | 1 | 1 |
| 21 | 0x5875ca | 0x5875d1 | 2 | 2 |
| 22 | 0x5875d3 | 0x5875d3 | 1 | 1 |
| 23 | 0x5875da | 0x5875e5 | 2 | 2 |
| 24 | 0x5875e7 | 0x5875ee | 1 | 1 |
| 25 | 0x5875f5 | 0x5875fb | 2 | 1 |
| 26 | 0x5875ff | 0x587612 | 2 | 1 |
| 27 | 0x5870f6 | 0x587107 | 1 | 2 |
| 28 | 0x587be1 | 0x587be8 | 1 | 0 |
| 29 | 0x58710d | 0x587117 | 1 | 2 |
| 30 | 0x587be1 | 0x587be8 | 1 | 0 |
| 31 | 0x58711d | 0x587139 | 1 | 1 |
| 32 | 0x5870b0 | 0x5870c3 | 1 | 2 |
| 33 | 0x587be1 | 0x587be8 | 1 | 0 |
| 34 | 0x5870c9 | 0x5870d7 | 1 | 2 |
| 35 | 0x587be1 | 0x587be8 | 1 | 0 |
| 36 | 0x5870dd | 0x5870f4 | 1 | 1 |
| 37 | 0x58709c | 0x5870ae | 1 | 1 |
| 38 | 0x58706f | 0x587083 | 1 | 2 |
| 39 | 0x587be1 | 0x587be8 | 1 | 0 |
| 40 | 0x587089 | 0x587092 | 1 | 2 |
| 41 | 0x587094 | 0x58709a | 1 | 1 |
| 42 | 0x58703c | 0x587049 | 1 | 1 |
| 43 | 0x587050 | 0x587056 | 4 | 2 |
| 44 | 0x587be1 | 0x587be8 | 2 | 0 |
| 45 | 0x58705c | 0x587061 | 1 | 2 |
| 46 | 0x58746b | 0x58746b | 1 | 1 |
| 47 | 0x587067 | 0x58706a | 1 | 1 |
| 48 | 0x58746e | 0x58748b | 2 | 2 |
| 49 | 0x587491 | 0x587499 | 1 | 2 |
| 50 | 0x58749f | 0x5874a9 | 1 | 1 |
| 51 | 0x58713e | 0x58713e | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_ST0` | local | 1 |
| `fStack_14` | local | 23 |
| `fStack_18` | local | 23 |
| `fStack_20` | local | 11 |
| `fStack_24` | local | 11 |
| `fStack_4` | local | 18 |
| `fStack_8` | local | 19 |
| `fStack_c` | local | 19 |
| `fVar7` | local | 5 |
| `fVar8` | local | 2 |
| `iVar3` | local | 12 |
| `iVar4` | local | 5 |
| `param_1` | param | 1 |
| `pfStack_34` | local | 3 |
| `pfVar2` | local | 7 |
| `sVar1` | local | 1 |
| `uVar5` | local | 4 |
| `uVar6` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4048e0, 8) |
| call_arg | callee: (ram, 0x404910, 8) |
| call_arg | callee: (ram, 0x465040, 8) |
| call_arg | callee: (ram, 0x4839a0, 8) |
| call_arg | callee: (ram, 0x4552a0, 8) |
| call_arg | callee: (ram, 0x4549a0, 8) |
| call_arg | callee: (ram, 0x405b03, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x43ea00, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x583530, 8) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (ram, 0x583530, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x5832f0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00587000["FUN_00587000"]
    FUN_00588050_caller["FUN_00588050"]
    FUN_00588050_caller --> FUN_00587000
    FUN_004048e0_callee["FUN_004048e0"]
    FUN_00587000 -->|"call"| FUN_004048e0_callee
    FUN_00404910_callee["FUN_00404910"]
    FUN_00587000 -->|"call"| FUN_00404910_callee
    FUN_00465040_callee["FUN_00465040"]
    FUN_00587000 -->|"call"| FUN_00465040_callee
    FUN_004839a0_callee["FUN_004839a0"]
    FUN_00587000 -->|"call"| FUN_004839a0_callee
    thunk_FUN_01564bb0_callee["thunk_FUN_01564bb0"]
    FUN_00587000 -->|"call"| thunk_FUN_01564bb0_callee
    FUN_004549a0_callee["FUN_004549a0"]
    FUN_00587000 -->|"call"| FUN_004549a0_callee
    FUN_00405b03_callee["FUN_00405b03"]
    FUN_00587000 -->|"call"| FUN_00405b03_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00587000 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00587000 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00587000 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00587000 -->|"call"| FUN_0056e0d0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00587000 -->|"call"| FUN_00821b40_callee
    FUN_0043ea00_callee["FUN_0043ea00"]
    FUN_00587000 -->|"call"| FUN_0043ea00_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00587000 -->|"call"| FUN_00821b40_callee
    FUN_00583530_callee["FUN_00583530"]
    FUN_00587000 -->|"call"| FUN_00583530_callee
    None_callee[""]
    FUN_00587000 -->|"call"| None_callee
    None_callee[""]
    FUN_00587000 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00588050` | `—` | `0x588050` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004048e0` | `—` | `0x4048e0` | `0x587049` | No | No |  |
| `FUN_00404910` | `—` | `0x404910` | `0x58707c` | No | No |  |
| `FUN_00465040` | `—` | `0x465040` | `0x5870a9` | No | No |  |
| `FUN_004839a0` | `—` | `0x4839a0` | `0x5870b9` | No | No |  |
| `thunk_FUN_01564bb0` | `—` | `0x4552a0` | `0x5870fd` | No | Yes | FUN_01564bb0 |
| `FUN_004549a0` | `—` | `0x4549a0` | `0x587124` | No | No |  |
| `FUN_00405b03` | `—` | `0x405b03` | `0x58713e` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x587383` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x5873a5` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x5873bd` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x5873d5` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58745a` | No | No |  |
| `FUN_0043ea00` | `—` | `0x43ea00` | `0x5874a4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5874cb` | No | No |  |
| `FUN_00583530` | `—` | `0x583530` | `0x587502` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x58752a` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x587540` | No | No |  |
| `FUN_00583530` | `—` | `0x583530` | `0x587552` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5875bb` | No | No |  |
| `thunk_FUN_005832f5` | `—` | `0x5832f0` | `0x587604` | No | Yes | FUN_005832f5 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x58837c` | FUN_00588050 | — | UNCONDITIONAL_CALL | Yes | Yes |
