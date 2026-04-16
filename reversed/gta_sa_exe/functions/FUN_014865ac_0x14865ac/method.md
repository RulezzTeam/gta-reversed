# Function: `FUN_014865ac`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14865ac` |
| **Signature** | `undefined FUN_014865ac(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 81 | **Edges:** 128

```mermaid
flowchart TD
    BB0["Block 0\n0x14865ac\n0x1486609"]
    BB1["Block 1\n0x148662e\n0x1486637"]
    BB2["Block 2\n0x148663d\n0x1486673"]
    BB3["Block 3\n0x1486675\n0x148667c"]
    BB4["Block 4\n0x1486682\n0x1486698"]
    BB5["Block 5\n0x148669f\n0x14866a3"]
    BB6["Block 6\n0x14866a9\n0x14866c8"]
    BB7["Block 7\n0x1486709\n0x148671a"]
    BB8["Block 8\n0x148671c\n0x1486740"]
    BB9["Block 9\n0x1486745\n0x148674c"]
    BB10["Block 10\n0x14867ba\n0x14867c4"]
    BB11["Block 11\n0x148674e\n0x1486764"]
    BB12["Block 12\n0x1486766\n0x1486775"]
    BB13["Block 13\n0x148677a\n0x1486790"]
    BB14["Block 14\n0x14867a6\n0x14867b5"]
    BB15["Block 15\n0x1486792\n0x14867a1"]
    BB16["Block 16\n0x14866ca\n0x1486dbf"]
    BB17["Block 17\n0x14867c9\n0x14867dc"]
    BB18["Block 18\n0x14867de\n0x14867fb"]
    BB19["Block 19\n0x1486802\n0x1486815"]
    BB20["Block 20\n0x148681b\n0x1486834"]
    BB21["Block 21\n0x148683b\n0x1486851"]
    BB22["Block 22\n0x1486858\n0x1486861"]
    BB23["Block 23\n0x1486863\n0x1486dbf"]
    BB24["Block 24\n0x1486893\n0x1486897"]
    BB25["Block 25\n0x148689d\n0x14868ea"]
    BB26["Block 26\n0x148691e\n0x148692d"]
    BB27["Block 27\n0x14868ec\n0x1486dbf"]
    BB28["Block 28\n0x1486932\n0x1486936"]
    BB29["Block 29\n0x148693c\n0x1486940"]
    BB30["Block 30\n0x1486946\n0x148696e"]
    BB31["Block 31\n0x14869b2\n0x14869cc"]
    BB32["Block 32\n0x1486970\n0x1486989"]
    BB33["Block 33\n0x148698b\n0x148698f"]
    BB34["Block 34\n0x1486991\n0x14869ab"]
    BB35["Block 35\n0x14869b0\n0x14869d7"]
    BB36["Block 36\n0x14869dc\n0x14869f2"]
    BB37["Block 37\n0x14869fe\n0x1486a0e"]
    BB38["Block 38\n0x1486a10\n0x1486dbf"]
    BB39["Block 39\n0x1486a40\n0x1486a44"]
    BB40["Block 40\n0x1486a4a\n0x1486a66"]
    BB41["Block 41\n0x1486a68\n0x1486a84"]
    BB42["Block 42\n0x1486a86\n0x1486aaa"]
    BB43["Block 43\n0x1486aac\n0x1486dbf"]
    BB44["Block 44\n0x1486ad8\n0x1486aee"]
    BB45["Block 45\n0x1486af5\n0x1486afe"]
    BB46["Block 46\n0x1486b00\n0x1486b1c"]
    BB47["Block 47\n0x1486b28\n0x1486b2c"]
    BB48["Block 48\n0x1486b48\n0x1486b48"]
    BB49["Block 49\n0x1486b2e\n0x1486b46"]
    BB0 -->|"branch false"| BB1
    BB1 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB17
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB17
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB16
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB17
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB19 -->|"branch false"| BB37
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB21 -->|"branch false"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB36
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB36
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB35 -->|"fallthrough"| BB36
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB47
    BB40 -->|"branch false"| BB44
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB44 -->|"branch false"| BB45
    BB45 -->|"branch true"| BB46
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    MORE["... 31 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14865ac | 0x1486609 | 0 | 2 |
| 1 | 0x148662e | 0x1486637 | 10 | 2 |
| 2 | 0x148663d | 0x1486673 | 1 | 2 |
| 3 | 0x1486675 | 0x148667c | 1 | 2 |
| 4 | 0x1486682 | 0x1486698 | 2 | 2 |
| 5 | 0x148669f | 0x14866a3 | 1 | 2 |
| 6 | 0x14866a9 | 0x14866c8 | 1 | 2 |
| 7 | 0x1486709 | 0x148671a | 1 | 2 |
| 8 | 0x148671c | 0x1486740 | 1 | 1 |
| 9 | 0x1486745 | 0x148674c | 2 | 2 |
| 10 | 0x14867ba | 0x14867c4 | 1 | 1 |
| 11 | 0x148674e | 0x1486764 | 1 | 2 |
| 12 | 0x1486766 | 0x1486775 | 1 | 1 |
| 13 | 0x148677a | 0x1486790 | 1 | 2 |
| 14 | 0x14867a6 | 0x14867b5 | 1 | 1 |
| 15 | 0x1486792 | 0x14867a1 | 1 | 1 |
| 16 | 0x14866ca | 0x1486dbf | 1 | 0 |
| 17 | 0x14867c9 | 0x14867dc | 3 | 2 |
| 18 | 0x14867de | 0x14867fb | 1 | 2 |
| 19 | 0x1486802 | 0x1486815 | 2 | 2 |
| 20 | 0x148681b | 0x1486834 | 1 | 2 |
| 21 | 0x148683b | 0x1486851 | 1 | 2 |
| 22 | 0x1486858 | 0x1486861 | 1 | 2 |
| 23 | 0x1486863 | 0x1486dbf | 1 | 0 |
| 24 | 0x1486893 | 0x1486897 | 1 | 2 |
| 25 | 0x148689d | 0x14868ea | 1 | 2 |
| 26 | 0x148691e | 0x148692d | 1 | 1 |
| 27 | 0x14868ec | 0x1486dbf | 1 | 0 |
| 28 | 0x1486932 | 0x1486936 | 1 | 2 |
| 29 | 0x148693c | 0x1486940 | 1 | 2 |
| 30 | 0x1486946 | 0x148696e | 1 | 2 |
| 31 | 0x14869b2 | 0x14869cc | 1 | 1 |
| 32 | 0x1486970 | 0x1486989 | 1 | 2 |
| 33 | 0x148698b | 0x148698f | 1 | 2 |
| 34 | 0x1486991 | 0x14869ab | 1 | 1 |
| 35 | 0x14869b0 | 0x14869d7 | 2 | 1 |
| 36 | 0x14869dc | 0x14869f2 | 3 | 1 |
| 37 | 0x14869fe | 0x1486a0e | 1 | 2 |
| 38 | 0x1486a10 | 0x1486dbf | 1 | 0 |
| 39 | 0x1486a40 | 0x1486a44 | 1 | 2 |
| 40 | 0x1486a4a | 0x1486a66 | 1 | 2 |
| 41 | 0x1486a68 | 0x1486a84 | 1 | 2 |
| 42 | 0x1486a86 | 0x1486aaa | 1 | 2 |
| 43 | 0x1486aac | 0x1486dbf | 1 | 0 |
| 44 | 0x1486ad8 | 0x1486aee | 3 | 2 |
| 45 | 0x1486af5 | 0x1486afe | 1 | 2 |
| 46 | 0x1486b00 | 0x1486b1c | 1 | 2 |
| 47 | 0x1486b28 | 0x1486b2c | 1 | 2 |
| 48 | 0x1486b48 | 0x1486b48 | 1 | 1 |
| 49 | 0x1486b2e | 0x1486b46 | 1 | 1 |
| 50 | 0x1486b4f | 0x1486b53 | 2 | 2 |
| 51 | 0x1486b55 | 0x1486b55 | 1 | 1 |
| 52 | 0x1486b5c | 0x1486b88 | 2 | 2 |
| 53 | 0x1486b8f | 0x1486ba5 | 1 | 2 |
| 54 | 0x1486bac | 0x1486bb5 | 1 | 2 |
| 55 | 0x1486bb7 | 0x1486bd9 | 1 | 2 |
| 56 | 0x1486bdb | 0x1486bdf | 1 | 2 |
| 57 | 0x1486be6 | 0x1486bfc | 2 | 2 |
| 58 | 0x1486c03 | 0x1486c0d | 2 | 2 |
| 59 | 0x1486c14 | 0x1486c18 | 1 | 2 |
| 60 | 0x1486c1a | 0x1486c1e | 1 | 2 |
| 61 | 0x1486c25 | 0x1486c34 | 1 | 1 |
| 62 | 0x1486c39 | 0x1486c3d | 1 | 2 |
| 63 | 0x1486c3f | 0x1486c55 | 1 | 2 |
| 64 | 0x1486c57 | 0x1486c6b | 1 | 2 |
| 65 | 0x1486c6d | 0x1486c71 | 1 | 2 |
| 66 | 0x1486c73 | 0x1486c7d | 1 | 1 |
| 67 | 0x1486c87 | 0x1486c96 | 2 | 2 |
| 68 | 0x1486c98 | 0x1486dbf | 1 | 0 |
| 69 | 0x1486cc4 | 0x1486cc8 | 1 | 2 |
| 70 | 0x1486cca | 0x1486d08 | 1 | 2 |
| 71 | 0x1486d26 | 0x1486d2c | 1 | 1 |
| 72 | 0x1486d0a | 0x1486d24 | 1 | 1 |
| 73 | 0x1486d31 | 0x1486d35 | 6 | 2 |
| 74 | 0x1486d37 | 0x1486d40 | 1 | 2 |
| 75 | 0x1486d42 | 0x1486d4f | 1 | 2 |
| 76 | 0x1486d51 | 0x1486d71 | 1 | 2 |
| 77 | 0x1486d75 | 0x1486d8b | 1 | 1 |
| 78 | 0x14869f2 | 0x14869f2 | 2 | 2 |
| 79 | 0x1486d94 | 0x1486dbf | 19 | 0 |
| 80 | 0x148660b | 0x1486dbf | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `HVar3` | local | 2 |
| `iStack_14` | local | 93 |
| `iStack_20` | local | 91 |
| `iStack_24` | local | 112 |
| `iStack_8` | local | 95 |
| `iVar2` | local | 16 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 8 |
| `pvStack_10` | local | 92 |
| `uStack_134` | local | 92 |
| `uStack_18` | local | 67 |
| `uStack_1c` | local | 100 |
| `uStack_c` | local | 92 |
| `uVar1` | local | 7 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |
| parameter | param_2 | undefined4 |
| parameter | param_3 | int |
| parameter | param_4 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148971c, 8) |
| call_arg | callee: (ram, 0x1485dfc, 8) |
| call_arg | callee: (ram, 0x1486e0c, 8) |
| call_arg | callee: (ram, 0x10011068, 4) |
| call_arg | callee: (ram, 0x10011068, 4) |
| call_arg | callee: (ram, 0x1485dfc, 8) |
| call_arg | callee: (ram, 0x148971c, 8) |
| call_arg | callee: (ram, 0x148655c, 8) |
| call_arg | callee: (ram, 0x1485cec, 8) |
| call_arg | callee: (ram, 0x1486e0c, 8) |
| call_arg | callee: (ram, 0x1486e0c, 8) |
| call_arg | callee: (ram, 0x148791c, 8) |
| call_arg | callee: (ram, 0x1486e5c, 8) |
| call_arg | callee: (ram, 0x1486fbc, 8) |
| call_arg | callee: (ram, 0x1486e2c, 8) |
| call_arg | callee: (ram, 0x1485dfc, 8) |
| call_arg | callee: (ram, 0x1486e0c, 8) |
| call_arg | callee: (ram, 0x14879bc, 8) |
| call_arg | callee: (ram, 0x1486e0c, 8) |
| call_arg | callee: (ram, 0x1486e0c, 8) |
| call_arg | callee: (ram, 0x1486e0c, 8) |
| call_arg | callee: (ram, 0x10011068, 4) |
| call_arg | callee: (ram, 0x1485dfc, 8) |
| call_arg | callee: (ram, 0x10011068, 4) |
| call_arg | callee: (ram, 0x1485dfc, 8) |
| call_arg | callee: (ram, 0x1485dfc, 8) |
| call_arg | callee: (ram, 0x1485cec, 8) |
| call_arg | callee: (ram, 0x1486e0c, 8) |
| call_arg | callee: (ram, 0x148971c, 8) |
| call_arg | callee: (ram, 0x1486e5c, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_014865ac["FUN_014865ac"]
    FUN_01485b2c_caller["FUN_01485b2c"]
    FUN_01485b2c_caller --> FUN_014865ac
    FUN_014865ac_caller["FUN_014865ac"]
    FUN_014865ac_caller --> FUN_014865ac
    FUN_0148971c_callee["FUN_0148971c"]
    FUN_014865ac -->|"call"| FUN_0148971c_callee
    FUN_01485dfc_callee["FUN_01485dfc"]
    FUN_014865ac -->|"call"| FUN_01485dfc_callee
    FUN_01486e0c_callee["FUN_01486e0c"]
    FUN_014865ac -->|"call"| FUN_01486e0c_callee
    None_callee[""]
    FUN_014865ac --->|"indirect"| None_callee
    None_callee[""]
    FUN_014865ac --->|"indirect"| None_callee
    FUN_01485dfc_callee["FUN_01485dfc"]
    FUN_014865ac -->|"call"| FUN_01485dfc_callee
    FUN_0148971c_callee["FUN_0148971c"]
    FUN_014865ac -->|"call"| FUN_0148971c_callee
    FUN_0148655c_callee["FUN_0148655c"]
    FUN_014865ac -->|"call"| FUN_0148655c_callee
    FUN_01485cec_callee["FUN_01485cec"]
    FUN_014865ac -->|"call"| FUN_01485cec_callee
    FUN_01486e0c_callee["FUN_01486e0c"]
    FUN_014865ac -->|"call"| FUN_01486e0c_callee
    FUN_01486e0c_callee["FUN_01486e0c"]
    FUN_014865ac -->|"call"| FUN_01486e0c_callee
    FUN_0148791c_callee["FUN_0148791c"]
    FUN_014865ac -->|"call"| FUN_0148791c_callee
    FUN_01486e5c_callee["FUN_01486e5c"]
    FUN_014865ac -->|"call"| FUN_01486e5c_callee
    FUN_01486fbc_callee["FUN_01486fbc"]
    FUN_014865ac -->|"call"| FUN_01486fbc_callee
    FUN_01486e2c_callee["FUN_01486e2c"]
    FUN_014865ac -->|"call"| FUN_01486e2c_callee
    FUN_01485dfc_callee["FUN_01485dfc"]
    FUN_014865ac -->|"call"| FUN_01485dfc_callee
    FUN_01486e0c_callee["FUN_01486e0c"]
    FUN_014865ac -->|"call"| FUN_01486e0c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01485b2c` | `—` | `0x1485b2c` |
| `FUN_014865ac` | `—` | `0x14865ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148971c` | `—` | `0x148971c` | `0x14865d3` | No | No |  |
| `FUN_01485dfc` | `—` | `0x1485dfc` | `0x14865fd` | No | No |  |
| `FUN_01486e0c` | `—` | `0x1486e0c` | `0x148661e` | No | No |  |
| `(ram, 0x10011068, 4)` | `—` | `(ram, 0x10011068, 4)` | `0x148664f` | Yes | No |  |
| `(ram, 0x10011068, 4)` | `—` | `(ram, 0x10011068, 4)` | `0x148666b` | Yes | No |  |
| `FUN_01485dfc` | `—` | `0x1485dfc` | `0x148668c` | No | No |  |
| `FUN_0148971c` | `—` | `0x148971c` | `0x14866af` | No | No |  |
| `FUN_0148655c` | `—` | `0x148655c` | `0x14866be` | No | No |  |
| `FUN_01485cec` | `—` | `0x1485cec` | `0x14866d5` | No | No |  |
| `FUN_01486e0c` | `—` | `0x1486e0c` | `0x14866ea` | No | No |  |
| `FUN_01486e0c` | `—` | `0x1486e0c` | `0x14866f9` | No | No |  |
| `FUN_0148791c` | `—` | `0x148791c` | `0x1486713` | No | No |  |
| `FUN_01486e5c` | `—` | `0x1486e5c` | `0x1486726` | No | No |  |
| `FUN_01486fbc` | `—` | `0x1486fbc` | `0x1486735` | No | No |  |
| `FUN_01486e2c` | `—` | `0x1486e2c` | `0x1486740` | No | No |  |
| `FUN_01485dfc` | `—` | `0x1485dfc` | `0x1486758` | No | No |  |
| `FUN_01486e0c` | `—` | `0x1486e0c` | `0x1486770` | No | No |  |
| `FUN_014879bc` | `—` | `0x14879bc` | `0x1486784` | No | No |  |
| `FUN_01486e0c` | `—` | `0x1486e0c` | `0x148679c` | No | No |  |
| `FUN_01486e0c` | `—` | `0x1486e0c` | `0x14867b0` | No | No |  |
| `FUN_01486e0c` | `—` | `0x1486e0c` | `0x14867c4` | No | No |  |
| `(ram, 0x10011068, 4)` | `—` | `(ram, 0x10011068, 4)` | `0x14867d4` | Yes | No |  |
| `FUN_01485dfc` | `—` | `0x1485dfc` | `0x14867ef` | No | No |  |
| `(ram, 0x10011068, 4)` | `—` | `(ram, 0x10011068, 4)` | `0x148680d` | Yes | No |  |
| `FUN_01485dfc` | `—` | `0x1485dfc` | `0x1486828` | No | No |  |
| `FUN_01485dfc` | `—` | `0x1485dfc` | `0x1486845` | No | No |  |
| `FUN_01485cec` | `—` | `0x1485cec` | `0x148686e` | No | No |  |
| `FUN_01486e0c` | `—` | `0x1486e0c` | `0x1486883` | No | No |  |
| `FUN_0148971c` | `—` | `0x148971c` | `0x14868a3` | No | No |  |
| `FUN_01486e5c` | `—` | `0x1486e5c` | `0x14868b6` | No | No |  |
| `FUN_014870ac` | `—` | `0x14870ac` | `0x14868d3` | No | No |  |
| `FUN_01486e2c` | `—` | `0x1486e2c` | `0x14868e1` | No | No |  |
| `FUN_01486e0c` | `—` | `0x1486e0c` | `0x14868ff` | No | No |  |
| `FUN_01486e0c` | `—` | `0x1486e0c` | `0x148690e` | No | No |  |
| `FUN_01486e0c` | `—` | `0x1486e0c` | `0x1486928` | No | No |  |
| `FUN_0148971c` | `—` | `0x148971c` | `0x148694c` | No | No |  |
| `FUN_01486f6c` | `—` | `0x1486f6c` | `0x1486962` | No | No |  |
| `FUN_01486e9c` | `—` | `0x1486e9c` | `0x148697d` | No | No |  |
| `_HRESULT_FROM_WIN32` | `—` | `0x1486dcc` | `0x1486995` | No | No |  |
| `FUN_01486e0c` | `—` | `0x1486e0c` | `0x14869a6` | No | No |  |
| `_HRESULT_FROM_WIN32` | `—` | `0x1486dcc` | `0x14869b6` | No | No |  |
| `FUN_01486e0c` | `—` | `0x1486e0c` | `0x14869c7` | No | No |  |
| `FUN_01486e0c` | `—` | `0x1486e0c` | `0x14869d7` | No | No |  |
| `FUN_014879bc` | `—` | `0x14879bc` | `0x14869e6` | No | No |  |
| `FUN_0148655c` | `—` | `0x148655c` | `0x1486a04` | No | No |  |
| `FUN_01485cec` | `—` | `0x1485cec` | `0x1486a1b` | No | No |  |
| `FUN_01486e0c` | `—` | `0x1486e0c` | `0x1486a30` | No | No |  |
| `FUN_01486f6c` | `—` | `0x1486f6c` | `0x1486a5a` | No | No |  |
| `FUN_01486f6c` | `—` | `0x1486f6c` | `0x1486a78` | No | No |  |
| `FUN_01486efc` | `—` | `0x1486efc` | `0x1486a9e` | No | No |  |
| `_HRESULT_FROM_WIN32` | `—` | `0x1486dcc` | `0x1486ab0` | No | No |  |
| `FUN_01486e0c` | `—` | `0x1486e0c` | `0x1486ac8` | No | No |  |
| `FUN_01485dfc` | `—` | `0x1485dfc` | `0x1486ae2` | No | No |  |
| `FUN_014870ac` | `—` | `0x14870ac` | `0x1486b10` | No | No |  |
| `FUN_01486f6c` | `—` | `0x1486f6c` | `0x1486b3e` | No | No |  |
| `(ram, 0x1001106c, 4)` | `—` | `(ram, 0x1001106c, 4)` | `0x1486b6c` | Yes | No |  |
| `FUN_01485dfc` | `—` | `0x1485dfc` | `0x1486b7c` | No | No |  |
| `FUN_014879bc` | `—` | `0x14879bc` | `0x1486b99` | No | No |  |
| `FUN_014865ac` | `—` | `0x14865ac` | `0x1486bcd` | No | No |  |
| `FUN_01485dfc` | `—` | `0x1485dfc` | `0x1486bf0` | No | No |  |
| `_HRESULT_FROM_WIN32` | `—` | `0x1486dcc` | `0x1486c29` | No | No |  |
| `FUN_014896ac` | `—` | `0x14896ac` | `0x1486c42` | No | No |  |
| `FUN_0148796c` | `—` | `0x148796c` | `0x1486c4e` | No | No |  |
| `FUN_0148791c` | `—` | `0x148791c` | `0x1486c64` | No | No |  |
| `FUN_01486fbc` | `—` | `0x1486fbc` | `0x1486c7d` | No | No |  |
| `Close` | `ATL::CRegKey` | `0x1486ebc` | `0x1486c8a` | No | No |  |
| `_HRESULT_FROM_WIN32` | `—` | `0x1486dcc` | `0x1486c9c` | No | No |  |
| `FUN_01486e0c` | `—` | `0x1486e0c` | `0x1486cb4` | No | No |  |
| `FUN_0148971c` | `—` | `0x148971c` | `0x1486cd0` | No | No |  |
| `FUN_01486e5c` | `—` | `0x1486e5c` | `0x1486cdf` | No | No |  |
| `FUN_01486e7c` | `—` | `0x1486e7c` | `0x1486cf1` | No | No |  |
| `FUN_01486e2c` | `—` | `0x1486e2c` | `0x1486cff` | No | No |  |
| `_HRESULT_FROM_WIN32` | `—` | `0x1486dcc` | `0x1486d0e` | No | No |  |
| `FUN_01486e0c` | `—` | `0x1486e0c` | `0x1486d1f` | No | No |  |
| `FUN_01486e0c` | `—` | `0x1486e0c` | `0x1486d2c` | No | No |  |
| `(ram, 0x1001103c, 4)` | `—` | `(ram, 0x1001103c, 4)` | `0x1486d46` | Yes | No |  |
| `FUN_014865ac` | `—` | `0x14865ac` | `0x1486d65` | No | No |  |
| `FUN_01485dfc` | `—` | `0x1485dfc` | `0x1486d7f` | No | No |  |
| `FUN_01486e0c` | `—` | `0x1486e0c` | `0x1486da7` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1485c57` | FUN_01485b2c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1485c8b` | FUN_01485b2c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1485cae` | FUN_01485b2c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1486bcd` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1486d65` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
