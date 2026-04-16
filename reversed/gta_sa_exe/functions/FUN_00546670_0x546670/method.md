# Function: `FUN_00546670`

| Property | Value |
| -------- | ----- |
| **Address** | `0x546670` |
| **Signature** | `undefined FUN_00546670(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 96 | **Edges:** 157

```mermaid
flowchart TD
    BB0["Block 0\n0x546670\n0x5466f7"]
    BB1["Block 1\n0x5466f9\n0x5466f9"]
    BB2["Block 2\n0x5466fe\n0x546712"]
    BB3["Block 3\n0x546714\n0x546714"]
    BB4["Block 4\n0x546719\n0x54674e"]
    BB5["Block 5\n0x546750\n0x54675e"]
    BB6["Block 6\n0x54677e\n0x546781"]
    BB7["Block 7\n0x546775\n0x54677c"]
    BB8["Block 8\n0x54676f\n0x546773"]
    BB9["Block 9\n0x546765\n0x54676d"]
    BB10["Block 10\n0x546785\n0x54678d"]
    BB11["Block 11\n0x54678d\n0x54678d"]
    BB12["Block 12\n0x546793\n0x5467a9"]
    BB13["Block 13\n0x5467ab\n0x5467ad"]
    BB14["Block 14\n0x5467af\n0x5467b2"]
    BB15["Block 15\n0x5467b4\n0x5467bd"]
    BB16["Block 16\n0x5467bf\n0x5467c1"]
    BB17["Block 17\n0x5467c3\n0x5467c8"]
    BB18["Block 18\n0x5467ca\n0x5467cf"]
    BB19["Block 19\n0x5467d1\n0x5467d8"]
    BB20["Block 20\n0x5467de\n0x5467de"]
    BB21["Block 21\n0x5467da\n0x5467dc"]
    BB22["Block 22\n0x5467e0\n0x5467e2"]
    BB23["Block 23\n0x5467e8\n0x5467f3"]
    BB24["Block 24\n0x5467f9\n0x5467fd"]
    BB25["Block 25\n0x546803\n0x54680c"]
    BB26["Block 26\n0x54680e\n0x546810"]
    BB27["Block 27\n0x546816\n0x54682f"]
    BB28["Block 28\n0x546835\n0x54683e"]
    BB29["Block 29\n0x5468d8\n0x5468f3"]
    BB30["Block 30\n0x546844\n0x54684f"]
    BB31["Block 31\n0x546851\n0x546858"]
    BB32["Block 32\n0x54685a\n0x546861"]
    BB33["Block 33\n0x54686d\n0x546875"]
    BB34["Block 34\n0x546877\n0x54687e"]
    BB35["Block 35\n0x546880\n0x546882"]
    BB36["Block 36\n0x546884\n0x546888"]
    BB37["Block 37\n0x546891\n0x546897"]
    BB38["Block 38\n0x5468a0\n0x5468a2"]
    BB39["Block 39\n0x5468a4\n0x5468a7"]
    BB40["Block 40\n0x5468b0\n0x5468b6"]
    BB41["Block 41\n0x5468b8\n0x5468c0"]
    BB42["Block 42\n0x5468c2\n0x5468c4"]
    BB43["Block 43\n0x5468c6\n0x5468cf"]
    BB44["Block 44\n0x5468d1\n0x5468d6"]
    BB45["Block 45\n0x5468a9\n0x5468ae"]
    BB46["Block 46\n0x546899\n0x54689e"]
    BB47["Block 47\n0x54688a\n0x54688f"]
    BB48["Block 48\n0x546863\n0x546868"]
    BB49["Block 49\n0x5468f6\n0x5468ff"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"switch case"| BB9
    BB5 -->|"switch case"| BB8
    BB5 -->|"switch case"| BB7
    BB5 -->|"switch case"| BB6
    BB5 -->|"switch case"| BB10
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB20
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB20
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB11
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB11
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB11
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB11
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB11
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB49
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB33
    BB31 -->|"branch false"| BB48
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB48
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB37
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB37
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB47
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB46
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB45
    BB40 -->|"branch false"| BB49
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB49
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB49
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB49
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB49
    BB45 -->|"fallthrough"| BB49
    BB46 -->|"fallthrough"| BB49
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    MORE["... 46 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x546670 | 0x5466f7 | 0 | 2 |
| 1 | 0x5466f9 | 0x5466f9 | 1 | 1 |
| 2 | 0x5466fe | 0x546712 | 2 | 2 |
| 3 | 0x546714 | 0x546714 | 1 | 1 |
| 4 | 0x546719 | 0x54674e | 2 | 1 |
| 5 | 0x546750 | 0x54675e | 2 | 5 |
| 6 | 0x54677e | 0x546781 | 1 | 1 |
| 7 | 0x546775 | 0x54677c | 1 | 1 |
| 8 | 0x54676f | 0x546773 | 1 | 1 |
| 9 | 0x546765 | 0x54676d | 1 | 1 |
| 10 | 0x546785 | 0x54678d | 5 | 1 |
| 11 | 0x54678d | 0x54678d | 10 | 2 |
| 12 | 0x546793 | 0x5467a9 | 1 | 2 |
| 13 | 0x5467ab | 0x5467ad | 1 | 2 |
| 14 | 0x5467af | 0x5467b2 | 1 | 2 |
| 15 | 0x5467b4 | 0x5467bd | 2 | 2 |
| 16 | 0x5467bf | 0x5467c1 | 1 | 2 |
| 17 | 0x5467c3 | 0x5467c8 | 1 | 2 |
| 18 | 0x5467ca | 0x5467cf | 1 | 2 |
| 19 | 0x5467d1 | 0x5467d8 | 2 | 2 |
| 20 | 0x5467de | 0x5467de | 3 | 1 |
| 21 | 0x5467da | 0x5467dc | 4 | 1 |
| 22 | 0x5467e0 | 0x5467e2 | 2 | 2 |
| 23 | 0x5467e8 | 0x5467f3 | 1 | 2 |
| 24 | 0x5467f9 | 0x5467fd | 1 | 2 |
| 25 | 0x546803 | 0x54680c | 1 | 2 |
| 26 | 0x54680e | 0x546810 | 1 | 2 |
| 27 | 0x546816 | 0x54682f | 2 | 2 |
| 28 | 0x546835 | 0x54683e | 1 | 2 |
| 29 | 0x5468d8 | 0x5468f3 | 1 | 1 |
| 30 | 0x546844 | 0x54684f | 1 | 2 |
| 31 | 0x546851 | 0x546858 | 1 | 2 |
| 32 | 0x54685a | 0x546861 | 1 | 2 |
| 33 | 0x54686d | 0x546875 | 2 | 2 |
| 34 | 0x546877 | 0x54687e | 1 | 2 |
| 35 | 0x546880 | 0x546882 | 1 | 2 |
| 36 | 0x546884 | 0x546888 | 1 | 2 |
| 37 | 0x546891 | 0x546897 | 4 | 2 |
| 38 | 0x5468a0 | 0x5468a2 | 1 | 2 |
| 39 | 0x5468a4 | 0x5468a7 | 1 | 2 |
| 40 | 0x5468b0 | 0x5468b6 | 2 | 2 |
| 41 | 0x5468b8 | 0x5468c0 | 1 | 2 |
| 42 | 0x5468c2 | 0x5468c4 | 1 | 2 |
| 43 | 0x5468c6 | 0x5468cf | 1 | 2 |
| 44 | 0x5468d1 | 0x5468d6 | 1 | 1 |
| 45 | 0x5468a9 | 0x5468ae | 1 | 1 |
| 46 | 0x546899 | 0x54689e | 1 | 1 |
| 47 | 0x54688a | 0x54688f | 1 | 1 |
| 48 | 0x546863 | 0x546868 | 2 | 1 |
| 49 | 0x5468f6 | 0x5468ff | 10 | 2 |
| 50 | 0x546901 | 0x546901 | 1 | 1 |
| 51 | 0x546908 | 0x54690e | 2 | 2 |
| 52 | 0x546914 | 0x54691a | 1 | 2 |
| 53 | 0x546920 | 0x546939 | 1 | 2 |
| 54 | 0x54693f | 0x54694d | 1 | 1 |
| 55 | 0x546951 | 0x54695f | 2 | 2 |
| 56 | 0x546965 | 0x54696a | 1 | 2 |
| 57 | 0x54696c | 0x54696e | 1 | 2 |
| 58 | 0x546974 | 0x546981 | 2 | 2 |
| 59 | 0x546983 | 0x54698a | 1 | 2 |
| 60 | 0x54698c | 0x546999 | 1 | 2 |
| 61 | 0x5469b7 | 0x5469ba | 3 | 2 |
| 62 | 0x5469bc | 0x5469c5 | 1 | 2 |
| 63 | 0x5469c7 | 0x5469cb | 1 | 2 |
| 64 | 0x5469cd | 0x5469dc | 1 | 2 |
| 65 | 0x5469de | 0x5469ec | 4 | 1 |
| 66 | 0x54699b | 0x5469b5 | 1 | 1 |
| 67 | 0x5469ee | 0x5469fa | 2 | 2 |
| 68 | 0x5469fc | 0x5469ff | 1 | 1 |
| 69 | 0x546a03 | 0x546a07 | 5 | 2 |
| 70 | 0x546a3f | 0x546a50 | 1 | 2 |
| 71 | 0x546a56 | 0x546a5c | 1 | 2 |
| 72 | 0x546cda | 0x546cec | 1 | 0 |
| 73 | 0x546a62 | 0x546a7f | 1 | 2 |
| 74 | 0x546a81 | 0x546a9f | 1 | 1 |
| 75 | 0x546aa3 | 0x546ab0 | 2 | 2 |
| 76 | 0x546ab2 | 0x546b02 | 1 | 1 |
| 77 | 0x546b07 | 0x546b10 | 1 | 2 |
| 78 | 0x546b76 | 0x546ba4 | 1 | 1 |
| 79 | 0x546b12 | 0x546b2f | 1 | 2 |
| 80 | 0x546b55 | 0x546b68 | 1 | 2 |
| 81 | 0x546b6a | 0x546b74 | 1 | 1 |
| 82 | 0x546b31 | 0x546b31 | 1 | 1 |
| 83 | 0x546b3b | 0x546b53 | 3 | 1 |
| 84 | 0x546baa | 0x546bc2 | 2 | 1 |
| 85 | 0x546bc6 | 0x546bce | 2 | 2 |
| 86 | 0x546bd0 | 0x546bd0 | 1 | 1 |
| 87 | 0x546bd3 | 0x546bf5 | 2 | 2 |
| 88 | 0x546c0c | 0x546c16 | 1 | 1 |
| 89 | 0x546bf7 | 0x546c0a | 1 | 1 |
| 90 | 0x546c19 | 0x546c22 | 2 | 2 |
| 91 | 0x546c28 | 0x546c39 | 1 | 2 |
| 92 | 0x546c3f | 0x546c4c | 1 | 2 |
| 93 | 0x546c4e | 0x546c58 | 1 | 1 |
| 94 | 0x546c5c | 0x546cc4 | 2 | 0 |
| 95 | 0x546cc7 | 0x546cd7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar6` | local | 4 |
| `bVar7` | local | 1 |
| `bVar8` | local | 1 |
| `bVar9` | local | 3 |
| `cStack_5d1` | local | 9 |
| `cStack_5d2` | local | 13 |
| `cVar10` | local | 2 |
| `fStack_59c` | local | 5 |
| `fStack_5a0` | local | 6 |
| `fStack_5a4` | local | 3 |
| `fStack_5ac` | local | 12 |
| `fStack_5b0` | local | 14 |
| `fStack_5b4` | local | 14 |
| `fStack_5bc` | local | 12 |
| `fStack_5c4` | local | 13 |
| `fStack_5c8` | local | 17 |
| `fStack_5cc` | local | 3 |
| `fVar1` | local | 20 |
| `fVar2` | local | 20 |
| `fVar3` | local | 7 |
| `iStack_5a8` | local | 10 |
| `iStack_5c0` | local | 12 |
| `iVar12` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar13` | local | 6 |
| `piVar4` | local | 3 |
| `piVar5` | local | 1 |
| `puStack_590` | local | 8 |
| `puStack_598` | local | 8 |
| `puStack_5d0` | local | 20 |
| `puVar16` | local | 9 |
| `uStack_594` | local | 9 |
| `uStack_5b5` | local | 9 |
| `uStack_5b6` | local | 9 |
| `uVar11` | local | 4 |
| `uVar14` | local | 1 |
| `uVar15` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x534290, 8) |
| call_arg | callee: (ram, 0x5344b0, 8) |
| call_arg | callee: (ram, 0x532d40, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000667, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00546670["FUN_00546670"]
    FUN_0054db10_caller["FUN_0054db10"]
    FUN_0054db10_caller --> FUN_00546670
    FUN_00534290_callee["FUN_00534290"]
    FUN_00546670 -->|"call"| FUN_00534290_callee
    FUN_005344b0_callee["FUN_005344b0"]
    FUN_00546670 -->|"call"| FUN_005344b0_callee
    FUN_00532d40_callee["FUN_00532d40"]
    FUN_00546670 -->|"call"| FUN_00532d40_callee
    None_callee[""]
    FUN_00546670 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00546670 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0054db10` | `—` | `0x54db10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00534290` | `—` | `0x534290` | `0x5466dc` | No | No |  |
| `FUN_005344b0` | `—` | `0x5344b0` | `0x546828` | No | No |  |
| `FUN_00532d40` | `—` | `0x532d40` | `0x5468c8` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5468f3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x546934` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x54dca4` | FUN_0054db10 | — | UNCONDITIONAL_CALL | Yes | Yes |
