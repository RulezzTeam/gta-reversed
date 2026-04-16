# Function: `FUN_0073cdc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73cdc0` |
| **Signature** | `undefined FUN_0073cdc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 55 | **Edges:** 84

```mermaid
flowchart TD
    BB0["Block 0\n0x73cdc0\n0x73ce35"]
    BB1["Block 1\n0x73ce45\n0x73ce52"]
    BB2["Block 2\n0x73ce58\n0x73ce67"]
    BB3["Block 3\n0x73ce6d\n0x73ce77"]
    BB4["Block 4\n0x73ce7d\n0x73ce7f"]
    BB5["Block 5\n0x73ce85\n0x73ce87"]
    BB6["Block 6\n0x73ce8d\n0x73ce92"]
    BB7["Block 7\n0x73ce94\n0x73cea2"]
    BB8["Block 8\n0x73cea7\n0x73ceb5"]
    BB9["Block 9\n0x73ceb7\n0x73cec5"]
    BB10["Block 10\n0x73ceca\n0x73ced6"]
    BB11["Block 11\n0x73ced8\n0x73cee6"]
    BB12["Block 12\n0x73ceeb\n0x73cef9"]
    BB13["Block 13\n0x73cefb\n0x73cf09"]
    BB14["Block 14\n0x73cf0e\n0x73cf1a"]
    BB15["Block 15\n0x73cf1c\n0x73cf2a"]
    BB16["Block 16\n0x73cf2f\n0x73cf3d"]
    BB17["Block 17\n0x73cf3f\n0x73cf4d"]
    BB18["Block 18\n0x73cf52\n0x73cf5e"]
    BB19["Block 19\n0x73cf60\n0x73cf6e"]
    BB20["Block 20\n0x73cf73\n0x73cf7d"]
    BB21["Block 21\n0x73cf7f\n0x73cf8d"]
    BB22["Block 22\n0x73cf92\n0x73cfd6"]
    BB23["Block 23\n0x73cfd8\n0x73cfe6"]
    BB24["Block 24\n0x73cfeb\n0x73cff5"]
    BB25["Block 25\n0x73cff7\n0x73d005"]
    BB26["Block 26\n0x73d00a\n0x73d020"]
    BB27["Block 27\n0x73d03a\n0x73d04b"]
    BB28["Block 28\n0x73d022\n0x73d038"]
    BB29["Block 29\n0x73d04e\n0x73d066"]
    BB30["Block 30\n0x73d068\n0x73d081"]
    BB31["Block 31\n0x73d083\n0x73d08f"]
    BB32["Block 32\n0x73d093\n0x73d0a1"]
    BB33["Block 33\n0x73d0a7\n0x73d0b6"]
    BB34["Block 34\n0x73d0bc\n0x73d0ce"]
    BB35["Block 35\n0x73d0d5\n0x73d0d5"]
    BB36["Block 36\n0x73d0d0\n0x73d0d3"]
    BB37["Block 37\n0x73d0d8\n0x73d101"]
    BB38["Block 38\n0x73d107\n0x73d133"]
    BB39["Block 39\n0x73d135\n0x73d135"]
    BB40["Block 40\n0x73d138\n0x73d140"]
    BB41["Block 41\n0x73d142\n0x73d142"]
    BB42["Block 42\n0x73d145\n0x73d14d"]
    BB43["Block 43\n0x73d14f\n0x73d14f"]
    BB44["Block 44\n0x73d152\n0x73d157"]
    BB45["Block 45\n0x73d15e\n0x73d15e"]
    BB46["Block 46\n0x73d159\n0x73d15c"]
    BB47["Block 47\n0x73d161\n0x73d182"]
    BB48["Block 48\n0x73d189\n0x73d189"]
    BB49["Block 49\n0x73d184\n0x73d187"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB32
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB32
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB32
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB32
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB32
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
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
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB1
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    MORE["... 5 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73cdc0 | 0x73ce35 | 0 | 2 |
| 1 | 0x73ce45 | 0x73ce52 | 2 | 2 |
| 2 | 0x73ce58 | 0x73ce67 | 1 | 2 |
| 3 | 0x73ce6d | 0x73ce77 | 1 | 2 |
| 4 | 0x73ce7d | 0x73ce7f | 1 | 2 |
| 5 | 0x73ce85 | 0x73ce87 | 1 | 2 |
| 6 | 0x73ce8d | 0x73ce92 | 1 | 2 |
| 7 | 0x73ce94 | 0x73cea2 | 1 | 1 |
| 8 | 0x73cea7 | 0x73ceb5 | 2 | 2 |
| 9 | 0x73ceb7 | 0x73cec5 | 1 | 1 |
| 10 | 0x73ceca | 0x73ced6 | 2 | 2 |
| 11 | 0x73ced8 | 0x73cee6 | 1 | 1 |
| 12 | 0x73ceeb | 0x73cef9 | 2 | 2 |
| 13 | 0x73cefb | 0x73cf09 | 1 | 1 |
| 14 | 0x73cf0e | 0x73cf1a | 2 | 2 |
| 15 | 0x73cf1c | 0x73cf2a | 1 | 1 |
| 16 | 0x73cf2f | 0x73cf3d | 2 | 2 |
| 17 | 0x73cf3f | 0x73cf4d | 1 | 1 |
| 18 | 0x73cf52 | 0x73cf5e | 2 | 2 |
| 19 | 0x73cf60 | 0x73cf6e | 1 | 1 |
| 20 | 0x73cf73 | 0x73cf7d | 2 | 2 |
| 21 | 0x73cf7f | 0x73cf8d | 1 | 1 |
| 22 | 0x73cf92 | 0x73cfd6 | 2 | 2 |
| 23 | 0x73cfd8 | 0x73cfe6 | 1 | 1 |
| 24 | 0x73cfeb | 0x73cff5 | 2 | 2 |
| 25 | 0x73cff7 | 0x73d005 | 1 | 1 |
| 26 | 0x73d00a | 0x73d020 | 2 | 2 |
| 27 | 0x73d03a | 0x73d04b | 1 | 1 |
| 28 | 0x73d022 | 0x73d038 | 1 | 1 |
| 29 | 0x73d04e | 0x73d066 | 2 | 2 |
| 30 | 0x73d068 | 0x73d081 | 1 | 2 |
| 31 | 0x73d083 | 0x73d08f | 1 | 1 |
| 32 | 0x73d093 | 0x73d0a1 | 8 | 2 |
| 33 | 0x73d0a7 | 0x73d0b6 | 1 | 2 |
| 34 | 0x73d0bc | 0x73d0ce | 1 | 2 |
| 35 | 0x73d0d5 | 0x73d0d5 | 1 | 1 |
| 36 | 0x73d0d0 | 0x73d0d3 | 1 | 1 |
| 37 | 0x73d0d8 | 0x73d101 | 2 | 2 |
| 38 | 0x73d107 | 0x73d133 | 1 | 2 |
| 39 | 0x73d135 | 0x73d135 | 1 | 1 |
| 40 | 0x73d138 | 0x73d140 | 2 | 2 |
| 41 | 0x73d142 | 0x73d142 | 1 | 1 |
| 42 | 0x73d145 | 0x73d14d | 2 | 2 |
| 43 | 0x73d14f | 0x73d14f | 1 | 1 |
| 44 | 0x73d152 | 0x73d157 | 2 | 2 |
| 45 | 0x73d15e | 0x73d15e | 1 | 1 |
| 46 | 0x73d159 | 0x73d15c | 1 | 1 |
| 47 | 0x73d161 | 0x73d182 | 2 | 2 |
| 48 | 0x73d189 | 0x73d189 | 1 | 1 |
| 49 | 0x73d184 | 0x73d187 | 1 | 1 |
| 50 | 0x73d18c | 0x73d19e | 2 | 2 |
| 51 | 0x73d1a0 | 0x73d1aa | 1 | 2 |
| 52 | 0x73d1ac | 0x73d1ac | 1 | 1 |
| 53 | 0x73d1b2 | 0x73d1c5 | 3 | 1 |
| 54 | 0x73d1ca | 0x73d1d1 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `asStack_94` | local | 40 |
| `bVar4` | local | 1 |
| `cVar3` | local | 2 |
| `fStack_88` | local | 46 |
| `fStack_90` | local | 42 |
| `fVar2` | local | 7 |
| `iStack_70` | local | 41 |
| `iStack_74` | local | 41 |
| `iStack_78` | local | 41 |
| `iStack_7c` | local | 41 |
| `iStack_80` | local | 41 |
| `iStack_84` | local | 42 |
| `iStack_8c` | local | 41 |
| `iVar5` | local | 12 |
| `iVar6` | local | 8 |
| `iVar7` | local | 3 |
| `iVar8` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pfVar10` | local | 3 |
| `pfVar9` | local | 3 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float * |
| parameter | param_1 | int |
| parameter | param_2 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x564a20, 8) |
| call_arg | callee: (ram, 0x5e0730, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x411990, 8) |
| call_arg | callee: (ram, 0x411990, 8) |
| call_arg | callee: (ram, 0x411990, 8) |
| call_arg | callee: (ram, 0x411990, 8) |
| call_arg | callee: (ram, 0x56ba00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0073cdc0["FUN_0073cdc0"]
    FUN_0073fb10_caller["FUN_0073fb10"]
    FUN_0073fb10_caller --> FUN_0073cdc0
    FUN_00564a20_callee["FUN_00564a20"]
    FUN_0073cdc0 -->|"call"| FUN_00564a20_callee
    FUN_005e0730_callee["FUN_005e0730"]
    FUN_0073cdc0 -->|"call"| FUN_005e0730_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0073cdc0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0073cdc0 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0073cdc0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0073cdc0 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0073cdc0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0073cdc0 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0073cdc0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0073cdc0 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0073cdc0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0073cdc0 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0073cdc0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0073cdc0 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0073cdc0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0073cdc0 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0073cdc0 -->|"call"| FUN_0054f560_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0073fb10` | `—` | `0x73fb10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00564a20` | `—` | `0x564a20` | `0x73ce1a` | No | No |  |
| `FUN_005e0730` | `—` | `0x5e0730` | `0x73ce60` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x73ce96` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x73cea2` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x73ceb9` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x73cec5` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x73ceda` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x73cee6` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x73cefd` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x73cf09` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x73cf1e` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x73cf2a` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x73cf41` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x73cf4d` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x73cf62` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x73cf6e` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x73cf81` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x73cf8d` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x73cfda` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x73cfe6` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x73cff9` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x73d005` | No | No |  |
| `FUN_00411990` | `—` | `0x411990` | `0x73d022` | No | No |  |
| `FUN_00411990` | `—` | `0x411990` | `0x73d02b` | No | No |  |
| `FUN_00411990` | `—` | `0x411990` | `0x73d03a` | No | No |  |
| `FUN_00411990` | `—` | `0x411990` | `0x73d043` | No | No |  |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x73d0f7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x740ad9` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
