# Function: `FUN_007a2caa`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a2caa` |
| **Signature** | `undefined FUN_007a2caa(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 72 | **Edges:** 117

```mermaid
flowchart TD
    BB0["Block 0\n0x7a2caa\n0x7a2cc0"]
    BB1["Block 1\n0x7a2cc6\n0x7a2cc9"]
    BB2["Block 2\n0x7a2ccc\n0x7a2cd3"]
    BB3["Block 3\n0x7a2cd9\n0x7a2d08"]
    BB4["Block 4\n0x7a2d0e\n0x7a2d11"]
    BB5["Block 5\n0x7a2d17\n0x7a2d5c"]
    BB6["Block 6\n0x7a2d62\n0x7a2d64"]
    BB7["Block 7\n0x7a2d6a\n0x7a2d8e"]
    BB8["Block 8\n0x7a2d94\n0x7a2db7"]
    BB9["Block 9\n0x7a2dc2\n0x7a2dc5"]
    BB10["Block 10\n0x7a2dcb\n0x7a2dcf"]
    BB11["Block 11\n0x7a2dd5\n0x7a2ddf"]
    BB12["Block 12\n0x7a2de5\n0x7a2df2"]
    BB13["Block 13\n0x7a2df4\n0x7a2df9"]
    BB14["Block 14\n0x7a2dff\n0x7a2e0c"]
    BB15["Block 15\n0x7a2e0f\n0x7a2e17"]
    BB16["Block 16\n0x7a2e19\n0x7a2e19"]
    BB17["Block 17\n0x7a2e1d\n0x7a2e22"]
    BB18["Block 18\n0x7a2e24\n0x7a2e2a"]
    BB19["Block 19\n0x7a2e30\n0x7a2e37"]
    BB20["Block 20\n0x7a2e39\n0x7a2e3d"]
    BB21["Block 21\n0x7a2e43\n0x7a2e50"]
    BB22["Block 22\n0x7a3105\n0x7a3163"]
    BB23["Block 23\n0x7a2e56\n0x7a2e62"]
    BB24["Block 24\n0x7a2e70\n0x7a2e70"]
    BB25["Block 25\n0x7a2e64\n0x7a2e6e"]
    BB26["Block 26\n0x7a2e73\n0x7a2e78"]
    BB27["Block 27\n0x7a2e7e\n0x7a2e91"]
    BB28["Block 28\n0x7a2e9c\n0x7a2ea1"]
    BB29["Block 29\n0x7a2ea7\n0x7a2eb6"]
    BB30["Block 30\n0x7a2ebc\n0x7a2ecd"]
    BB31["Block 31\n0x7a2ed0\n0x7a2ed8"]
    BB32["Block 32\n0x7a2eda\n0x7a2eda"]
    BB33["Block 33\n0x7a2edd\n0x7a2eec"]
    BB34["Block 34\n0x7a2eee\n0x7a2eee"]
    BB35["Block 35\n0x7a2ef2\n0x7a2ef6"]
    BB36["Block 36\n0x7a2ef8\n0x7a2ef8"]
    BB37["Block 37\n0x7a2efa\n0x7a2efe"]
    BB38["Block 38\n0x7a3105\n0x7a3163"]
    BB39["Block 39\n0x7a2f04\n0x7a2f08"]
    BB40["Block 40\n0x7a2f0a\n0x7a2f0e"]
    BB41["Block 41\n0x7a2f10\n0x7a2f12"]
    BB42["Block 42\n0x7a2f18\n0x7a2f22"]
    BB43["Block 43\n0x7a2f30\n0x7a2f30"]
    BB44["Block 44\n0x7a2f24\n0x7a2f2e"]
    BB45["Block 45\n0x7a2f34\n0x7a2f38"]
    BB46["Block 46\n0x7a2f3e\n0x7a2f61"]
    BB47["Block 47\n0x7a2f69\n0x7a2f69"]
    BB48["Block 48\n0x7a2f6b\n0x7a2f85"]
    BB49["Block 49\n0x7a2f87\n0x7a2fb2"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB28
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB15
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB27 -->|"branch true"| BB47
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB31
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB46 -->|"branch false"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB48
    MORE["... 22 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a2caa | 0x7a2cc0 | 0 | 2 |
| 1 | 0x7a2cc6 | 0x7a2cc9 | 1 | 1 |
| 2 | 0x7a2ccc | 0x7a2cd3 | 2 | 2 |
| 3 | 0x7a2cd9 | 0x7a2d08 | 1 | 2 |
| 4 | 0x7a2d0e | 0x7a2d11 | 1 | 2 |
| 5 | 0x7a2d17 | 0x7a2d5c | 1 | 2 |
| 6 | 0x7a2d62 | 0x7a2d64 | 1 | 2 |
| 7 | 0x7a2d6a | 0x7a2d8e | 1 | 2 |
| 8 | 0x7a2d94 | 0x7a2db7 | 1 | 2 |
| 9 | 0x7a2dc2 | 0x7a2dc5 | 1 | 2 |
| 10 | 0x7a2dcb | 0x7a2dcf | 2 | 2 |
| 11 | 0x7a2dd5 | 0x7a2ddf | 1 | 2 |
| 12 | 0x7a2de5 | 0x7a2df2 | 1 | 2 |
| 13 | 0x7a2df4 | 0x7a2df9 | 1 | 2 |
| 14 | 0x7a2dff | 0x7a2e0c | 2 | 1 |
| 15 | 0x7a2e0f | 0x7a2e17 | 2 | 2 |
| 16 | 0x7a2e19 | 0x7a2e19 | 1 | 1 |
| 17 | 0x7a2e1d | 0x7a2e22 | 2 | 2 |
| 18 | 0x7a2e24 | 0x7a2e2a | 1 | 2 |
| 19 | 0x7a2e30 | 0x7a2e37 | 2 | 2 |
| 20 | 0x7a2e39 | 0x7a2e3d | 1 | 2 |
| 21 | 0x7a2e43 | 0x7a2e50 | 1 | 2 |
| 22 | 0x7a3105 | 0x7a3163 | 1 | 0 |
| 23 | 0x7a2e56 | 0x7a2e62 | 1 | 2 |
| 24 | 0x7a2e70 | 0x7a2e70 | 1 | 1 |
| 25 | 0x7a2e64 | 0x7a2e6e | 1 | 1 |
| 26 | 0x7a2e73 | 0x7a2e78 | 2 | 2 |
| 27 | 0x7a2e7e | 0x7a2e91 | 1 | 2 |
| 28 | 0x7a2e9c | 0x7a2ea1 | 1 | 2 |
| 29 | 0x7a2ea7 | 0x7a2eb6 | 1 | 2 |
| 30 | 0x7a2ebc | 0x7a2ecd | 1 | 1 |
| 31 | 0x7a2ed0 | 0x7a2ed8 | 2 | 2 |
| 32 | 0x7a2eda | 0x7a2eda | 1 | 1 |
| 33 | 0x7a2edd | 0x7a2eec | 2 | 2 |
| 34 | 0x7a2eee | 0x7a2eee | 1 | 1 |
| 35 | 0x7a2ef2 | 0x7a2ef6 | 2 | 2 |
| 36 | 0x7a2ef8 | 0x7a2ef8 | 1 | 1 |
| 37 | 0x7a2efa | 0x7a2efe | 2 | 2 |
| 38 | 0x7a3105 | 0x7a3163 | 2 | 0 |
| 39 | 0x7a2f04 | 0x7a2f08 | 1 | 2 |
| 40 | 0x7a2f0a | 0x7a2f0e | 1 | 2 |
| 41 | 0x7a2f10 | 0x7a2f12 | 1 | 2 |
| 42 | 0x7a2f18 | 0x7a2f22 | 2 | 2 |
| 43 | 0x7a2f30 | 0x7a2f30 | 1 | 1 |
| 44 | 0x7a2f24 | 0x7a2f2e | 1 | 1 |
| 45 | 0x7a2f34 | 0x7a2f38 | 2 | 2 |
| 46 | 0x7a2f3e | 0x7a2f61 | 1 | 2 |
| 47 | 0x7a2f69 | 0x7a2f69 | 2 | 1 |
| 48 | 0x7a2f6b | 0x7a2f85 | 2 | 2 |
| 49 | 0x7a2f87 | 0x7a2fb2 | 1 | 2 |
| 50 | 0x7a2fdf | 0x7a2fe2 | 2 | 2 |
| 51 | 0x7a2fd6 | 0x7a2fdc | 1 | 2 |
| 52 | 0x7a2fde | 0x7a2fde | 1 | 1 |
| 53 | 0x7a2fe4 | 0x7a2fe7 | 2 | 2 |
| 54 | 0x7a2fe9 | 0x7a2fef | 1 | 1 |
| 55 | 0x7a2fb4 | 0x7a2fbd | 1 | 2 |
| 56 | 0x7a2fbf | 0x7a2fc5 | 1 | 2 |
| 57 | 0x7a2fc7 | 0x7a2fcc | 3 | 1 |
| 58 | 0x7a2ff1 | 0x7a300a | 2 | 2 |
| 59 | 0x7a3010 | 0x7a3035 | 1 | 2 |
| 60 | 0x7a303b | 0x7a303e | 1 | 1 |
| 61 | 0x7a3041 | 0x7a305e | 2 | 2 |
| 62 | 0x7a3165 | 0x7a316a | 4 | 1 |
| 63 | 0x7a3064 | 0x7a30bd | 1 | 2 |
| 64 | 0x7a30c2 | 0x7a30d2 | 2 | 2 |
| 65 | 0x7a30d4 | 0x7a30d6 | 1 | 1 |
| 66 | 0x7a30db | 0x7a30de | 2 | 1 |
| 67 | 0x7a30e2 | 0x7a30ef | 14 | 2 |
| 68 | 0x7a30f5 | 0x7a30f5 | 2 | 1 |
| 69 | 0x7a30f7 | 0x7a30fc | 5 | 2 |
| 70 | 0x7a30fe | 0x7a3100 | 1 | 1 |
| 71 | 0x7a3105 | 0x7a310b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_50` | local | 33 |
| `bVar4` | local | 4 |
| `iStack_14` | local | 26 |
| `iStack_20` | local | 33 |
| `iStack_2c` | local | 26 |
| `iStack_30` | local | 33 |
| `iStack_38` | local | 33 |
| `iStack_3c` | local | 33 |
| `iStack_8` | local | 37 |
| `iVar3` | local | 1 |
| `iVar7` | local | 14 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piStack_c` | local | 34 |
| `piVar5` | local | 5 |
| `puVar2` | local | 1 |
| `pvVar6` | local | 2 |
| `uStack_10` | local | 33 |
| `uStack_18` | local | 26 |
| `uStack_1c` | local | 33 |
| `uStack_24` | local | 36 |
| `uStack_28` | local | 44 |
| `uStack_34` | local | 32 |
| `uVar1` | local | 1 |
| `uVar8` | local | 6 |
| `uVar9` | local | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_1 | int * |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a2b4b, 8) |
| call_arg | callee: (ram, 0x7a2a55, 8) |
| call_arg | callee: (ram, 0x7a2a55, 8) |
| call_arg | callee: (ram, 0x7a2b4b, 8) |
| call_arg | callee: (ram, 0x7a2b4b, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x7851ab, 8) |
| call_arg | callee: (ram, 0x785202, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x7851ab, 8) |
| call_arg | callee: (ram, 0x785202, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x784f26, 8) |
| call_arg | callee: (ram, 0x78572c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x784f26, 8) |
| call_arg | callee: (ram, 0x78572c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x784bd1, 8) |
| global_write | addr: (unique, 0x100003c1, 4) |
| call_arg | callee: (ram, 0x784bd1, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007a2caa["FUN_007a2caa"]
    FUN_007a5345_caller["FUN_007a5345"]
    FUN_007a5345_caller --> FUN_007a2caa
    FUN_007a2b4b_callee["FUN_007a2b4b"]
    FUN_007a2caa -->|"call"| FUN_007a2b4b_callee
    FUN_007a2a55_callee["FUN_007a2a55"]
    FUN_007a2caa -->|"call"| FUN_007a2a55_callee
    FUN_007a2a55_callee["FUN_007a2a55"]
    FUN_007a2caa -->|"call"| FUN_007a2a55_callee
    FUN_007a2b4b_callee["FUN_007a2b4b"]
    FUN_007a2caa -->|"call"| FUN_007a2b4b_callee
    FUN_007a2b4b_callee["FUN_007a2b4b"]
    FUN_007a2caa -->|"call"| FUN_007a2b4b_callee
    operator_new_callee["operator_new"]
    FUN_007a2caa -->|"call"| operator_new_callee
    FUN_007851ab_callee["FUN_007851ab"]
    FUN_007a2caa -->|"call"| FUN_007851ab_callee
    FUN_00785202_callee["FUN_00785202"]
    FUN_007a2caa -->|"call"| FUN_00785202_callee
    operator_new_callee["operator_new"]
    FUN_007a2caa -->|"call"| operator_new_callee
    FUN_007851ab_callee["FUN_007851ab"]
    FUN_007a2caa -->|"call"| FUN_007851ab_callee
    FUN_00785202_callee["FUN_00785202"]
    FUN_007a2caa -->|"call"| FUN_00785202_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_007a2caa -->|"call"| FUN_00784f26_callee
    FUN_0078572c_callee["FUN_0078572c"]
    FUN_007a2caa -->|"call"| FUN_0078572c_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_007a2caa -->|"call"| FUN_00784f26_callee
    FUN_0078572c_callee["FUN_0078572c"]
    FUN_007a2caa -->|"call"| FUN_0078572c_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_007a2caa -->|"call"| FUN_00784bd1_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_007a2caa -->|"call"| FUN_00784bd1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a5345` | `—` | `0x7a5345` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007a2b4b` | `—` | `0x7a2b4b` | `0x7a2cff` | No | No |  |
| `FUN_007a2a55` | `—` | `0x7a2a55` | `0x7a2d32` | No | No |  |
| `FUN_007a2a55` | `—` | `0x7a2a55` | `0x7a2d50` | No | No |  |
| `FUN_007a2b4b` | `—` | `0x7a2b4b` | `0x7a2d85` | No | No |  |
| `FUN_007a2b4b` | `—` | `0x7a2b4b` | `0x7a2dac` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7a2e58` | No | No |  |
| `FUN_007851ab` | `—` | `0x7851ab` | `0x7a2e66` | No | No |  |
| `FUN_00785202` | `—` | `0x785202` | `0x7a2e88` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7a2f1a` | No | No |  |
| `FUN_007851ab` | `—` | `0x7851ab` | `0x7a2f26` | No | No |  |
| `FUN_00785202` | `—` | `0x785202` | `0x7a2f58` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x7a2fff` | No | No |  |
| `FUN_0078572c` | `—` | `0x78572c` | `0x7a301b` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x7a3051` | No | No |  |
| `FUN_0078572c` | `—` | `0x78572c` | `0x7a3086` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7a30d6` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7a3100` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7a3135` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7a3156` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a54aa` | FUN_007a5345 | — | UNCONDITIONAL_CALL | Yes | Yes |
