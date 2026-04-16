# Function: `FUN_01132f40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1132f40` |
| **Signature** | `undefined FUN_01132f40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x1132f40\n0x1132fb8"]
    BB1["Block 1\n0x1132fba\n0x1132fc0"]
    BB2["Block 2\n0x1132fc2\n0x1132fcb"]
    BB3["Block 3\n0x1132fd8\n0x1132fdc"]
    BB4["Block 4\n0x1132fde\n0x1132fe4"]
    BB5["Block 5\n0x1132fe6\n0x1132fef"]
    BB6["Block 6\n0x1132ffc\n0x1133009"]
    BB7["Block 7\n0x1133014\n0x113301d"]
    BB8["Block 8\n0x1133045\n0x1133052"]
    BB9["Block 9\n0x113305d\n0x1133066"]
    BB10["Block 10\n0x113308e\n0x11330c5"]
    BB11["Block 11\n0x11330d0\n0x11330d6"]
    BB12["Block 12\n0x113313a\n0x1133187"]
    BB13["Block 13\n0x1133191\n0x11331b9"]
    BB14["Block 14\n0x1133189\n0x113318f"]
    BB15["Block 15\n0x11330c7\n0x1133138"]
    BB16["Block 16\n0x1133054\n0x113308c"]
    BB17["Block 17\n0x113300b\n0x1133043"]
    BB18["Block 18\n0x1132ff1\n0x1132ff7"]
    BB19["Block 19\n0x1132fcd\n0x1132fd3"]
    BB20["Block 20\n0x11331bc\n0x11331c0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB19
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB19
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB19
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB18
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB18
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB18
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB17
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB16
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB20
    BB14 -->|"fallthrough"| BB20
    BB15 -->|"fallthrough"| BB11
    BB16 -->|"fallthrough"| BB9
    BB17 -->|"fallthrough"| BB7
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1132f40 | 0x1132fb8 | 0 | 2 |
| 1 | 0x1132fba | 0x1132fc0 | 1 | 2 |
| 2 | 0x1132fc2 | 0x1132fcb | 1 | 2 |
| 3 | 0x1132fd8 | 0x1132fdc | 1 | 2 |
| 4 | 0x1132fde | 0x1132fe4 | 1 | 2 |
| 5 | 0x1132fe6 | 0x1132fef | 1 | 2 |
| 6 | 0x1132ffc | 0x1133009 | 1 | 1 |
| 7 | 0x1133014 | 0x113301d | 2 | 2 |
| 8 | 0x1133045 | 0x1133052 | 1 | 1 |
| 9 | 0x113305d | 0x1133066 | 2 | 2 |
| 10 | 0x113308e | 0x11330c5 | 1 | 1 |
| 11 | 0x11330d0 | 0x11330d6 | 2 | 2 |
| 12 | 0x113313a | 0x1133187 | 1 | 2 |
| 13 | 0x1133191 | 0x11331b9 | 1 | 1 |
| 14 | 0x1133189 | 0x113318f | 1 | 1 |
| 15 | 0x11330c7 | 0x1133138 | 1 | 1 |
| 16 | 0x1133054 | 0x113308c | 1 | 1 |
| 17 | 0x113300b | 0x1133043 | 1 | 1 |
| 18 | 0x1132ff1 | 0x1132ff7 | 3 | 1 |
| 19 | 0x1132fcd | 0x1132fd3 | 3 | 1 |
| 20 | 0x11331bc | 0x11331c0 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |
| `_Memory_00` | local | 1 |
| `dVar1` | local | 1 |
| `dVar2` | local | 1 |
| `fVar3` | local | 9 |
| `fVar4` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `uStack_2c` | local | 3 |
| `uStack_34` | local | 3 |
| `uStack_44` | local | 3 |
| `uStack_48` | local | 6 |
| `uStack_8` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_6 | int |
| parameter | param_7 | int |
| parameter | param_2 | int |
| parameter | param_3 | int |
| parameter | param_4 | int |
| parameter | param_5 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b447, 8) |
| call_arg | callee: (ram, 0x115b447, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x1132e50, 8) |
| call_arg | callee: (ram, 0x1132e50, 8) |
| call_arg | callee: (ram, 0x114bf80, 8) |
| call_arg | callee: (ram, 0x115b39d, 8) |
| call_arg | callee: (ram, 0x115b39d, 8) |
| call_arg | callee: (ram, 0x115d944, 8) |
| call_arg | callee: (ram, 0x115d944, 8) |
| call_arg | callee: (ram, 0x115d944, 8) |
| call_arg | callee: (ram, 0x115d944, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_01132f40["FUN_01132f40"]
    _malloc_callee["_malloc"]
    FUN_01132f40 -->|"call"| _malloc_callee
    _malloc_callee["_malloc"]
    FUN_01132f40 -->|"call"| _malloc_callee
    FUN_01132e50_callee["FUN_01132e50"]
    FUN_01132f40 -->|"call"| FUN_01132e50_callee
    FUN_01132e50_callee["FUN_01132e50"]
    FUN_01132f40 -->|"call"| FUN_01132e50_callee
    FUN_0114bf80_callee["FUN_0114bf80"]
    FUN_01132f40 -->|"call"| FUN_0114bf80_callee
    _free_callee["_free"]
    FUN_01132f40 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_01132f40 -->|"call"| _free_callee
    FUN_0115d944_callee["FUN_0115d944"]
    FUN_01132f40 -->|"call"| FUN_0115d944_callee
    FUN_0115d944_callee["FUN_0115d944"]
    FUN_01132f40 -->|"call"| FUN_0115d944_callee
    FUN_0115d944_callee["FUN_0115d944"]
    FUN_01132f40 -->|"call"| FUN_0115d944_callee
    FUN_0115d944_callee["FUN_0115d944"]
    FUN_01132f40 -->|"call"| FUN_0115d944_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_malloc` | `—` | `0x115b447` | `0x1132f97` | No | No |  |
| `_malloc` | `—` | `0x115b447` | `0x1132fa9` | No | No |  |
| `FUN_01132e50` | `—` | `0x1132e50` | `0x1133096` | No | No |  |
| `FUN_01132e50` | `—` | `0x1132e50` | `0x11330a9` | No | No |  |
| `FUN_0114bf80` | `—` | `0x114bf80` | `0x11330b6` | No | No |  |
| `_free` | `—` | `0x115b39d` | `0x113313e` | No | No |  |
| `_free` | `—` | `0x115b39d` | `0x113314a` | No | No |  |
| `FUN_0115d944` | `—` | `0x115d944` | `0x113315b` | No | No |  |
| `FUN_0115d944` | `—` | `0x115d944` | `0x113316f` | No | No |  |
| `FUN_0115d944` | `—` | `0x115d944` | `0x113319a` | No | No |  |
| `FUN_0115d944` | `—` | `0x115d944` | `0x11331ae` | No | No |  |
