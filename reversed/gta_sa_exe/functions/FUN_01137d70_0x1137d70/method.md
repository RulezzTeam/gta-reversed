# Function: `FUN_01137d70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1137d70` |
| **Signature** | `undefined FUN_01137d70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 88 | **Edges:** 123

```mermaid
flowchart TD
    BB0["Block 0\n0x1137d70\n0x1137da1"]
    BB1["Block 1\n0x1137da3\n0x1137dcb"]
    BB2["Block 2\n0x1137dcd\n0x1138832"]
    BB3["Block 3\n0x1137ddb\n0x1137e13"]
    BB4["Block 4\n0x1137e15\n0x1137e41"]
    BB5["Block 5\n0x1137e43\n0x1137e43"]
    BB6["Block 6\n0x1137e4a\n0x1137e78"]
    BB7["Block 7\n0x1137e7d\n0x1137e84"]
    BB8["Block 8\n0x1137e86\n0x1137ebe"]
    BB9["Block 9\n0x1137ec5\n0x1137f02"]
    BB10["Block 10\n0x1137f08\n0x1137f0c"]
    BB11["Block 11\n0x1137f12\n0x1137f3a"]
    BB12["Block 12\n0x1137f57\n0x1137f8a"]
    BB13["Block 13\n0x1137f3c\n0x1137f43"]
    BB14["Block 14\n0x1137f8f\n0x1137fc0"]
    BB15["Block 15\n0x1137fd8\n0x1137feb"]
    BB16["Block 16\n0x1137fc2\n0x1137fd6"]
    BB17["Block 17\n0x1137f45\n0x1137f4c"]
    BB18["Block 18\n0x1137ff0\n0x1138023"]
    BB19["Block 19\n0x1137f52\n0x113803f"]
    BB20["Block 20\n0x1138042\n0x1138832"]
    BB21["Block 21\n0x113804c\n0x1138050"]
    BB22["Block 22\n0x1138056\n0x113805a"]
    BB23["Block 23\n0x113881f\n0x1138832"]
    BB24["Block 24\n0x1138060\n0x1138067"]
    BB25["Block 25\n0x11384f7\n0x11384fe"]
    BB26["Block 26\n0x1138812\n0x1138832"]
    BB27["Block 27\n0x1138504\n0x1138547"]
    BB28["Block 28\n0x113854d\n0x113857c"]
    BB29["Block 29\n0x1138582\n0x1138586"]
    BB30["Block 30\n0x1138588\n0x11385a5"]
    BB31["Block 31\n0x11385a8\n0x11385d7"]
    BB32["Block 32\n0x11385dd\n0x1138621"]
    BB33["Block 33\n0x1138627\n0x113863a"]
    BB34["Block 34\n0x1138657\n0x113868a"]
    BB35["Block 35\n0x113863c\n0x1138643"]
    BB36["Block 36\n0x113868f\n0x1138696"]
    BB37["Block 37\n0x11386d0\n0x11386d7"]
    BB38["Block 38\n0x113870e\n0x1138715"]
    BB39["Block 39\n0x113874c\n0x1138766"]
    BB40["Block 40\n0x1138717\n0x113874a"]
    BB41["Block 41\n0x11386d9\n0x113870c"]
    BB42["Block 42\n0x1138698\n0x11386cb"]
    BB43["Block 43\n0x1138645\n0x113864c"]
    BB44["Block 44\n0x113876e\n0x1138775"]
    BB45["Block 45\n0x1138777\n0x113877e"]
    BB46["Block 46\n0x11387b5\n0x11387e5"]
    BB47["Block 47\n0x1138780\n0x11387b3"]
    BB48["Block 48\n0x1138652\n0x1138804"]
    BB49["Block 49\n0x1138807\n0x113880b"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB21
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB21
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB20
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB20
    BB16 -->|"fallthrough"| BB20
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB49
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB49
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB49
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB49
    BB35 -->|"branch false"| BB43
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB42
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB41
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB49
    BB40 -->|"fallthrough"| BB49
    BB41 -->|"fallthrough"| BB49
    BB42 -->|"fallthrough"| BB49
    BB43 -->|"branch false"| BB48
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB49
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB49
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    MORE["... 38 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1137d70 | 0x1137da1 | 0 | 2 |
| 1 | 0x1137da3 | 0x1137dcb | 1 | 2 |
| 2 | 0x1137dcd | 0x1138832 | 1 | 0 |
| 3 | 0x1137ddb | 0x1137e13 | 2 | 2 |
| 4 | 0x1137e15 | 0x1137e41 | 1 | 2 |
| 5 | 0x1137e43 | 0x1137e43 | 1 | 1 |
| 6 | 0x1137e4a | 0x1137e78 | 2 | 1 |
| 7 | 0x1137e7d | 0x1137e84 | 2 | 2 |
| 8 | 0x1137e86 | 0x1137ebe | 1 | 1 |
| 9 | 0x1137ec5 | 0x1137f02 | 2 | 2 |
| 10 | 0x1137f08 | 0x1137f0c | 1 | 2 |
| 11 | 0x1137f12 | 0x1137f3a | 1 | 2 |
| 12 | 0x1137f57 | 0x1137f8a | 1 | 1 |
| 13 | 0x1137f3c | 0x1137f43 | 1 | 2 |
| 14 | 0x1137f8f | 0x1137fc0 | 1 | 2 |
| 15 | 0x1137fd8 | 0x1137feb | 1 | 1 |
| 16 | 0x1137fc2 | 0x1137fd6 | 1 | 1 |
| 17 | 0x1137f45 | 0x1137f4c | 1 | 2 |
| 18 | 0x1137ff0 | 0x1138023 | 1 | 1 |
| 19 | 0x1137f52 | 0x113803f | 1 | 1 |
| 20 | 0x1138042 | 0x1138832 | 5 | 0 |
| 21 | 0x113804c | 0x1138050 | 2 | 2 |
| 22 | 0x1138056 | 0x113805a | 1 | 2 |
| 23 | 0x113881f | 0x1138832 | 2 | 0 |
| 24 | 0x1138060 | 0x1138067 | 1 | 2 |
| 25 | 0x11384f7 | 0x11384fe | 1 | 2 |
| 26 | 0x1138812 | 0x1138832 | 1 | 0 |
| 27 | 0x1138504 | 0x1138547 | 1 | 2 |
| 28 | 0x113854d | 0x113857c | 1 | 2 |
| 29 | 0x1138582 | 0x1138586 | 1 | 2 |
| 30 | 0x1138588 | 0x11385a5 | 1 | 1 |
| 31 | 0x11385a8 | 0x11385d7 | 2 | 2 |
| 32 | 0x11385dd | 0x1138621 | 1 | 2 |
| 33 | 0x1138627 | 0x113863a | 1 | 2 |
| 34 | 0x1138657 | 0x113868a | 1 | 1 |
| 35 | 0x113863c | 0x1138643 | 1 | 2 |
| 36 | 0x113868f | 0x1138696 | 1 | 2 |
| 37 | 0x11386d0 | 0x11386d7 | 1 | 2 |
| 38 | 0x113870e | 0x1138715 | 1 | 2 |
| 39 | 0x113874c | 0x1138766 | 1 | 1 |
| 40 | 0x1138717 | 0x113874a | 1 | 1 |
| 41 | 0x11386d9 | 0x113870c | 1 | 1 |
| 42 | 0x1138698 | 0x11386cb | 1 | 1 |
| 43 | 0x1138645 | 0x113864c | 1 | 2 |
| 44 | 0x113876e | 0x1138775 | 1 | 2 |
| 45 | 0x1138777 | 0x113877e | 1 | 2 |
| 46 | 0x11387b5 | 0x11387e5 | 1 | 1 |
| 47 | 0x1138780 | 0x11387b3 | 1 | 1 |
| 48 | 0x1138652 | 0x1138804 | 1 | 1 |
| 49 | 0x1138807 | 0x113880b | 12 | 1 |
| 50 | 0x113806d | 0x113807f | 1 | 2 |
| 51 | 0x11382f6 | 0x113833c | 1 | 2 |
| 52 | 0x113836b | 0x1138375 | 1 | 2 |
| 53 | 0x113847f | 0x113849a | 1 | 2 |
| 54 | 0x11384bb | 0x1138832 | 1 | 0 |
| 55 | 0x113849c | 0x1138832 | 1 | 0 |
| 56 | 0x113833e | 0x1138348 | 1 | 2 |
| 57 | 0x113844c | 0x1138832 | 1 | 0 |
| 58 | 0x113834e | 0x1138358 | 1 | 2 |
| 59 | 0x1138380 | 0x1138832 | 1 | 0 |
| 60 | 0x113835a | 0x1138364 | 1 | 2 |
| 61 | 0x11383b6 | 0x11383f0 | 1 | 2 |
| 62 | 0x11383f2 | 0x11383ff | 1 | 2 |
| 63 | 0x1138401 | 0x1138832 | 1 | 0 |
| 64 | 0x113881d | 0x1138832 | 1 | 0 |
| 65 | 0x113881d | 0x1138832 | 1 | 0 |
| 66 | 0x11384da | 0x11384ef | 2 | 1 |
| 67 | 0x1138085 | 0x11380ae | 1 | 2 |
| 68 | 0x11380cb | 0x11380fe | 1 | 1 |
| 69 | 0x11380b0 | 0x11380b7 | 1 | 2 |
| 70 | 0x1138103 | 0x113810a | 1 | 2 |
| 71 | 0x11381ba | 0x11381c1 | 1 | 2 |
| 72 | 0x11381f8 | 0x11381ff | 1 | 2 |
| 73 | 0x1138236 | 0x1138250 | 1 | 1 |
| 74 | 0x1138201 | 0x1138234 | 1 | 1 |
| 75 | 0x11381c3 | 0x11381f6 | 1 | 1 |
| 76 | 0x1138110 | 0x113814c | 1 | 2 |
| 77 | 0x113816d | 0x1138180 | 1 | 2 |
| 78 | 0x1138182 | 0x113819c | 1 | 1 |
| 79 | 0x113814e | 0x113816b | 1 | 1 |
| 80 | 0x113819f | 0x11381b5 | 3 | 1 |
| 81 | 0x11380b9 | 0x11380c0 | 1 | 2 |
| 82 | 0x1138258 | 0x113825f | 1 | 2 |
| 83 | 0x1138261 | 0x1138268 | 1 | 2 |
| 84 | 0x113829f | 0x11382cf | 1 | 1 |
| 85 | 0x113826a | 0x113829d | 1 | 1 |
| 86 | 0x11380c6 | 0x11382ee | 1 | 1 |
| 87 | 0x113881d | 0x1138832 | 12 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `acStack_a4` | local | 28 |
| `cStack_a2` | local | 28 |
| `iStack_34` | local | 111 |
| `iStack_58` | local | 97 |
| `iStack_60` | local | 7 |
| `iStack_c` | local | 116 |
| `iVar2` | local | 13 |
| `lVar5` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar6` | local | 1 |
| `sVar4` | local | 1 |
| `uStack_10` | local | 113 |
| `uStack_5c` | local | 120 |
| `uStack_8` | local | 99 |
| `uStack_84` | local | 35 |
| `uVar1` | local | 1 |
| `uVar3` | local | 37 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | size_t * |
| parameter | param_2 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115ae00, 8) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x15576fe, 4) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x15576fe, 4) |
| call_arg | callee: (ram, 0x1134db0, 8) |
| call_arg | callee: (ram, 0x113a820, 8) |
| call_arg | callee: (ram, 0x1134db0, 8) |
| call_arg | callee: (ram, 0x113a8f0, 8) |
| call_arg | callee: (ram, 0x1134db0, 8) |
| call_arg | callee: (ram, 0x113a8f0, 8) |
| call_arg | callee: (ram, 0x113a9c0, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x115affb, 8) |
| call_arg | callee: (ram, 0x1134db0, 8) |
| call_arg | callee: (ram, 0x11394b0, 8) |
| call_arg | callee: (ram, 0x1134db0, 8) |
| call_arg | callee: (ram, 0x1139580, 8) |
| call_arg | callee: (ram, 0x1139650, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x1134db0, 8) |
| call_arg | callee: (ram, 0x115b460, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x1134db0, 8) |
| call_arg | callee: (ram, 0x115b460, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x1134db0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_01137d70["FUN_01137d70"]
    FUN_01158560_caller["FUN_01158560"]
    FUN_01158560_caller --> FUN_01137d70
    FUN_01159210_caller["FUN_01159210"]
    FUN_01159210_caller --> FUN_01137d70
    FUN_01138840_caller["FUN_01138840"]
    FUN_01138840_caller --> FUN_01137d70
    FUN_01138a60_caller["FUN_01138a60"]
    FUN_01138a60_caller --> FUN_01137d70
    FUN_01138b10_caller["FUN_01138b10"]
    FUN_01138b10_caller --> FUN_01137d70
    FUN_01159a00_caller["FUN_01159a00"]
    FUN_01159a00_caller --> FUN_01137d70
    FUN_01138bd0_caller["FUN_01138bd0"]
    FUN_01138bd0_caller --> FUN_01137d70
    FUN_01138d90_caller["FUN_01138d90"]
    FUN_01138d90_caller --> FUN_01137d70
    FUN_011388b0_caller["FUN_011388b0"]
    FUN_011388b0_caller --> FUN_01137d70
    FUN_01138b70_caller["FUN_01138b70"]
    FUN_01138b70_caller --> FUN_01137d70
    FUN_01138c30_caller["FUN_01138c30"]
    FUN_01138c30_caller --> FUN_01137d70
    FUN_01138a00_caller["FUN_01138a00"]
    FUN_01138a00_caller --> FUN_01137d70
    FUN_01138980_caller["FUN_01138980"]
    FUN_01138980_caller --> FUN_01137d70
    FUN_01138910_caller["FUN_01138910"]
    FUN_01138910_caller --> FUN_01137d70
    _memset_callee["_memset"]
    FUN_01137d70 -->|"call"| _memset_callee
    None_callee[""]
    FUN_01137d70 --->|"indirect"| None_callee
    _memset_callee["_memset"]
    FUN_01137d70 -->|"call"| _memset_callee
    None_callee[""]
    FUN_01137d70 --->|"indirect"| None_callee
    FUN_01134db0_callee["FUN_01134db0"]
    FUN_01137d70 -->|"call"| FUN_01134db0_callee
    thunk_FUN_0113a838_callee["thunk_FUN_0113a838"]
    FUN_01137d70 -->|"call"| thunk_FUN_0113a838_callee
    FUN_01134db0_callee["FUN_01134db0"]
    FUN_01137d70 -->|"call"| FUN_01134db0_callee
    thunk_FUN_0113a908_callee["thunk_FUN_0113a908"]
    FUN_01137d70 -->|"call"| thunk_FUN_0113a908_callee
    FUN_01134db0_callee["FUN_01134db0"]
    FUN_01137d70 -->|"call"| FUN_01134db0_callee
    thunk_FUN_0113a908_callee["thunk_FUN_0113a908"]
    FUN_01137d70 -->|"call"| thunk_FUN_0113a908_callee
    thunk_FUN_0113a9d8_callee["thunk_FUN_0113a9d8"]
    FUN_01137d70 -->|"call"| thunk_FUN_0113a9d8_callee
    _memset_callee["_memset"]
    FUN_01137d70 -->|"call"| _memset_callee
    _memset_callee["_memset"]
    FUN_01137d70 -->|"call"| _memset_callee
    _sprintf_callee["_sprintf"]
    FUN_01137d70 -->|"call"| _sprintf_callee
    FUN_01134db0_callee["FUN_01134db0"]
    FUN_01137d70 -->|"call"| FUN_01134db0_callee
    thunk_FUN_011394c8_callee["thunk_FUN_011394c8"]
    FUN_01137d70 -->|"call"| thunk_FUN_011394c8_callee
    FUN_01134db0_callee["FUN_01134db0"]
    FUN_01137d70 -->|"call"| FUN_01134db0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01158560` | `—` | `0x1158560` |
| `FUN_01159210` | `—` | `0x1159210` |
| `FUN_01138840` | `—` | `0x1138840` |
| `FUN_01138a60` | `—` | `0x1138a60` |
| `FUN_01138b10` | `—` | `0x1138b10` |
| `FUN_01159a00` | `—` | `0x1159a00` |
| `FUN_01138bd0` | `—` | `0x1138bd0` |
| `FUN_01138d90` | `—` | `0x1138d90` |
| `FUN_011388b0` | `—` | `0x11388b0` |
| `FUN_01138b70` | `—` | `0x1138b70` |
| `FUN_01138c30` | `—` | `0x1138c30` |
| `FUN_01138a00` | `—` | `0x1138a00` |
| `FUN_01138980` | `—` | `0x1138980` |
| `FUN_01138910` | `—` | `0x1138910` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memset` | `—` | `0x115ae00` | `0x1137d84` | No | No |  |
| `(ram, 0x15576fe, 4)` | `—` | `(ram, 0x15576fe, 4)` | `0x1137d99` | Yes | No |  |
| `_memset` | `—` | `0x115ae00` | `0x1137dae` | No | No |  |
| `(ram, 0x15576fe, 4)` | `—` | `(ram, 0x15576fe, 4)` | `0x1137dc3` | Yes | No |  |
| `FUN_01134db0` | `—` | `0x1134db0` | `0x1137df9` | No | No |  |
| `thunk_FUN_0113a838` | `—` | `0x113a820` | `0x1137e07` | No | Yes | FUN_0113a838 |
| `FUN_01134db0` | `—` | `0x1134db0` | `0x1137e2d` | No | No |  |
| `thunk_FUN_0113a908` | `—` | `0x113a8f0` | `0x1137e3a` | No | Yes | FUN_0113a908 |
| `FUN_01134db0` | `—` | `0x1134db0` | `0x1137e62` | No | No |  |
| `thunk_FUN_0113a908` | `—` | `0x113a8f0` | `0x1137e6f` | No | Yes | FUN_0113a908 |
| `thunk_FUN_0113a9d8` | `—` | `0x113a9c0` | `0x1137e78` | No | Yes | FUN_0113a9d8 |
| `_memset` | `—` | `0x115ae00` | `0x1137e8e` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x1137e9e` | No | No |  |
| `_sprintf` | `—` | `0x115affb` | `0x1137eb6` | No | No |  |
| `FUN_01134db0` | `—` | `0x1134db0` | `0x1137eca` | No | No |  |
| `thunk_FUN_011394c8` | `—` | `0x11394b0` | `0x1137ed3` | No | Yes | FUN_011394c8 |
| `FUN_01134db0` | `—` | `0x1134db0` | `0x1137ee0` | No | No |  |
| `thunk_FUN_01139598` | `—` | `0x1139580` | `0x1137eed` | No | Yes | FUN_01139598 |
| `thunk_FUN_01139668` | `—` | `0x1139650` | `0x1137ef9` | No | Yes | FUN_01139668 |
| `_memcpy` | `—` | `0x115b060` | `0x1137f1f` | No | No |  |
| `FUN_01134db0` | `—` | `0x1134db0` | `0x1137f5c` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x1137f6c` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x1137f82` | No | No |  |
| `FUN_01134db0` | `—` | `0x1134db0` | `0x1137f94` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x1137fa4` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x1137fce` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x1137fe6` | No | No |  |
| `FUN_01134db0` | `—` | `0x1134db0` | `0x1137ff5` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x1138005` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x113801b` | No | No |  |
| `FUN_01134db0` | `—` | `0x1134db0` | `0x113802a` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x113803a` | No | No |  |
| `_atol` | `—` | `0x115d302` | `0x1138071` | No | Yes | _atol |
| `_memcpy` | `—` | `0x115b060` | `0x1138093` | No | No |  |
| `FUN_01134db0` | `—` | `0x1134db0` | `0x11380d0` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x11380e0` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x11380f6` | No | No |  |
| `FUN_01134db0` | `—` | `0x1134db0` | `0x1138115` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x1138125` | No | No |  |
| `FUN_01134db0` | `—` | `0x1134db0` | `0x1138153` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x1138163` | No | No |  |
| `FUN_01134db0` | `—` | `0x1134db0` | `0x1138187` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x1138197` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x11381ad` | No | No |  |
| `FUN_01134db0` | `—` | `0x1134db0` | `0x11381c8` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x11381d8` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x11381ee` | No | No |  |
| `FUN_01134db0` | `—` | `0x1134db0` | `0x1138206` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x1138216` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x113822c` | No | No |  |
| `FUN_01134db0` | `—` | `0x1134db0` | `0x113823b` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x113824b` | No | No |  |
| `FUN_01137d10` | `—` | `0x1137d10` | `0x1138261` | No | No |  |
| `FUN_01134db0` | `—` | `0x1134db0` | `0x113826f` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x113827f` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x1138295` | No | No |  |
| `FUN_01134db0` | `—` | `0x1134db0` | `0x11382a4` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x11382b4` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x11382ca` | No | No |  |
| `FUN_01134db0` | `—` | `0x1134db0` | `0x11382d9` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x11382e9` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x1138302` | No | No |  |
| `_atol` | `—` | `0x115d302` | `0x1138318` | No | Yes | _atol |
| `FUN_01134db0` | `—` | `0x1134db0` | `0x1138399` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x11383a9` | No | No |  |
| `FUN_01134db0` | `—` | `0x1134db0` | `0x11383cf` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x11383df` | No | No |  |
| `FUN_01134db0` | `—` | `0x1134db0` | `0x1138406` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x1138416` | No | No |  |
| `__itoa` | `—` | `0x12aa729` | `0x113842f` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x113843f` | No | No |  |
| `FUN_01134db0` | `—` | `0x1134db0` | `0x1138465` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x1138475` | No | No |  |
| `FUN_01137d10` | `—` | `0x1137d10` | `0x1138493` | No | No |  |
| `FUN_01134db0` | `—` | `0x1134db0` | `0x11384a1` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x11384b1` | No | No |  |
| `FUN_01134db0` | `—` | `0x1134db0` | `0x11384c0` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x11384d0` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x1138510` | No | No |  |
| `FUN_01134db0` | `—` | `0x1134db0` | `0x1138532` | No | No |  |
| `thunk_FUN_0113a838` | `—` | `0x113a820` | `0x1138540` | No | Yes | FUN_0113a838 |
| `FUN_01134db0` | `—` | `0x1134db0` | `0x1138568` | No | No |  |
| `thunk_FUN_0113a908` | `—` | `0x113a8f0` | `0x1138575` | No | Yes | FUN_0113a908 |
| `FUN_01134db0` | `—` | `0x1134db0` | `0x11385c3` | No | No |  |
| `thunk_FUN_0113a908` | `—` | `0x113a8f0` | `0x11385d0` | No | Yes | FUN_0113a908 |
| `_atol` | `—` | `0x115d302` | `0x11385e4` | No | Yes | _atol |
| `FUN_01134db0` | `—` | `0x1134db0` | `0x113860d` | No | No |  |
| `thunk_FUN_0113a908` | `—` | `0x113a8f0` | `0x113861a` | No | Yes | FUN_0113a908 |
| `FUN_01134db0` | `—` | `0x1134db0` | `0x113865c` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x113866c` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x1138682` | No | No |  |
| `FUN_01134db0` | `—` | `0x1134db0` | `0x113869d` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x11386ad` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x11386c3` | No | No |  |
| `FUN_01134db0` | `—` | `0x1134db0` | `0x11386de` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x11386ee` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x1138704` | No | No |  |
| `FUN_01134db0` | `—` | `0x1134db0` | `0x113871c` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x113872c` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x1138742` | No | No |  |
| `FUN_01134db0` | `—` | `0x1134db0` | `0x1138751` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x1138761` | No | No |  |
| `FUN_01137d10` | `—` | `0x1137d10` | `0x1138777` | No | No |  |
| `FUN_01134db0` | `—` | `0x1134db0` | `0x1138785` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x1138795` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x11387ab` | No | No |  |
| `FUN_01134db0` | `—` | `0x1134db0` | `0x11387ba` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x11387ca` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x11387e0` | No | No |  |
| `FUN_01134db0` | `—` | `0x1134db0` | `0x11387ef` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x11387ff` | No | No |  |
| `thunk_FUN_0113a9d8` | `—` | `0x113a9c0` | `0x113880b` | No | Yes | FUN_0113a9d8 |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11388df` | FUN_011388b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1138a2f` | FUN_01138a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1138bff` | FUN_01138bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1138b9f` | FUN_01138b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113886f` | FUN_01138840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113893f` | FUN_01138910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11389af` | FUN_01138980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1138a8f` | FUN_01138a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1138b3f` | FUN_01138b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1138c5f` | FUN_01138c30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1138da7` | FUN_01138d90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1158570` | FUN_01158560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1159227` | FUN_01159210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1159a0d` | FUN_01159a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
