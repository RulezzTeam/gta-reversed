# Function: `FUN_01157f00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1157f00` |
| **Signature** | `undefined FUN_01157f00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 89 | **Edges:** 122

```mermaid
flowchart TD
    BB0["Block 0\n0x1157f00\n0x1157f20"]
    BB1["Block 1\n0x1157f24\n0x1157f24"]
    BB2["Block 2\n0x1157f24\n0x1157f24"]
    BB3["Block 3\n0x1157f26\n0x1157f2a"]
    BB4["Block 4\n0x1157f30\n0x1157f37"]
    BB5["Block 5\n0x1157f3e\n0x1157f3e"]
    BB6["Block 6\n0x1157f3e\n0x1157f3e"]
    BB7["Block 7\n0x1157f40\n0x1157f4c"]
    BB8["Block 8\n0x1157f50\n0x1157f68"]
    BB9["Block 9\n0x1157f6a\n0x1157f79"]
    BB10["Block 10\n0x1157f7b\n0x1157f83"]
    BB11["Block 11\n0x1157f84\n0x1157f8f"]
    BB12["Block 12\n0x1157fa0\n0x1157fb0"]
    BB13["Block 13\n0x1157fb2\n0x1157fc1"]
    BB14["Block 14\n0x1157fc5\n0x1157fc7"]
    BB15["Block 15\n0x1157fea\n0x1157ff0"]
    BB16["Block 16\n0x1158257\n0x115825f"]
    BB17["Block 17\n0x1157ff6\n0x1157ffc"]
    BB18["Block 18\n0x1158257\n0x115825f"]
    BB19["Block 19\n0x1158002\n0x1158009"]
    BB20["Block 20\n0x1158257\n0x115825f"]
    BB21["Block 21\n0x115800f\n0x115801d"]
    BB22["Block 22\n0x1158025\n0x1158025"]
    BB23["Block 23\n0x1158025\n0x1158025"]
    BB24["Block 24\n0x1158027\n0x115803a"]
    BB25["Block 25\n0x115803d\n0x115803d"]
    BB26["Block 26\n0x115803d\n0x115803d"]
    BB27["Block 27\n0x115803f\n0x115803f"]
    BB28["Block 28\n0x1158041\n0x1158059"]
    BB29["Block 29\n0x115805b\n0x115806a"]
    BB30["Block 30\n0x115806c\n0x115807f"]
    BB31["Block 31\n0x1158080\n0x115808b"]
    BB32["Block 32\n0x1158092\n0x11580a2"]
    BB33["Block 33\n0x11580a4\n0x11580b3"]
    BB34["Block 34\n0x11580b7\n0x11580b9"]
    BB35["Block 35\n0x1158104\n0x115811a"]
    BB36["Block 36\n0x11580bb\n0x11580c4"]
    BB37["Block 37\n0x1157fc9\n0x1157fe1"]
    BB38["Block 38\n0x11580c8\n0x11580d4"]
    BB39["Block 39\n0x11580da\n0x11580f2"]
    BB40["Block 40\n0x11580f4\n0x11580ff"]
    BB41["Block 41\n0x115811b\n0x1158125"]
    BB42["Block 42\n0x1158131\n0x1158134"]
    BB43["Block 43\n0x1158140\n0x1158143"]
    BB44["Block 44\n0x1158145\n0x1158148"]
    BB45["Block 45\n0x115814a\n0x1158152"]
    BB46["Block 46\n0x1158136\n0x115813e"]
    BB47["Block 47\n0x1158127\n0x115812f"]
    BB48["Block 48\n0x1158156\n0x115815d"]
    BB49["Block 49\n0x1158161\n0x1158161"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB6
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB8
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB12
    BB14 -->|"branch false"| BB37
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB17 -->|"branch false"| BB19
    BB19 -->|"branch false"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB23
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB26
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB28
    BB29 -->|"branch true"| BB30
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB32
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB4
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB47
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB46
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"branch false"| BB48
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB48
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    MORE["... 39 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1157f00 | 0x1157f20 | 0 | 1 |
| 1 | 0x1157f24 | 0x1157f24 | 2 | 2 |
| 2 | 0x1157f24 | 0x1157f24 | 1 | 1 |
| 3 | 0x1157f26 | 0x1157f2a | 1 | 1 |
| 4 | 0x1157f30 | 0x1157f37 | 2 | 1 |
| 5 | 0x1157f3e | 0x1157f3e | 2 | 2 |
| 6 | 0x1157f3e | 0x1157f3e | 1 | 1 |
| 7 | 0x1157f40 | 0x1157f4c | 1 | 1 |
| 8 | 0x1157f50 | 0x1157f68 | 2 | 2 |
| 9 | 0x1157f6a | 0x1157f79 | 1 | 2 |
| 10 | 0x1157f7b | 0x1157f83 | 1 | 0 |
| 11 | 0x1157f84 | 0x1157f8f | 1 | 2 |
| 12 | 0x1157fa0 | 0x1157fb0 | 2 | 2 |
| 13 | 0x1157fb2 | 0x1157fc1 | 1 | 2 |
| 14 | 0x1157fc5 | 0x1157fc7 | 3 | 2 |
| 15 | 0x1157fea | 0x1157ff0 | 1 | 2 |
| 16 | 0x1158257 | 0x115825f | 1 | 0 |
| 17 | 0x1157ff6 | 0x1157ffc | 1 | 2 |
| 18 | 0x1158257 | 0x115825f | 1 | 0 |
| 19 | 0x1158002 | 0x1158009 | 1 | 2 |
| 20 | 0x1158257 | 0x115825f | 1 | 0 |
| 21 | 0x115800f | 0x115801d | 1 | 1 |
| 22 | 0x1158025 | 0x1158025 | 2 | 2 |
| 23 | 0x1158025 | 0x1158025 | 1 | 1 |
| 24 | 0x1158027 | 0x115803a | 1 | 1 |
| 25 | 0x115803d | 0x115803d | 2 | 2 |
| 26 | 0x115803d | 0x115803d | 1 | 1 |
| 27 | 0x115803f | 0x115803f | 1 | 1 |
| 28 | 0x1158041 | 0x1158059 | 2 | 2 |
| 29 | 0x115805b | 0x115806a | 1 | 2 |
| 30 | 0x115806c | 0x115807f | 1 | 0 |
| 31 | 0x1158080 | 0x115808b | 1 | 2 |
| 32 | 0x1158092 | 0x11580a2 | 2 | 2 |
| 33 | 0x11580a4 | 0x11580b3 | 1 | 2 |
| 34 | 0x11580b7 | 0x11580b9 | 3 | 2 |
| 35 | 0x1158104 | 0x115811a | 1 | 0 |
| 36 | 0x11580bb | 0x11580c4 | 1 | 1 |
| 37 | 0x1157fc9 | 0x1157fe1 | 1 | 1 |
| 38 | 0x11580c8 | 0x11580d4 | 2 | 2 |
| 39 | 0x11580da | 0x11580f2 | 1 | 2 |
| 40 | 0x11580f4 | 0x11580ff | 1 | 0 |
| 41 | 0x115811b | 0x1158125 | 1 | 2 |
| 42 | 0x1158131 | 0x1158134 | 1 | 2 |
| 43 | 0x1158140 | 0x1158143 | 1 | 2 |
| 44 | 0x1158145 | 0x1158148 | 1 | 2 |
| 45 | 0x115814a | 0x1158152 | 2 | 1 |
| 46 | 0x1158136 | 0x115813e | 1 | 1 |
| 47 | 0x1158127 | 0x115812f | 1 | 1 |
| 48 | 0x1158156 | 0x115815d | 4 | 1 |
| 49 | 0x1158161 | 0x1158161 | 2 | 2 |
| 50 | 0x1158161 | 0x1158161 | 1 | 1 |
| 51 | 0x1158163 | 0x115816f | 1 | 2 |
| 52 | 0x1158175 | 0x115817b | 1 | 1 |
| 53 | 0x1158180 | 0x1158187 | 2 | 1 |
| 54 | 0x115818e | 0x115818e | 2 | 2 |
| 55 | 0x115818e | 0x115818e | 1 | 1 |
| 56 | 0x1158190 | 0x1158190 | 1 | 1 |
| 57 | 0x1158192 | 0x11581aa | 2 | 2 |
| 58 | 0x11581ac | 0x11581bb | 1 | 2 |
| 59 | 0x11581bd | 0x11581c5 | 1 | 0 |
| 60 | 0x11581c6 | 0x11581d1 | 1 | 2 |
| 61 | 0x11581e0 | 0x11581f0 | 2 | 2 |
| 62 | 0x11581f2 | 0x1158201 | 1 | 2 |
| 63 | 0x1158205 | 0x1158207 | 3 | 2 |
| 64 | 0x1158257 | 0x115825f | 1 | 0 |
| 65 | 0x1158209 | 0x1158239 | 1 | 2 |
| 66 | 0x1158243 | 0x1158246 | 2 | 2 |
| 67 | 0x1158248 | 0x115824b | 1 | 2 |
| 68 | 0x1158260 | 0x115827f | 2 | 1 |
| 69 | 0x1158283 | 0x1158294 | 2 | 1 |
| 70 | 0x1158298 | 0x1158298 | 2 | 2 |
| 71 | 0x1158298 | 0x1158298 | 1 | 1 |
| 72 | 0x115829a | 0x115829e | 1 | 2 |
| 73 | 0x11582a0 | 0x11582a0 | 1 | 1 |
| 74 | 0x11582a5 | 0x11582e4 | 2 | 2 |
| 75 | 0x1158307 | 0x1158312 | 1 | 1 |
| 76 | 0x1158315 | 0x1158315 | 2 | 2 |
| 77 | 0x1158315 | 0x1158315 | 1 | 1 |
| 78 | 0x1158317 | 0x1158319 | 1 | 1 |
| 79 | 0x115831c | 0x115831c | 2 | 2 |
| 80 | 0x115831c | 0x115831c | 1 | 1 |
| 81 | 0x115831e | 0x1158329 | 1 | 0 |
| 82 | 0x11582e6 | 0x11582f1 | 1 | 1 |
| 83 | 0x11582f4 | 0x11582f4 | 2 | 2 |
| 84 | 0x11582f4 | 0x11582f4 | 1 | 1 |
| 85 | 0x11582f6 | 0x11582fb | 1 | 1 |
| 86 | 0x11582fe | 0x11582fe | 2 | 2 |
| 87 | 0x11582fe | 0x11582fe | 1 | 1 |
| 88 | 0x1158300 | 0x1158306 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `abStack_22a0` | local | 37 |
| `cStack_22b5` | local | 3 |
| `cVar3` | local | 1 |
| `iStack_22ac` | local | 29 |
| `iStack_22b0` | local | 6 |
| `iVar2` | local | 40 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `param_3` | param | 1 |
| `pbVar6` | local | 9 |
| `puVar5` | local | 24 |
| `puVar7` | local | 12 |
| `uStack_22a8` | local | 9 |
| `uStack_22b4` | local | 10 |
| `uStack_c` | local | 28 |
| `uVar1` | local | 21 |
| `uVar4` | local | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined1 * |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000025b, 4) |
| global_write | addr: (unique, 0x1000025f, 4) |
| global_write | addr: (unique, 0x10000263, 4) |
| global_write | addr: (unique, 0x10000267, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x1157470, 8) |
| call_arg | callee: (ram, 0x155767e, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1156b40, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x1000026b, 4) |
| global_write | addr: (unique, 0x1000026f, 4) |
| global_write | addr: (unique, 0x10000273, 4) |
| global_write | addr: (unique, 0x10000277, 4) |
| call_arg | callee: (ram, 0x1159360, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x1157470, 8) |
| call_arg | callee: (ram, 0x155767e, 4) |
| call_arg | callee: (ram, 0x1159360, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1156b40, 8) |
| call_arg | callee: (ram, 0x11577d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1159360, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x1000027b, 4) |
| global_write | addr: (unique, 0x1000027f, 4) |
| global_write | addr: (unique, 0x10000283, 4) |
| global_write | addr: (unique, 0x10000287, 4) |
| global_write | addr: (register, 0x1c, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_01157f00["FUN_01157f00"]
    FUN_01158330_caller["FUN_01158330"]
    FUN_01158330_caller --> FUN_01157f00
    FUN_01158380_caller["FUN_01158380"]
    FUN_01158380_caller --> FUN_01157f00
    FUN_01157470_callee["FUN_01157470"]
    FUN_01157f00 -->|"call"| FUN_01157470_callee
    None_callee[""]
    FUN_01157f00 --->|"indirect"| None_callee
    FUN_01156b40_callee["FUN_01156b40"]
    FUN_01157f00 -->|"call"| FUN_01156b40_callee
    FUN_01159360_callee["FUN_01159360"]
    FUN_01157f00 -->|"call"| FUN_01159360_callee
    FUN_01157470_callee["FUN_01157470"]
    FUN_01157f00 -->|"call"| FUN_01157470_callee
    None_callee[""]
    FUN_01157f00 --->|"indirect"| None_callee
    FUN_01159360_callee["FUN_01159360"]
    FUN_01157f00 -->|"call"| FUN_01159360_callee
    FUN_01156b40_callee["FUN_01156b40"]
    FUN_01157f00 -->|"call"| FUN_01156b40_callee
    FUN_011577d0_callee["FUN_011577d0"]
    FUN_01157f00 -->|"call"| FUN_011577d0_callee
    FUN_01159360_callee["FUN_01159360"]
    FUN_01157f00 -->|"call"| FUN_01159360_callee
    FUN_01157470_callee["FUN_01157470"]
    FUN_01157f00 -->|"call"| FUN_01157470_callee
    None_callee[""]
    FUN_01157f00 --->|"indirect"| None_callee
    FUN_01156b40_callee["FUN_01156b40"]
    FUN_01157f00 -->|"call"| FUN_01156b40_callee
    FUN_01157d60_callee["FUN_01157d60"]
    FUN_01157f00 -->|"call"| FUN_01157d60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01158330` | `—` | `0x1158330` |
| `FUN_01158380` | `—` | `0x1158380` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01157470` | `—` | `0x1157470` | `0x1157f5c` | No | No |  |
| `(ram, 0x155767e, 4)` | `—` | `(ram, 0x155767e, 4)` | `0x1157f6f` | Yes | No |  |
| `FUN_01156b40` | `—` | `0x1156b40` | `0x1157fa9` | No | No |  |
| `FUN_01159360` | `—` | `0x1159360` | `0x1158027` | No | No |  |
| `FUN_01157470` | `—` | `0x1157470` | `0x115804d` | No | No |  |
| `(ram, 0x155767e, 4)` | `—` | `(ram, 0x155767e, 4)` | `0x1158060` | Yes | No |  |
| `FUN_01159360` | `—` | `0x1159360` | `0x115806f` | No | No |  |
| `FUN_01156b40` | `—` | `0x1156b40` | `0x115809b` | No | No |  |
| `FUN_011577d0` | `—` | `0x11577d0` | `0x11580e8` | No | No |  |
| `FUN_01159360` | `—` | `0x1159360` | `0x115810a` | No | No |  |
| `FUN_01157470` | `—` | `0x1157470` | `0x115819e` | No | No |  |
| `(ram, 0x155767e, 4)` | `—` | `(ram, 0x155767e, 4)` | `0x11581b1` | Yes | No |  |
| `FUN_01156b40` | `—` | `0x1156b40` | `0x11581e9` | No | No |  |
| `FUN_01157d60` | `—` | `0x1157d60` | `0x11582bf` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115843c` | FUN_01158380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1158467` | FUN_01158380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115834b` | FUN_01158330 | — | UNCONDITIONAL_CALL | Yes | Yes |
