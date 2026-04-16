# Function: `FUN_007b0d9c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b0d9c` |
| **Signature** | `undefined FUN_007b0d9c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 88 | **Edges:** 138

```mermaid
flowchart TD
    BB0["Block 0\n0x7b0d9c\n0x7b0dac"]
    BB1["Block 1\n0x7b0dae\n0x7b0db4"]
    BB2["Block 2\n0x7b0db7\n0x7b0dc7"]
    BB3["Block 3\n0x7b11cf\n0x7b1250"]
    BB4["Block 4\n0x7b0dcd\n0x7b0de7"]
    BB5["Block 5\n0x7b11cf\n0x7b1250"]
    BB6["Block 6\n0x7b0ded\n0x7b0df3"]
    BB7["Block 7\n0x7b0df9\n0x7b0e10"]
    BB8["Block 8\n0x7b0e15\n0x7b0e2b"]
    BB9["Block 9\n0x7b0e2d\n0x7b0e31"]
    BB10["Block 10\n0x7b0e33\n0x7b0e3a"]
    BB11["Block 11\n0x7b0e3c\n0x7b0e3c"]
    BB12["Block 12\n0x7b0e43\n0x7b0e4d"]
    BB13["Block 13\n0x7b0e4f\n0x7b0e58"]
    BB14["Block 14\n0x7b0e5a\n0x7b0e61"]
    BB15["Block 15\n0x7b11cf\n0x7b1250"]
    BB16["Block 16\n0x7b0e67\n0x7b0e67"]
    BB17["Block 17\n0x7b0e6e\n0x7b0e7d"]
    BB18["Block 18\n0x7b0e7f\n0x7b0e86"]
    BB19["Block 19\n0x7b11cf\n0x7b1250"]
    BB20["Block 20\n0x7b0e8c\n0x7b0e92"]
    BB21["Block 21\n0x7b0e97\n0x7b0e9f"]
    BB22["Block 22\n0x7b0ea1\n0x7b0ea8"]
    BB23["Block 23\n0x7b0eaa\n0x7b0eb7"]
    BB24["Block 24\n0x7b0ef8\n0x7b1250"]
    BB25["Block 25\n0x7b0eb9\n0x7b0eb9"]
    BB26["Block 26\n0x7b0ebc\n0x7b0ecf"]
    BB27["Block 27\n0x7b0ed5\n0x7b0edd"]
    BB28["Block 28\n0x7b0ee3\n0x7b0ef6"]
    BB29["Block 29\n0x7b0f02\n0x7b0f4a"]
    BB30["Block 30\n0x7b0f7f\n0x7b0f89"]
    BB31["Block 31\n0x7b0f4c\n0x7b0f7d"]
    BB32["Block 32\n0x7b0f8b\n0x7b0f9a"]
    BB33["Block 33\n0x7b0fa0\n0x7b0fa5"]
    BB34["Block 34\n0x7b0fa7\n0x7b0fb7"]
    BB35["Block 35\n0x7b0fbd\n0x7b0fc1"]
    BB36["Block 36\n0x7b0fc3\n0x7b0fd4"]
    BB37["Block 37\n0x7b0fda\n0x7b1000"]
    BB38["Block 38\n0x7b1005\n0x7b101c"]
    BB39["Block 39\n0x7b101e\n0x7b101e"]
    BB40["Block 40\n0x7b1021\n0x7b102a"]
    BB41["Block 41\n0x7b102c\n0x7b102c"]
    BB42["Block 42\n0x7b102f\n0x7b1034"]
    BB43["Block 43\n0x7b1036\n0x7b103f"]
    BB44["Block 44\n0x7b1041\n0x7b104a"]
    BB45["Block 45\n0x7b104c\n0x7b1055"]
    BB46["Block 46\n0x7b1057\n0x7b1057"]
    BB47["Block 47\n0x7b105a\n0x7b1060"]
    BB48["Block 48\n0x7b1062\n0x7b1062"]
    BB49["Block 49\n0x7b1065\n0x7b106b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB4 -->|"branch false"| BB6
    BB6 -->|"branch false"| BB27
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB8
    BB27 -->|"branch false"| BB33
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB29
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB34
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB47
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB47
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch true"| BB38
    MORE["... 38 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b0d9c | 0x7b0dac | 0 | 2 |
| 1 | 0x7b0dae | 0x7b0db4 | 1 | 1 |
| 2 | 0x7b0db7 | 0x7b0dc7 | 2 | 2 |
| 3 | 0x7b11cf | 0x7b1250 | 1 | 0 |
| 4 | 0x7b0dcd | 0x7b0de7 | 1 | 2 |
| 5 | 0x7b11cf | 0x7b1250 | 1 | 0 |
| 6 | 0x7b0ded | 0x7b0df3 | 1 | 2 |
| 7 | 0x7b0df9 | 0x7b0e10 | 1 | 1 |
| 8 | 0x7b0e15 | 0x7b0e2b | 2 | 2 |
| 9 | 0x7b0e2d | 0x7b0e31 | 1 | 2 |
| 10 | 0x7b0e33 | 0x7b0e3a | 1 | 2 |
| 11 | 0x7b0e3c | 0x7b0e3c | 1 | 1 |
| 12 | 0x7b0e43 | 0x7b0e4d | 4 | 2 |
| 13 | 0x7b0e4f | 0x7b0e58 | 1 | 2 |
| 14 | 0x7b0e5a | 0x7b0e61 | 1 | 2 |
| 15 | 0x7b11cf | 0x7b1250 | 1 | 0 |
| 16 | 0x7b0e67 | 0x7b0e67 | 1 | 1 |
| 17 | 0x7b0e6e | 0x7b0e7d | 3 | 2 |
| 18 | 0x7b0e7f | 0x7b0e86 | 1 | 2 |
| 19 | 0x7b11cf | 0x7b1250 | 1 | 0 |
| 20 | 0x7b0e8c | 0x7b0e92 | 1 | 1 |
| 21 | 0x7b0e97 | 0x7b0e9f | 2 | 2 |
| 22 | 0x7b0ea1 | 0x7b0ea8 | 1 | 2 |
| 23 | 0x7b0eaa | 0x7b0eb7 | 1 | 2 |
| 24 | 0x7b0ef8 | 0x7b1250 | 1 | 0 |
| 25 | 0x7b0eb9 | 0x7b0eb9 | 1 | 1 |
| 26 | 0x7b0ebc | 0x7b0ecf | 3 | 2 |
| 27 | 0x7b0ed5 | 0x7b0edd | 2 | 2 |
| 28 | 0x7b0ee3 | 0x7b0ef6 | 1 | 1 |
| 29 | 0x7b0f02 | 0x7b0f4a | 2 | 2 |
| 30 | 0x7b0f7f | 0x7b0f89 | 1 | 1 |
| 31 | 0x7b0f4c | 0x7b0f7d | 1 | 1 |
| 32 | 0x7b0f8b | 0x7b0f9a | 2 | 2 |
| 33 | 0x7b0fa0 | 0x7b0fa5 | 2 | 2 |
| 34 | 0x7b0fa7 | 0x7b0fb7 | 2 | 2 |
| 35 | 0x7b0fbd | 0x7b0fc1 | 1 | 2 |
| 36 | 0x7b0fc3 | 0x7b0fd4 | 2 | 2 |
| 37 | 0x7b0fda | 0x7b1000 | 1 | 1 |
| 38 | 0x7b1005 | 0x7b101c | 2 | 2 |
| 39 | 0x7b101e | 0x7b101e | 1 | 1 |
| 40 | 0x7b1021 | 0x7b102a | 2 | 2 |
| 41 | 0x7b102c | 0x7b102c | 1 | 1 |
| 42 | 0x7b102f | 0x7b1034 | 2 | 2 |
| 43 | 0x7b1036 | 0x7b103f | 1 | 2 |
| 44 | 0x7b1041 | 0x7b104a | 1 | 2 |
| 45 | 0x7b104c | 0x7b1055 | 1 | 2 |
| 46 | 0x7b1057 | 0x7b1057 | 1 | 1 |
| 47 | 0x7b105a | 0x7b1060 | 5 | 2 |
| 48 | 0x7b1062 | 0x7b1062 | 1 | 1 |
| 49 | 0x7b1065 | 0x7b106b | 2 | 2 |
| 50 | 0x7b106d | 0x7b1073 | 1 | 2 |
| 51 | 0x7b1075 | 0x7b107c | 1 | 2 |
| 52 | 0x7b1082 | 0x7b1086 | 3 | 2 |
| 53 | 0x7b1240 | 0x7b1250 | 1 | 0 |
| 54 | 0x7b1164 | 0x7b116a | 2 | 2 |
| 55 | 0x7b1094 | 0x7b10a1 | 1 | 2 |
| 56 | 0x7b10a7 | 0x7b10bf | 1 | 2 |
| 57 | 0x7b10c5 | 0x7b10cf | 2 | 2 |
| 58 | 0x7b10d1 | 0x7b10d9 | 2 | 2 |
| 59 | 0x7b10db | 0x7b10de | 1 | 1 |
| 60 | 0x7b10e3 | 0x7b10eb | 2 | 2 |
| 61 | 0x7b1100 | 0x7b1100 | 1 | 1 |
| 62 | 0x7b10ed | 0x7b10fc | 1 | 2 |
| 63 | 0x7b1106 | 0x7b110c | 3 | 2 |
| 64 | 0x7b110e | 0x7b1112 | 1 | 2 |
| 65 | 0x7b1114 | 0x7b1117 | 1 | 2 |
| 66 | 0x7b1119 | 0x7b1127 | 1 | 2 |
| 67 | 0x7b1129 | 0x7b112f | 1 | 2 |
| 68 | 0x7b1131 | 0x7b1137 | 1 | 2 |
| 69 | 0x7b1139 | 0x7b1139 | 1 | 1 |
| 70 | 0x7b1140 | 0x7b1146 | 3 | 2 |
| 71 | 0x7b114c | 0x7b1150 | 1 | 2 |
| 72 | 0x7b1152 | 0x7b115e | 1 | 2 |
| 73 | 0x7b1160 | 0x7b1163 | 4 | 1 |
| 74 | 0x7b1170 | 0x7b117a | 1 | 2 |
| 75 | 0x7b11d4 | 0x7b11da | 1 | 2 |
| 76 | 0x7b11dc | 0x7b11fd | 2 | 2 |
| 77 | 0x7b1204 | 0x7b1204 | 1 | 1 |
| 78 | 0x7b11ff | 0x7b1202 | 1 | 1 |
| 79 | 0x7b1207 | 0x7b1214 | 2 | 2 |
| 80 | 0x7b1216 | 0x7b1219 | 1 | 2 |
| 81 | 0x7b121b | 0x7b1221 | 1 | 1 |
| 82 | 0x7b1224 | 0x7b1233 | 3 | 2 |
| 83 | 0x7b1235 | 0x7b1250 | 2 | 0 |
| 84 | 0x7b117c | 0x7b117c | 1 | 1 |
| 85 | 0x7b1182 | 0x7b1187 | 8 | 2 |
| 86 | 0x7b1189 | 0x7b11cd | 2 | 2 |
| 87 | 0x7b11cf | 0x7b1250 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar12` | local | 1 |
| `iStack_14` | local | 26 |
| `iVar4` | local | 1 |
| `iVar5` | local | 1 |
| `iVar6` | local | 9 |
| `in_ECX` | local | 1 |
| `param_1` | param | 15 |
| `param_2` | param | 13 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 9 |
| `piStack_10` | local | 31 |
| `piStack_20` | local | 25 |
| `piVar7` | local | 8 |
| `piVar9` | local | 8 |
| `puStack_c` | local | 28 |
| `puVar1` | local | 1 |
| `puVar2` | local | 2 |
| `puVar3` | local | 1 |
| `uStack_18` | local | 19 |
| `uStack_1c` | local | 22 |
| `uStack_8` | local | 29 |
| `uVar10` | local | 1 |
| `uVar11` | local | 1 |
| `uVar8` | local | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | uint |
| parameter | param_3 | int * |
| parameter | param_4 | uint |
| parameter | param_1 | uint |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7aea96, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7857c5, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007b0d9c["FUN_007b0d9c"]
    FUN_007b1253_caller["FUN_007b1253"]
    FUN_007b1253_caller --> FUN_007b0d9c
    FUN_007b15ce_caller["FUN_007b15ce"]
    FUN_007b15ce_caller --> FUN_007b0d9c
    FUN_007b19fd_caller["FUN_007b19fd"]
    FUN_007b19fd_caller --> FUN_007b0d9c
    FUN_007b18ac_caller["FUN_007b18ac"]
    FUN_007b18ac_caller --> FUN_007b0d9c
    FUN_007b1c14_caller["FUN_007b1c14"]
    FUN_007b1c14_caller --> FUN_007b0d9c
    FUN_007aea96_callee["FUN_007aea96"]
    FUN_007b0d9c -->|"call"| FUN_007aea96_callee
    None_callee[""]
    FUN_007b0d9c --->|"indirect"| None_callee
    FUN_007857c5_callee["FUN_007857c5"]
    FUN_007b0d9c -->|"call"| FUN_007857c5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007b1253` | `—` | `0x7b1253` |
| `FUN_007b15ce` | `—` | `0x7b15ce` |
| `FUN_007b19fd` | `—` | `0x7b19fd` |
| `FUN_007b18ac` | `—` | `0x7b18ac` |
| `FUN_007b1c14` | `—` | `0x7b1c14` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007aea96` | `—` | `0x7aea96` | `0x7b0faf` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b1159` | Yes | No |  |
| `FUN_007857c5` | `—` | `0x7857c5` | `0x7b1225` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7b1271` | FUN_007b1253 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b16d8` | FUN_007b15ce | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b19ee` | FUN_007b18ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b1b45` | FUN_007b19fd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b1d8c` | FUN_007b1c14 | — | UNCONDITIONAL_CALL | Yes | Yes |
