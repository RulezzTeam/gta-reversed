# Function: `FUN_0081dae0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81dae0` |
| **Signature** | `undefined FUN_0081dae0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 131 | **Edges:** 199

```mermaid
flowchart TD
    BB0["Block 0\n0x81dae0\n0x81daf7"]
    BB1["Block 1\n0x81de62\n0x81de6e"]
    BB2["Block 2\n0x81dafd\n0x81db0c"]
    BB3["Block 3\n0x81db0e\n0x81db1d"]
    BB4["Block 4\n0x81db1f\n0x81db34"]
    BB5["Block 5\n0x81db35\n0x81db44"]
    BB6["Block 6\n0x81db46\n0x81db4d"]
    BB7["Block 7\n0x81db4f\n0x81db4f"]
    BB8["Block 8\n0x81db4f\n0x81db4f"]
    BB9["Block 9\n0x81db51\n0x81db5e"]
    BB10["Block 10\n0x81db60\n0x81db65"]
    BB11["Block 11\n0x81db67\n0x81db6a"]
    BB12["Block 12\n0x81db77\n0x81db7d"]
    BB13["Block 13\n0x81db7f\n0x81db87"]
    BB14["Block 14\n0x81db89\n0x81db89"]
    BB15["Block 15\n0x81db89\n0x81db89"]
    BB16["Block 16\n0x81db8b\n0x81db99"]
    BB17["Block 17\n0x81db9c\n0x81db9c"]
    BB18["Block 18\n0x81db9c\n0x81db9c"]
    BB19["Block 19\n0x81db9e\n0x81dba1"]
    BB20["Block 20\n0x81dba4\n0x81dba4"]
    BB21["Block 21\n0x81dba4\n0x81dba4"]
    BB22["Block 22\n0x81dba6\n0x81dbaf"]
    BB23["Block 23\n0x81dbb0\n0x81dbb0"]
    BB24["Block 24\n0x81dbb0\n0x81dbb0"]
    BB25["Block 25\n0x81dbb2\n0x81dbbc"]
    BB26["Block 26\n0x81de62\n0x81de6e"]
    BB27["Block 27\n0x81db6c\n0x81db73"]
    BB28["Block 28\n0x81dbc2\n0x81dbed"]
    BB29["Block 29\n0x81dbf3\n0x81dc11"]
    BB30["Block 30\n0x81dc17\n0x81dc2b"]
    BB31["Block 31\n0x81dc2f\n0x81dc2f"]
    BB32["Block 32\n0x81dc2f\n0x81dc2f"]
    BB33["Block 33\n0x81dc31\n0x81dc39"]
    BB34["Block 34\n0x81dc3b\n0x81dc42"]
    BB35["Block 35\n0x81dc44\n0x81dc44"]
    BB36["Block 36\n0x81dc44\n0x81dc44"]
    BB37["Block 37\n0x81dc46\n0x81dc4e"]
    BB38["Block 38\n0x81dc50\n0x81dc5a"]
    BB39["Block 39\n0x81dc5e\n0x81dc5e"]
    BB40["Block 40\n0x81dc5e\n0x81dc5e"]
    BB41["Block 41\n0x81dc60\n0x81dc6a"]
    BB42["Block 42\n0x81dc6d\n0x81dc6d"]
    BB43["Block 43\n0x81dc6d\n0x81dc6d"]
    BB44["Block 44\n0x81dc6f\n0x81dc72"]
    BB45["Block 45\n0x81dc75\n0x81dc75"]
    BB46["Block 46\n0x81dc75\n0x81dc75"]
    BB47["Block 47\n0x81dc77\n0x81dc79"]
    BB48["Block 48\n0x81dc7c\n0x81dc7c"]
    BB49["Block 49\n0x81dc7c\n0x81dc7c"]
    BB0 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB28
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB28
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB27
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB28
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB15
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB18
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB21
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB24
    BB25 -->|"branch false"| BB28
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB10
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB32
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB36
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB40
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB43
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB46
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB49
    MORE["... 81 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x81dae0 | 0x81daf7 | 0 | 2 |
| 1 | 0x81de62 | 0x81de6e | 1 | 0 |
| 2 | 0x81dafd | 0x81db0c | 1 | 2 |
| 3 | 0x81db0e | 0x81db1d | 1 | 2 |
| 4 | 0x81db1f | 0x81db34 | 1 | 0 |
| 5 | 0x81db35 | 0x81db44 | 2 | 2 |
| 6 | 0x81db46 | 0x81db4d | 1 | 1 |
| 7 | 0x81db4f | 0x81db4f | 2 | 2 |
| 8 | 0x81db4f | 0x81db4f | 1 | 2 |
| 9 | 0x81db51 | 0x81db5e | 2 | 2 |
| 10 | 0x81db60 | 0x81db65 | 2 | 2 |
| 11 | 0x81db67 | 0x81db6a | 1 | 2 |
| 12 | 0x81db77 | 0x81db7d | 2 | 2 |
| 13 | 0x81db7f | 0x81db87 | 1 | 1 |
| 14 | 0x81db89 | 0x81db89 | 2 | 2 |
| 15 | 0x81db89 | 0x81db89 | 1 | 2 |
| 16 | 0x81db8b | 0x81db99 | 2 | 1 |
| 17 | 0x81db9c | 0x81db9c | 2 | 2 |
| 18 | 0x81db9c | 0x81db9c | 1 | 2 |
| 19 | 0x81db9e | 0x81dba1 | 2 | 1 |
| 20 | 0x81dba4 | 0x81dba4 | 2 | 2 |
| 21 | 0x81dba4 | 0x81dba4 | 1 | 1 |
| 22 | 0x81dba6 | 0x81dbaf | 1 | 1 |
| 23 | 0x81dbb0 | 0x81dbb0 | 2 | 2 |
| 24 | 0x81dbb0 | 0x81dbb0 | 1 | 1 |
| 25 | 0x81dbb2 | 0x81dbbc | 1 | 2 |
| 26 | 0x81de62 | 0x81de6e | 1 | 0 |
| 27 | 0x81db6c | 0x81db73 | 1 | 2 |
| 28 | 0x81dbc2 | 0x81dbed | 5 | 2 |
| 29 | 0x81dbf3 | 0x81dc11 | 1 | 2 |
| 30 | 0x81dc17 | 0x81dc2b | 1 | 1 |
| 31 | 0x81dc2f | 0x81dc2f | 2 | 2 |
| 32 | 0x81dc2f | 0x81dc2f | 1 | 2 |
| 33 | 0x81dc31 | 0x81dc39 | 2 | 2 |
| 34 | 0x81dc3b | 0x81dc42 | 1 | 1 |
| 35 | 0x81dc44 | 0x81dc44 | 2 | 2 |
| 36 | 0x81dc44 | 0x81dc44 | 1 | 2 |
| 37 | 0x81dc46 | 0x81dc4e | 2 | 2 |
| 38 | 0x81dc50 | 0x81dc5a | 1 | 1 |
| 39 | 0x81dc5e | 0x81dc5e | 2 | 2 |
| 40 | 0x81dc5e | 0x81dc5e | 1 | 2 |
| 41 | 0x81dc60 | 0x81dc6a | 2 | 1 |
| 42 | 0x81dc6d | 0x81dc6d | 2 | 2 |
| 43 | 0x81dc6d | 0x81dc6d | 1 | 2 |
| 44 | 0x81dc6f | 0x81dc72 | 2 | 1 |
| 45 | 0x81dc75 | 0x81dc75 | 2 | 2 |
| 46 | 0x81dc75 | 0x81dc75 | 1 | 1 |
| 47 | 0x81dc77 | 0x81dc79 | 1 | 1 |
| 48 | 0x81dc7c | 0x81dc7c | 2 | 2 |
| 49 | 0x81dc7c | 0x81dc7c | 1 | 1 |
| 50 | 0x81dc7e | 0x81dc8a | 3 | 1 |
| 51 | 0x81dc8e | 0x81dc8e | 2 | 2 |
| 52 | 0x81dc8e | 0x81dc8e | 1 | 2 |
| 53 | 0x81dc90 | 0x81dc9a | 2 | 1 |
| 54 | 0x81dc9d | 0x81dc9d | 2 | 2 |
| 55 | 0x81dc9d | 0x81dc9d | 1 | 2 |
| 56 | 0x81dc9f | 0x81dca2 | 2 | 1 |
| 57 | 0x81dca5 | 0x81dca5 | 2 | 2 |
| 58 | 0x81dca5 | 0x81dca5 | 1 | 1 |
| 59 | 0x81dca7 | 0x81dcb0 | 1 | 1 |
| 60 | 0x81dcb1 | 0x81dcb1 | 2 | 2 |
| 61 | 0x81dcb1 | 0x81dcb1 | 1 | 1 |
| 62 | 0x81dcb3 | 0x81dcbd | 1 | 2 |
| 63 | 0x81de62 | 0x81de6e | 1 | 0 |
| 64 | 0x81dcc3 | 0x81dcc9 | 3 | 2 |
| 65 | 0x81dccb | 0x81dccc | 1 | 1 |
| 66 | 0x81dcd2 | 0x81dcf7 | 2 | 2 |
| 67 | 0x81dcfd | 0x81dd1b | 1 | 2 |
| 68 | 0x81dd21 | 0x81dd35 | 1 | 1 |
| 69 | 0x81dd39 | 0x81dd39 | 2 | 2 |
| 70 | 0x81dd39 | 0x81dd39 | 1 | 2 |
| 71 | 0x81dd3b | 0x81dd43 | 2 | 2 |
| 72 | 0x81dd45 | 0x81dd4c | 1 | 1 |
| 73 | 0x81dd4e | 0x81dd4e | 2 | 2 |
| 74 | 0x81dd4e | 0x81dd4e | 1 | 2 |
| 75 | 0x81dd50 | 0x81dd58 | 2 | 2 |
| 76 | 0x81dd5a | 0x81dd64 | 1 | 1 |
| 77 | 0x81dd68 | 0x81dd68 | 2 | 2 |
| 78 | 0x81dd68 | 0x81dd68 | 1 | 2 |
| 79 | 0x81dd6a | 0x81dd74 | 2 | 1 |
| 80 | 0x81dd77 | 0x81dd77 | 2 | 2 |
| 81 | 0x81dd77 | 0x81dd77 | 1 | 2 |
| 82 | 0x81dd79 | 0x81dd7c | 2 | 1 |
| 83 | 0x81dd7f | 0x81dd7f | 2 | 2 |
| 84 | 0x81dd7f | 0x81dd7f | 1 | 1 |
| 85 | 0x81dd81 | 0x81dd83 | 1 | 1 |
| 86 | 0x81dd86 | 0x81dd86 | 2 | 2 |
| 87 | 0x81dd86 | 0x81dd86 | 1 | 1 |
| 88 | 0x81dd88 | 0x81dd94 | 3 | 1 |
| 89 | 0x81dd98 | 0x81dd98 | 2 | 2 |
| 90 | 0x81dd98 | 0x81dd98 | 1 | 2 |
| 91 | 0x81dd9a | 0x81dda4 | 2 | 1 |
| 92 | 0x81dda7 | 0x81dda7 | 2 | 2 |
| 93 | 0x81dda7 | 0x81dda7 | 1 | 2 |
| 94 | 0x81dda9 | 0x81ddac | 2 | 1 |
| 95 | 0x81ddaf | 0x81ddaf | 2 | 2 |
| 96 | 0x81ddaf | 0x81ddaf | 1 | 1 |
| 97 | 0x81ddb1 | 0x81ddba | 1 | 1 |
| 98 | 0x81ddbb | 0x81ddbb | 2 | 2 |
| 99 | 0x81ddbb | 0x81ddbb | 1 | 1 |
| 100 | 0x81ddbd | 0x81ddc7 | 1 | 2 |
| 101 | 0x81de62 | 0x81de6e | 1 | 0 |
| 102 | 0x81ddcd | 0x81ddd3 | 3 | 2 |
| 103 | 0x81ddd5 | 0x81ddd6 | 1 | 1 |
| 104 | 0x81dddc | 0x81ddee | 2 | 2 |
| 105 | 0x81ddf0 | 0x81ddfa | 1 | 1 |
| 106 | 0x81ddfe | 0x81ddfe | 2 | 2 |
| 107 | 0x81ddfe | 0x81ddfe | 1 | 2 |
| 108 | 0x81de00 | 0x81de0a | 2 | 1 |
| 109 | 0x81de0d | 0x81de0d | 2 | 2 |
| 110 | 0x81de0d | 0x81de0d | 1 | 2 |
| 111 | 0x81de0f | 0x81de12 | 2 | 1 |
| 112 | 0x81de15 | 0x81de15 | 2 | 2 |
| 113 | 0x81de15 | 0x81de15 | 1 | 1 |
| 114 | 0x81de17 | 0x81de1d | 1 | 1 |
| 115 | 0x81de20 | 0x81de20 | 2 | 2 |
| 116 | 0x81de20 | 0x81de20 | 1 | 1 |
| 117 | 0x81de22 | 0x81de29 | 1 | 1 |
| 118 | 0x81de2c | 0x81de2c | 2 | 2 |
| 119 | 0x81de2c | 0x81de2c | 1 | 2 |
| 120 | 0x81de2e | 0x81de38 | 2 | 1 |
| 121 | 0x81de3b | 0x81de3b | 2 | 2 |
| 122 | 0x81de3b | 0x81de3b | 1 | 2 |
| 123 | 0x81de3d | 0x81de40 | 2 | 1 |
| 124 | 0x81de43 | 0x81de43 | 2 | 2 |
| 125 | 0x81de43 | 0x81de43 | 1 | 1 |
| 126 | 0x81de45 | 0x81de4e | 1 | 1 |
| 127 | 0x81de4f | 0x81de4f | 2 | 2 |
| 128 | 0x81de4f | 0x81de4f | 1 | 1 |
| 129 | 0x81de51 | 0x81de61 | 1 | 0 |
| 130 | 0x81de62 | 0x81de6e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `BVar1` | local | 12 |
| `DVar4` | local | 2 |
| `LVar6` | local | 4 |
| `UVar7` | local | 1 |
| `cVar2` | local | 7 |
| `iVar9` | local | 21 |
| `pBVar14` | local | 63 |
| `pBVar5` | local | 81 |
| `pCVar12` | local | 9 |
| `pHStack_10c` | local | 19 |
| `pHVar3` | local | 6 |
| `param_1` | param | 4 |
| `pcVar11` | local | 9 |
| `pcVar13` | local | 21 |
| `uStack_108` | local | 17 |
| `uVar10` | local | 21 |
| `uVar8` | local | 76 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | typedef LPCSTR CHAR * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x858068, 8) |
| call_arg | callee: (ram, 0x858194, 8) |
| call_arg | callee: (ram, 0x858070, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x858194, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000702, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x858070, 8) |
| call_arg | callee: (ram, 0x858008, 8) |
| call_arg | callee: (ram, 0x85800c, 8) |
| call_arg | callee: (ram, 0x858000, 8) |
| global_write | addr: (unique, 0x10000712, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000071e, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x858070, 8) |
| call_arg | callee: (ram, 0x858000, 8) |
| call_arg | callee: (ram, 0x858008, 8) |
| call_arg | callee: (ram, 0x85800c, 8) |
| call_arg | callee: (ram, 0x858000, 8) |
| global_write | addr: (unique, 0x1000072e, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000073a, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x858070, 8) |
| call_arg | callee: (ram, 0x858000, 8) |
| call_arg | callee: (ram, 0x858190, 8) |
| global_write | addr: (unique, 0x1000074e, 4) |
| global_write | addr: (register, 0x1c, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0081dae0["FUN_0081dae0"]
    FUN_008195c0_caller["FUN_008195c0"]
    FUN_008195c0_caller --> FUN_0081dae0
    FUN_00819520_caller["FUN_00819520"]
    FUN_00819520_caller --> FUN_0081dae0
    None_callee[""]
    FUN_0081dae0 -->|"call"| None_callee
    None_callee[""]
    FUN_0081dae0 -->|"call"| None_callee
    None_callee[""]
    FUN_0081dae0 -->|"call"| None_callee
    None_callee[""]
    FUN_0081dae0 -->|"call"| None_callee
    None_callee[""]
    FUN_0081dae0 -->|"call"| None_callee
    None_callee[""]
    FUN_0081dae0 -->|"call"| None_callee
    None_callee[""]
    FUN_0081dae0 -->|"call"| None_callee
    None_callee[""]
    FUN_0081dae0 -->|"call"| None_callee
    None_callee[""]
    FUN_0081dae0 -->|"call"| None_callee
    None_callee[""]
    FUN_0081dae0 -->|"call"| None_callee
    None_callee[""]
    FUN_0081dae0 -->|"call"| None_callee
    None_callee[""]
    FUN_0081dae0 -->|"call"| None_callee
    None_callee[""]
    FUN_0081dae0 -->|"call"| None_callee
    None_callee[""]
    FUN_0081dae0 -->|"call"| None_callee
    None_callee[""]
    FUN_0081dae0 -->|"call"| None_callee
    None_callee[""]
    FUN_0081dae0 -->|"call"| None_callee
    None_callee[""]
    FUN_0081dae0 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008195c0` | `—` | `0x8195c0` |
| `FUN_00819520` | `—` | `0x819520` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858068` | `—` | `0x858068` | `0x81dafe` | No | No |  |
| `0x858194` | `—` | `0x858194` | `0x81db19` | No | No |  |
| `0x858070` | `—` | `0x858070` | `0x81db24` | No | No |  |
| `0x858194` | `—` | `0x858194` | `0x81db40` | No | No |  |
| `0x858070` | `—` | `0x858070` | `0x81dbb2` | No | No |  |
| `0x858008` | `—` | `0x858008` | `0x81dbe9` | No | No |  |
| `0x85800c` | `—` | `0x85800c` | `0x81dc09` | No | No |  |
| `0x858000` | `—` | `0x858000` | `0x81dc1c` | No | No |  |
| `0x858070` | `—` | `0x858070` | `0x81dcb3` | No | No |  |
| `0x858000` | `—` | `0x858000` | `0x81dccc` | No | No |  |
| `0x858008` | `—` | `0x858008` | `0x81dcf3` | No | No |  |
| `0x85800c` | `—` | `0x85800c` | `0x81dd13` | No | No |  |
| `0x858000` | `—` | `0x858000` | `0x81dd26` | No | No |  |
| `0x858070` | `—` | `0x858070` | `0x81ddbd` | No | No |  |
| `0x858000` | `—` | `0x858000` | `0x81ddd6` | No | No |  |
| `0x858190` | `—` | `0x858190` | `0x81dde6` | No | No |  |
| `0x858070` | `—` | `0x858070` | `0x81de51` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x819619` | FUN_008195c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x819531` | FUN_00819520 | — | UNCONDITIONAL_CALL | Yes | Yes |
