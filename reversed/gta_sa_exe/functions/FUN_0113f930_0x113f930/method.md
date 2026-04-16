# Function: `FUN_0113f930`

| Property | Value |
| -------- | ----- |
| **Address** | `0x113f930` |
| **Signature** | `undefined FUN_0113f930(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 45 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x113f930\n0x113f93a"]
    BB1["Block 1\n0x113f946\n0x113f958"]
    BB2["Block 2\n0x113f962\n0x113f977"]
    BB3["Block 3\n0x113f983\n0x113f990"]
    BB4["Block 4\n0x113f99c\n0x113f9a8"]
    BB5["Block 5\n0x113f9b4\n0x113f9cd"]
    BB6["Block 6\n0x113f9d9\n0x113f9f2"]
    BB7["Block 7\n0x113f9fe\n0x113fa16"]
    BB8["Block 8\n0x113fa21\n0x113fa2b"]
    BB9["Block 9\n0x113fa18\n0x113fa54"]
    BB10["Block 10\n0x113fa56\n0x113fa6d"]
    BB11["Block 11\n0x113fb02\n0x113fb09"]
    BB12["Block 12\n0x113fa73\n0x113fa96"]
    BB13["Block 13\n0x113fa98\n0x113fbf5"]
    BB14["Block 14\n0x113faa2\n0x113fabe"]
    BB15["Block 15\n0x113faf9\n0x113faf9"]
    BB16["Block 16\n0x113fac0\n0x113faeb"]
    BB17["Block 17\n0x113faed\n0x113fbf5"]
    BB18["Block 18\n0x113fb10\n0x113fb43"]
    BB19["Block 19\n0x113fb87\n0x113fb87"]
    BB20["Block 20\n0x113fb45\n0x113fb7c"]
    BB21["Block 21\n0x113fb7e\n0x113fbf5"]
    BB22["Block 22\n0x113fb8e\n0x113fb92"]
    BB23["Block 23\n0x113fb94\n0x113fb9a"]
    BB24["Block 24\n0x113fb9c\n0x113fba0"]
    BB25["Block 25\n0x113fba2\n0x113fba8"]
    BB26["Block 26\n0x113fbaa\n0x113fbae"]
    BB27["Block 27\n0x113fbb0\n0x113fbb6"]
    BB28["Block 28\n0x113fbb8\n0x113fbbc"]
    BB29["Block 29\n0x113fbbe\n0x113fbc4"]
    BB30["Block 30\n0x113fbc6\n0x113fbca"]
    BB31["Block 31\n0x113fbcc\n0x113fbd2"]
    BB32["Block 32\n0x113fbd4\n0x113fbd8"]
    BB33["Block 33\n0x113fbda\n0x113fbe0"]
    BB34["Block 34\n0x113fbe2\n0x113fbe6"]
    BB35["Block 35\n0x113fbe8\n0x113fbee"]
    BB36["Block 36\n0x113fbf0\n0x113fbf0"]
    BB37["Block 37\n0x113f9f4\n0x113f9f9"]
    BB38["Block 38\n0x113f9cf\n0x113f9d4"]
    BB39["Block 39\n0x113f9aa\n0x113f9af"]
    BB40["Block 40\n0x113f992\n0x113f997"]
    BB41["Block 41\n0x113f979\n0x113f97e"]
    BB42["Block 42\n0x113f95a\n0x113f95d"]
    BB43["Block 43\n0x113f93c\n0x113f941"]
    BB44["Block 44\n0x113fbf2\n0x113fbf5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB43
    BB1 -->|"branch false"| BB42
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB41
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB40
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB39
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB38
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB37
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB8
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB18
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB22
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB44
    BB37 -->|"fallthrough"| BB44
    BB38 -->|"fallthrough"| BB44
    BB39 -->|"fallthrough"| BB44
    BB40 -->|"fallthrough"| BB44
    BB41 -->|"fallthrough"| BB44
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x113f930 | 0x113f93a | 0 | 2 |
| 1 | 0x113f946 | 0x113f958 | 1 | 2 |
| 2 | 0x113f962 | 0x113f977 | 1 | 2 |
| 3 | 0x113f983 | 0x113f990 | 1 | 2 |
| 4 | 0x113f99c | 0x113f9a8 | 1 | 2 |
| 5 | 0x113f9b4 | 0x113f9cd | 1 | 2 |
| 6 | 0x113f9d9 | 0x113f9f2 | 1 | 2 |
| 7 | 0x113f9fe | 0x113fa16 | 1 | 1 |
| 8 | 0x113fa21 | 0x113fa2b | 2 | 2 |
| 9 | 0x113fa18 | 0x113fa54 | 1 | 1 |
| 10 | 0x113fa56 | 0x113fa6d | 1 | 2 |
| 11 | 0x113fb02 | 0x113fb09 | 1 | 1 |
| 12 | 0x113fa73 | 0x113fa96 | 1 | 2 |
| 13 | 0x113fa98 | 0x113fbf5 | 1 | 0 |
| 14 | 0x113faa2 | 0x113fabe | 1 | 2 |
| 15 | 0x113faf9 | 0x113faf9 | 1 | 1 |
| 16 | 0x113fac0 | 0x113faeb | 1 | 2 |
| 17 | 0x113faed | 0x113fbf5 | 1 | 0 |
| 18 | 0x113fb10 | 0x113fb43 | 3 | 2 |
| 19 | 0x113fb87 | 0x113fb87 | 1 | 1 |
| 20 | 0x113fb45 | 0x113fb7c | 1 | 2 |
| 21 | 0x113fb7e | 0x113fbf5 | 1 | 0 |
| 22 | 0x113fb8e | 0x113fb92 | 2 | 2 |
| 23 | 0x113fb94 | 0x113fb9a | 1 | 1 |
| 24 | 0x113fb9c | 0x113fba0 | 2 | 2 |
| 25 | 0x113fba2 | 0x113fba8 | 1 | 1 |
| 26 | 0x113fbaa | 0x113fbae | 2 | 2 |
| 27 | 0x113fbb0 | 0x113fbb6 | 1 | 1 |
| 28 | 0x113fbb8 | 0x113fbbc | 2 | 2 |
| 29 | 0x113fbbe | 0x113fbc4 | 1 | 1 |
| 30 | 0x113fbc6 | 0x113fbca | 2 | 2 |
| 31 | 0x113fbcc | 0x113fbd2 | 1 | 1 |
| 32 | 0x113fbd4 | 0x113fbd8 | 2 | 2 |
| 33 | 0x113fbda | 0x113fbe0 | 1 | 1 |
| 34 | 0x113fbe2 | 0x113fbe6 | 2 | 2 |
| 35 | 0x113fbe8 | 0x113fbee | 1 | 1 |
| 36 | 0x113fbf0 | 0x113fbf0 | 2 | 1 |
| 37 | 0x113f9f4 | 0x113f9f9 | 1 | 1 |
| 38 | 0x113f9cf | 0x113f9d4 | 1 | 1 |
| 39 | 0x113f9aa | 0x113f9af | 1 | 1 |
| 40 | 0x113f992 | 0x113f997 | 1 | 1 |
| 41 | 0x113f979 | 0x113f97e | 1 | 1 |
| 42 | 0x113f95a | 0x113f95d | 1 | 1 |
| 43 | 0x113f93c | 0x113f941 | 1 | 1 |
| 44 | 0x113fbf2 | 0x113fbf5 | 8 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10` | local | 3 |
| `iStack_1c` | local | 4 |
| `iStack_30` | local | 3 |
| `iStack_38` | local | 3 |
| `iStack_c` | local | 3 |
| `iVar4` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `piVar5` | local | 1 |
| `pvVar2` | local | 1 |
| `pvVar3` | local | 1 |
| `uVar1` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | undefined4 * |
| parameter | param_6 | undefined4 * |
| parameter | param_3 | undefined4 * |
| parameter | param_4 | undefined4 * |
| parameter | param_9 | int * |
| parameter | param_7 | int * |
| parameter | param_8 | int * |
| parameter | param_1 | short * |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115d489, 8) |
| call_arg | callee: (ram, 0x115d489, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x1140550, 8) |
| call_arg | callee: (ram, 0x1140430, 8) |
| call_arg | callee: (ram, 0x113ff80, 8) |
| call_arg | callee: (ram, 0x1140550, 8) |
| call_arg | callee: (ram, 0x113fcc0, 8) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (stack, 0x1c, 4) |
| global_write | addr: (stack, 0x24, 4) |
| global_write | addr: (stack, 0x20, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0113f930["FUN_0113f930"]
    FUN_0113eca0_caller["FUN_0113eca0"]
    FUN_0113eca0_caller --> FUN_0113f930
    FUN_0113fc50_caller["FUN_0113fc50"]
    FUN_0113fc50_caller --> FUN_0113f930
    _calloc_callee["_calloc"]
    FUN_0113f930 -->|"call"| _calloc_callee
    _calloc_callee["_calloc"]
    FUN_0113f930 -->|"call"| _calloc_callee
    FUN_01140550_callee["FUN_01140550"]
    FUN_0113f930 -->|"call"| FUN_01140550_callee
    FUN_01140430_callee["FUN_01140430"]
    FUN_0113f930 -->|"call"| FUN_01140430_callee
    FUN_0113ff80_callee["FUN_0113ff80"]
    FUN_0113f930 -->|"call"| FUN_0113ff80_callee
    FUN_01140550_callee["FUN_01140550"]
    FUN_0113f930 -->|"call"| FUN_01140550_callee
    FUN_0113fcc0_callee["FUN_0113fcc0"]
    FUN_0113f930 -->|"call"| FUN_0113fcc0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113eca0` | `—` | `0x113eca0` |
| `FUN_0113fc50` | `—` | `0x113fc50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_calloc` | `—` | `0x115d489` | `0x113f9be` | No | No |  |
| `_calloc` | `—` | `0x115d489` | `0x113f9e3` | No | No |  |
| `FUN_01140550` | `—` | `0x1140550` | `0x113fa87` | No | No |  |
| `FUN_01140430` | `—` | `0x1140430` | `0x113faaf` | No | No |  |
| `FUN_0113ff80` | `—` | `0x113ff80` | `0x113fadc` | No | No |  |
| `FUN_01140550` | `—` | `0x1140550` | `0x113fb34` | No | No |  |
| `FUN_0113fcc0` | `—` | `0x113fcc0` | `0x113fb6d` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113ed11` | FUN_0113eca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113fca9` | FUN_0113fc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
