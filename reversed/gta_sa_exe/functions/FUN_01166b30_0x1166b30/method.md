# Function: `FUN_01166b30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1166b30` |
| **Signature** | `undefined FUN_01166b30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 92 | **Edges:** 110

```mermaid
flowchart TD
    BB0["Block 0\n0x1166b30\n0x1166b51"]
    BB1["Block 1\n0x1166bb1\n0x1166bb7"]
    BB2["Block 2\n0x1166bb9\n0x1166bc3"]
    BB3["Block 3\n0x1166bc6\n0x1166bd1"]
    BB4["Block 4\n0x1166bd3\n0x1166bd9"]
    BB5["Block 5\n0x1166bda\n0x1166bea"]
    BB6["Block 6\n0x1166e41\n0x1166e47"]
    BB7["Block 7\n0x1166e4e\n0x1166e5b"]
    BB8["Block 8\n0x1166e49\n0x1166e4c"]
    BB9["Block 9\n0x1166e5d\n0x1166e68"]
    BB10["Block 10\n0x1166e6a\n0x1166e73"]
    BB11["Block 11\n0x1166e74\n0x1166e87"]
    BB12["Block 12\n0x1166cc0\n0x1166cc6"]
    BB13["Block 13\n0x1166ccd\n0x1166cda"]
    BB14["Block 14\n0x1166cc8\n0x1166ccb"]
    BB15["Block 15\n0x1166cdc\n0x1166ce7"]
    BB16["Block 16\n0x1166ce9\n0x1166cf3"]
    BB17["Block 17\n0x1166cf4\n0x1166d0a"]
    BB18["Block 18\n0x1166b58\n0x1166b78"]
    BB19["Block 19\n0x1166d0b\n0x1166d11"]
    BB20["Block 20\n0x1166d18\n0x1166d25"]
    BB21["Block 21\n0x1166d13\n0x1166d16"]
    BB22["Block 22\n0x1166d27\n0x1166d32"]
    BB23["Block 23\n0x1166d34\n0x1166d3e"]
    BB24["Block 24\n0x1166d3f\n0x1166d55"]
    BB25["Block 25\n0x1166b79\n0x1166b85"]
    BB26["Block 26\n0x1166b87\n0x1166b91"]
    BB27["Block 27\n0x1166b94\n0x1166b97"]
    BB28["Block 28\n0x1166b99\n0x1166b9f"]
    BB29["Block 29\n0x1166ba0\n0x1166bb0"]
    BB30["Block 30\n0x1166c30\n0x1166c36"]
    BB31["Block 31\n0x1166c3d\n0x1166c4a"]
    BB32["Block 32\n0x1166c38\n0x1166c3b"]
    BB33["Block 33\n0x1166c4c\n0x1166c57"]
    BB34["Block 34\n0x1166c59\n0x1166c63"]
    BB35["Block 35\n0x1166c64\n0x1166c7a"]
    BB36["Block 36\n0x1166d56\n0x1166d62"]
    BB37["Block 37\n0x1166d69\n0x1166d76"]
    BB38["Block 38\n0x1166d64\n0x1166d67"]
    BB39["Block 39\n0x1166d78\n0x1166d7b"]
    BB40["Block 40\n0x1166d82\n0x1166d8f"]
    BB41["Block 41\n0x1166d7d\n0x1166d80"]
    BB42["Block 42\n0x1166d91\n0x1166da5"]
    BB43["Block 43\n0x1166c7b\n0x1166c81"]
    BB44["Block 44\n0x1166c88\n0x1166c95"]
    BB45["Block 45\n0x1166c83\n0x1166c86"]
    BB46["Block 46\n0x1166c97\n0x1166ca2"]
    BB47["Block 47\n0x1166ca4\n0x1166cac"]
    BB48["Block 48\n0x1166cad\n0x1166cbf"]
    BB49["Block 49\n0x1166f4f\n0x1166f5b"]
    BB0 -->|"switch case"| BB49
    BB0 -->|"switch case"| BB43
    BB0 -->|"switch case"| BB36
    BB0 -->|"switch case"| BB30
    BB0 -->|"switch case"| BB25
    BB0 -->|"switch case"| BB19
    BB0 -->|"switch case"| BB18
    BB0 -->|"switch case"| BB12
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    MORE["... 42 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1166b30 | 0x1166b51 | 0 | 18 |
| 1 | 0x1166bb1 | 0x1166bb7 | 1 | 2 |
| 2 | 0x1166bb9 | 0x1166bc3 | 1 | 1 |
| 3 | 0x1166bc6 | 0x1166bd1 | 2 | 2 |
| 4 | 0x1166bd3 | 0x1166bd9 | 1 | 0 |
| 5 | 0x1166bda | 0x1166bea | 1 | 0 |
| 6 | 0x1166e41 | 0x1166e47 | 1 | 2 |
| 7 | 0x1166e4e | 0x1166e5b | 1 | 1 |
| 8 | 0x1166e49 | 0x1166e4c | 1 | 1 |
| 9 | 0x1166e5d | 0x1166e68 | 2 | 2 |
| 10 | 0x1166e6a | 0x1166e73 | 1 | 0 |
| 11 | 0x1166e74 | 0x1166e87 | 1 | 0 |
| 12 | 0x1166cc0 | 0x1166cc6 | 1 | 2 |
| 13 | 0x1166ccd | 0x1166cda | 1 | 1 |
| 14 | 0x1166cc8 | 0x1166ccb | 1 | 1 |
| 15 | 0x1166cdc | 0x1166ce7 | 2 | 2 |
| 16 | 0x1166ce9 | 0x1166cf3 | 1 | 0 |
| 17 | 0x1166cf4 | 0x1166d0a | 1 | 0 |
| 18 | 0x1166b58 | 0x1166b78 | 1 | 0 |
| 19 | 0x1166d0b | 0x1166d11 | 1 | 2 |
| 20 | 0x1166d18 | 0x1166d25 | 1 | 1 |
| 21 | 0x1166d13 | 0x1166d16 | 1 | 1 |
| 22 | 0x1166d27 | 0x1166d32 | 2 | 2 |
| 23 | 0x1166d34 | 0x1166d3e | 1 | 0 |
| 24 | 0x1166d3f | 0x1166d55 | 1 | 0 |
| 25 | 0x1166b79 | 0x1166b85 | 1 | 2 |
| 26 | 0x1166b87 | 0x1166b91 | 1 | 1 |
| 27 | 0x1166b94 | 0x1166b97 | 2 | 2 |
| 28 | 0x1166b99 | 0x1166b9f | 1 | 0 |
| 29 | 0x1166ba0 | 0x1166bb0 | 1 | 0 |
| 30 | 0x1166c30 | 0x1166c36 | 1 | 2 |
| 31 | 0x1166c3d | 0x1166c4a | 1 | 1 |
| 32 | 0x1166c38 | 0x1166c3b | 1 | 1 |
| 33 | 0x1166c4c | 0x1166c57 | 2 | 2 |
| 34 | 0x1166c59 | 0x1166c63 | 1 | 0 |
| 35 | 0x1166c64 | 0x1166c7a | 1 | 0 |
| 36 | 0x1166d56 | 0x1166d62 | 1 | 2 |
| 37 | 0x1166d69 | 0x1166d76 | 1 | 1 |
| 38 | 0x1166d64 | 0x1166d67 | 1 | 1 |
| 39 | 0x1166d78 | 0x1166d7b | 2 | 2 |
| 40 | 0x1166d82 | 0x1166d8f | 1 | 1 |
| 41 | 0x1166d7d | 0x1166d80 | 1 | 1 |
| 42 | 0x1166d91 | 0x1166da5 | 2 | 0 |
| 43 | 0x1166c7b | 0x1166c81 | 1 | 2 |
| 44 | 0x1166c88 | 0x1166c95 | 1 | 1 |
| 45 | 0x1166c83 | 0x1166c86 | 1 | 1 |
| 46 | 0x1166c97 | 0x1166ca2 | 2 | 2 |
| 47 | 0x1166ca4 | 0x1166cac | 1 | 0 |
| 48 | 0x1166cad | 0x1166cbf | 1 | 0 |
| 49 | 0x1166f4f | 0x1166f5b | 1 | 2 |
| 50 | 0x1166f62 | 0x1166f6f | 1 | 1 |
| 51 | 0x1166f5d | 0x1166f60 | 1 | 1 |
| 52 | 0x1166f71 | 0x1166f74 | 2 | 2 |
| 53 | 0x1166f82 | 0x1166f97 | 1 | 0 |
| 54 | 0x1166ed6 | 0x1166ee2 | 1 | 2 |
| 55 | 0x1166ee9 | 0x1166ef6 | 1 | 1 |
| 56 | 0x1166ee4 | 0x1166ee7 | 1 | 1 |
| 57 | 0x1166ef8 | 0x1166efe | 2 | 2 |
| 58 | 0x1166f00 | 0x1166f07 | 1 | 1 |
| 59 | 0x1166f0a | 0x1166f11 | 2 | 0 |
| 60 | 0x1166eaa | 0x1166eb6 | 1 | 2 |
| 61 | 0x1166eb8 | 0x1166ec1 | 1 | 0 |
| 62 | 0x1166ec2 | 0x1166ed5 | 1 | 0 |
| 63 | 0x1166f12 | 0x1166f1e | 1 | 2 |
| 64 | 0x1166f25 | 0x1166f32 | 1 | 1 |
| 65 | 0x1166f20 | 0x1166f23 | 1 | 1 |
| 66 | 0x1166f34 | 0x1166f37 | 2 | 2 |
| 67 | 0x1166f39 | 0x1166f4e | 1 | 0 |
| 68 | 0x1166f76 | 0x1166f81 | 2 | 0 |
| 69 | 0x1166df6 | 0x1166e02 | 1 | 2 |
| 70 | 0x1166e09 | 0x1166e16 | 1 | 1 |
| 71 | 0x1166e04 | 0x1166e07 | 1 | 1 |
| 72 | 0x1166e18 | 0x1166e1b | 2 | 2 |
| 73 | 0x1166e1d | 0x1166e29 | 1 | 0 |
| 74 | 0x1166e2a | 0x1166e40 | 1 | 0 |
| 75 | 0x1166e88 | 0x1166e97 | 1 | 2 |
| 76 | 0x1166e99 | 0x1166ea0 | 1 | 1 |
| 77 | 0x1166ea3 | 0x1166ea9 | 2 | 0 |
| 78 | 0x1166da6 | 0x1166db2 | 1 | 2 |
| 79 | 0x1166db9 | 0x1166dc6 | 1 | 1 |
| 80 | 0x1166db4 | 0x1166db7 | 1 | 1 |
| 81 | 0x1166dc8 | 0x1166dcb | 2 | 2 |
| 82 | 0x1166dd2 | 0x1166ddf | 1 | 1 |
| 83 | 0x1166dcd | 0x1166dd0 | 1 | 1 |
| 84 | 0x1166de1 | 0x1166df5 | 2 | 0 |
| 85 | 0x1166b73 | 0x1166b78 | 1 | 0 |
| 86 | 0x1166beb | 0x1166bf1 | 1 | 2 |
| 87 | 0x1166bf8 | 0x1166c05 | 1 | 1 |
| 88 | 0x1166bf3 | 0x1166bf6 | 1 | 1 |
| 89 | 0x1166c07 | 0x1166c12 | 2 | 2 |
| 90 | 0x1166c14 | 0x1166c1c | 1 | 0 |
| 91 | 0x1166c1d | 0x1166c2f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 8 |
| `iVar5` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar4` | local | 1 |
| `puVar6` | local | 3 |
| `uVar2` | local | 42 |
| `uVar3` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1166b30, 8) |
| call_arg | callee: (ram, 0x1166b30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1166b30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1166b30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1166b30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1166b30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1166b30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1166b30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1166b30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1166b30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1166b30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1166b30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1166b30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1166b30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1166b30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01166b30["FUN_01166b30"]
    FUN_01166b30_caller["FUN_01166b30"]
    FUN_01166b30_caller --> FUN_01166b30
    FUN_00cb73e0_caller["FUN_00cb73e0"]
    FUN_00cb73e0_caller --> FUN_01166b30
    FUN_01166b30_callee["FUN_01166b30"]
    FUN_01166b30 -->|"call"| FUN_01166b30_callee
    FUN_01166b30_callee["FUN_01166b30"]
    FUN_01166b30 -->|"call"| FUN_01166b30_callee
    FUN_01166b30_callee["FUN_01166b30"]
    FUN_01166b30 -->|"call"| FUN_01166b30_callee
    FUN_01166b30_callee["FUN_01166b30"]
    FUN_01166b30 -->|"call"| FUN_01166b30_callee
    FUN_01166b30_callee["FUN_01166b30"]
    FUN_01166b30 -->|"call"| FUN_01166b30_callee
    FUN_01166b30_callee["FUN_01166b30"]
    FUN_01166b30 -->|"call"| FUN_01166b30_callee
    FUN_01166b30_callee["FUN_01166b30"]
    FUN_01166b30 -->|"call"| FUN_01166b30_callee
    FUN_01166b30_callee["FUN_01166b30"]
    FUN_01166b30 -->|"call"| FUN_01166b30_callee
    FUN_01166b30_callee["FUN_01166b30"]
    FUN_01166b30 -->|"call"| FUN_01166b30_callee
    FUN_01166b30_callee["FUN_01166b30"]
    FUN_01166b30 -->|"call"| FUN_01166b30_callee
    FUN_01166b30_callee["FUN_01166b30"]
    FUN_01166b30 -->|"call"| FUN_01166b30_callee
    FUN_01166b30_callee["FUN_01166b30"]
    FUN_01166b30 -->|"call"| FUN_01166b30_callee
    FUN_01166b30_callee["FUN_01166b30"]
    FUN_01166b30 -->|"call"| FUN_01166b30_callee
    FUN_01166b30_callee["FUN_01166b30"]
    FUN_01166b30 -->|"call"| FUN_01166b30_callee
    FUN_01166b30_callee["FUN_01166b30"]
    FUN_01166b30 -->|"call"| FUN_01166b30_callee
    FUN_01166b30_callee["FUN_01166b30"]
    FUN_01166b30 -->|"call"| FUN_01166b30_callee
    FUN_01166b30_callee["FUN_01166b30"]
    FUN_01166b30 -->|"call"| FUN_01166b30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01166b30` | `—` | `0x1166b30` |
| `FUN_00cb73e0` | `—` | `0xcb73e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01166b30` | `—` | `0x1166b30` | `0x1166b61` | No | No |  |
| `FUN_01166b30` | `—` | `0x1166b30` | `0x1166b6b` | No | No |  |
| `FUN_01166b30` | `—` | `0x1166b30` | `0x1166b8c` | No | No |  |
| `FUN_01166b30` | `—` | `0x1166b30` | `0x1166ba5` | No | No |  |
| `FUN_01166b30` | `—` | `0x1166b30` | `0x1166bbe` | No | No |  |
| `FUN_01166b30` | `—` | `0x1166b30` | `0x1166bdf` | No | No |  |
| `FUN_01166b30` | `—` | `0x1166b30` | `0x1166bfd` | No | No |  |
| `FUN_01166b30` | `—` | `0x1166b30` | `0x1166c22` | No | No |  |
| `FUN_01166b30` | `—` | `0x1166b30` | `0x1166c42` | No | No |  |
| `FUN_01166b30` | `—` | `0x1166b30` | `0x1166c69` | No | No |  |
| `FUN_01166b30` | `—` | `0x1166b30` | `0x1166c8d` | No | No |  |
| `FUN_01166b30` | `—` | `0x1166b30` | `0x1166cb2` | No | No |  |
| `FUN_01166b30` | `—` | `0x1166b30` | `0x1166cd2` | No | No |  |
| `FUN_01166b30` | `—` | `0x1166b30` | `0x1166cf9` | No | No |  |
| `FUN_01166b30` | `—` | `0x1166b30` | `0x1166d1d` | No | No |  |
| `FUN_01166b30` | `—` | `0x1166b30` | `0x1166d44` | No | No |  |
| `FUN_01166b30` | `—` | `0x1166b30` | `0x1166d6e` | No | No |  |
| `FUN_01166b30` | `—` | `0x1166b30` | `0x1166d87` | No | No |  |
| `FUN_01166b30` | `—` | `0x1166b30` | `0x1166dbe` | No | No |  |
| `FUN_01166b30` | `—` | `0x1166b30` | `0x1166dd7` | No | No |  |
| `FUN_01166b30` | `—` | `0x1166b30` | `0x1166e0e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1166e21` | Yes | No |  |
| `FUN_01166b30` | `—` | `0x1166b30` | `0x1166e2f` | No | No |  |
| `(register, 0x0, 4)` | `—` | `(register, 0x0, 4)` | `0x1166e38` | Yes | No |  |
| `FUN_01166b30` | `—` | `0x1166b30` | `0x1166e53` | No | No |  |
| `FUN_01166b30` | `—` | `0x1166b30` | `0x1166e79` | No | No |  |
| `FUN_01166b30` | `—` | `0x1166b30` | `0x1166e9b` | No | No |  |
| `FUN_01166b30` | `—` | `0x1166b30` | `0x1166ec7` | No | No |  |
| `FUN_01166b30` | `—` | `0x1166b30` | `0x1166eee` | No | No |  |
| `FUN_01166b30` | `—` | `0x1166b30` | `0x1166f02` | No | No |  |
| `FUN_01166b30` | `—` | `0x1166b30` | `0x1166f2a` | No | No |  |
| `FUN_01166b30` | `—` | `0x1166b30` | `0x1166f3e` | No | No |  |
| `FUN_01166b30` | `—` | `0x1166b30` | `0x1166f67` | No | No |  |
| `FUN_01166b30` | `—` | `0x1166b30` | `0x1166f87` | No | No |  |

## Reference Graph

**Incoming:** 34 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcb73e9` | FUN_00cb73e0 | — | COMPUTED_CALL | Yes | Yes |
| `0x1166b61` | FUN_01166b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1166b6b` | FUN_01166b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1166b8c` | FUN_01166b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1166ba5` | FUN_01166b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1166bbe` | FUN_01166b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1166bdf` | FUN_01166b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1166bfd` | FUN_01166b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1166c22` | FUN_01166b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1166c42` | FUN_01166b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1166c69` | FUN_01166b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1166c8d` | FUN_01166b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1166cb2` | FUN_01166b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1166cd2` | FUN_01166b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1166cf9` | FUN_01166b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1166d1d` | FUN_01166b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1166d44` | FUN_01166b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1166d6e` | FUN_01166b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1166d87` | FUN_01166b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1166dbe` | FUN_01166b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1166dd7` | FUN_01166b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1166e0e` | FUN_01166b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1166e2f` | FUN_01166b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1166e53` | FUN_01166b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1166e79` | FUN_01166b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1166e9b` | FUN_01166b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1166ec7` | FUN_01166b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1166eee` | FUN_01166b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1166f02` | FUN_01166b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1166f2a` | FUN_01166b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1166f3e` | FUN_01166b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1166f67` | FUN_01166b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1166f87` | FUN_01166b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1422ea0` | — | — | DATA | No | Yes |
