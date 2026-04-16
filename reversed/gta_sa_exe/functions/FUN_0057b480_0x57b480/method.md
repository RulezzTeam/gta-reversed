# Function: `FUN_0057b480`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57b480` |
| **Signature** | `undefined FUN_0057b480(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 47 | **Edges:** 70

```mermaid
flowchart TD
    BB0["Block 0\n0x57b480\n0x57b48a"]
    BB1["Block 1\n0x57b74a\n0x57b74b"]
    BB2["Block 2\n0x57b490\n0x57b497"]
    BB3["Block 3\n0x57b74a\n0x57b74b"]
    BB4["Block 4\n0x57b49d\n0x57b4aa"]
    BB5["Block 5\n0x57b4b0\n0x57b4b6"]
    BB6["Block 6\n0x57b4bc\n0x57b4c3"]
    BB7["Block 7\n0x57b4c5\n0x57b4d3"]
    BB8["Block 8\n0x57b4d8\n0x57b4f6"]
    BB9["Block 9\n0x57b4f6\n0x57b4f6"]
    BB10["Block 10\n0x57b500\n0x57b51d"]
    BB11["Block 11\n0x57b51f\n0x57b522"]
    BB12["Block 12\n0x57b524\n0x57b530"]
    BB13["Block 13\n0x57b532\n0x57b53f"]
    BB14["Block 14\n0x57b542\n0x57b54b"]
    BB15["Block 15\n0x57b551\n0x57b557"]
    BB16["Block 16\n0x57b55d\n0x57b564"]
    BB17["Block 17\n0x57b566\n0x57b574"]
    BB18["Block 18\n0x57b579\n0x57b598"]
    BB19["Block 19\n0x57b5d8\n0x57b5d8"]
    BB20["Block 20\n0x57b5e0\n0x57b5ee"]
    BB21["Block 21\n0x57b5f0\n0x57b5f6"]
    BB22["Block 22\n0x57b5f8\n0x57b605"]
    BB23["Block 23\n0x57b605\n0x57b605"]
    BB24["Block 24\n0x57b610\n0x57b62d"]
    BB25["Block 25\n0x57b59a\n0x57b5a8"]
    BB26["Block 26\n0x57b5a8\n0x57b5a8"]
    BB27["Block 27\n0x57b5b0\n0x57b5cd"]
    BB28["Block 28\n0x57b62f\n0x57b635"]
    BB29["Block 29\n0x57b63b\n0x57b642"]
    BB30["Block 30\n0x57b644\n0x57b65b"]
    BB31["Block 31\n0x57b665\n0x57b67a"]
    BB32["Block 32\n0x57b67c\n0x57b684"]
    BB33["Block 33\n0x57b686\n0x57b6a3"]
    BB34["Block 34\n0x57b6a5\n0x57b6a8"]
    BB35["Block 35\n0x57b6aa\n0x57b6b3"]
    BB36["Block 36\n0x57b6c0\n0x57b6c7"]
    BB37["Block 37\n0x57b6b5\n0x57b6be"]
    BB38["Block 38\n0x57b6c9\n0x57b6ce"]
    BB39["Block 39\n0x57b6d3\n0x57b6d9"]
    BB40["Block 40\n0x57b6db\n0x57b6f6"]
    BB41["Block 41\n0x57b6f8\n0x57b70a"]
    BB42["Block 42\n0x57b70f\n0x57b717"]
    BB43["Block 43\n0x57b719\n0x57b72d"]
    BB44["Block 44\n0x57b72f\n0x57b740"]
    BB45["Block 45\n0x57b743\n0x57b745"]
    BB46["Block 46\n0x57b74a\n0x57b74b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB46
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB46
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB9
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB28
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB28
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB25
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB19
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB23
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB26
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB39
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB39
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB36
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB46
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB45 -->|"fallthrough"| BB46
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57b480 | 0x57b48a | 0 | 2 |
| 1 | 0x57b74a | 0x57b74b | 1 | 0 |
| 2 | 0x57b490 | 0x57b497 | 1 | 2 |
| 3 | 0x57b74a | 0x57b74b | 1 | 0 |
| 4 | 0x57b49d | 0x57b4aa | 1 | 2 |
| 5 | 0x57b4b0 | 0x57b4b6 | 1 | 2 |
| 6 | 0x57b4bc | 0x57b4c3 | 1 | 2 |
| 7 | 0x57b4c5 | 0x57b4d3 | 1 | 1 |
| 8 | 0x57b4d8 | 0x57b4f6 | 2 | 1 |
| 9 | 0x57b4f6 | 0x57b4f6 | 2 | 2 |
| 10 | 0x57b500 | 0x57b51d | 1 | 1 |
| 11 | 0x57b51f | 0x57b522 | 1 | 2 |
| 12 | 0x57b524 | 0x57b530 | 1 | 2 |
| 13 | 0x57b532 | 0x57b53f | 2 | 1 |
| 14 | 0x57b542 | 0x57b54b | 4 | 2 |
| 15 | 0x57b551 | 0x57b557 | 1 | 2 |
| 16 | 0x57b55d | 0x57b564 | 1 | 2 |
| 17 | 0x57b566 | 0x57b574 | 1 | 1 |
| 18 | 0x57b579 | 0x57b598 | 2 | 2 |
| 19 | 0x57b5d8 | 0x57b5d8 | 2 | 2 |
| 20 | 0x57b5e0 | 0x57b5ee | 1 | 2 |
| 21 | 0x57b5f0 | 0x57b5f6 | 1 | 1 |
| 22 | 0x57b5f8 | 0x57b605 | 2 | 1 |
| 23 | 0x57b605 | 0x57b605 | 2 | 2 |
| 24 | 0x57b610 | 0x57b62d | 1 | 1 |
| 25 | 0x57b59a | 0x57b5a8 | 1 | 1 |
| 26 | 0x57b5a8 | 0x57b5a8 | 2 | 2 |
| 27 | 0x57b5b0 | 0x57b5cd | 1 | 1 |
| 28 | 0x57b62f | 0x57b635 | 4 | 2 |
| 29 | 0x57b63b | 0x57b642 | 1 | 2 |
| 30 | 0x57b644 | 0x57b65b | 1 | 1 |
| 31 | 0x57b665 | 0x57b67a | 2 | 2 |
| 32 | 0x57b67c | 0x57b684 | 1 | 2 |
| 33 | 0x57b686 | 0x57b6a3 | 1 | 2 |
| 34 | 0x57b6a5 | 0x57b6a8 | 1 | 2 |
| 35 | 0x57b6aa | 0x57b6b3 | 1 | 2 |
| 36 | 0x57b6c0 | 0x57b6c7 | 4 | 1 |
| 37 | 0x57b6b5 | 0x57b6be | 1 | 1 |
| 38 | 0x57b6c9 | 0x57b6ce | 2 | 1 |
| 39 | 0x57b6d3 | 0x57b6d9 | 3 | 2 |
| 40 | 0x57b6db | 0x57b6f6 | 1 | 2 |
| 41 | 0x57b6f8 | 0x57b70a | 1 | 1 |
| 42 | 0x57b70f | 0x57b717 | 3 | 2 |
| 43 | 0x57b719 | 0x57b72d | 1 | 2 |
| 44 | 0x57b72f | 0x57b740 | 1 | 0 |
| 45 | 0x57b743 | 0x57b745 | 1 | 1 |
| 46 | 0x57b74a | 0x57b74b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 2 |
| `cVar1` | local | 10 |
| `iVar3` | local | 9 |
| `iVar4` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 19 |
| `param_5` | param | 19 |
| `uVar5` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | undefined4 |
| parameter | param_4 | char |
| parameter | param_3 | undefined4 |
| parameter | param_2 | char |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x57e4d0, 8) |
| call_arg | callee: (ram, 0x573e70, 8) |
| call_arg | callee: (ram, 0x506ea0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x573e70, 8) |
| call_arg | callee: (ram, 0x506ea0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x576fe0, 8) |
| call_arg | callee: (ram, 0x506ea0, 8) |
| call_arg | callee: (ram, 0x576fe0, 8) |
| call_arg | callee: (ram, 0x573440, 8) |
| call_arg | callee: (ram, 0x506ea0, 8) |
| call_arg | callee: (ram, 0x573680, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x506ea0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0057b480["FUN_0057b480"]
    FUN_0057fd70_caller["FUN_0057fd70"]
    FUN_0057fd70_caller --> FUN_0057b480
    FUN_0057e4d0_callee["FUN_0057e4d0"]
    FUN_0057b480 -->|"call"| FUN_0057e4d0_callee
    thunk_FUN_004022f1_callee["thunk_FUN_004022f1"]
    FUN_0057b480 -->|"call"| thunk_FUN_004022f1_callee
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_0057b480 -->|"call"| FUN_00506ea0_callee
    thunk_FUN_004022f1_callee["thunk_FUN_004022f1"]
    FUN_0057b480 -->|"call"| thunk_FUN_004022f1_callee
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_0057b480 -->|"call"| FUN_00506ea0_callee
    FUN_00576fe0_callee["FUN_00576fe0"]
    FUN_0057b480 -->|"call"| FUN_00576fe0_callee
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_0057b480 -->|"call"| FUN_00506ea0_callee
    FUN_00576fe0_callee["FUN_00576fe0"]
    FUN_0057b480 -->|"call"| FUN_00576fe0_callee
    FUN_00573440_callee["FUN_00573440"]
    FUN_0057b480 -->|"call"| FUN_00573440_callee
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_0057b480 -->|"call"| FUN_00506ea0_callee
    FUN_00573680_callee["FUN_00573680"]
    FUN_0057b480 -->|"call"| FUN_00573680_callee
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_0057b480 -->|"call"| FUN_00506ea0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057fd70` | `—` | `0x57fd70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0057e4d0` | `—` | `0x57e4d0` | `0x57b490` | No | No |  |
| `thunk_FUN_004022f1` | `—` | `0x573e70` | `0x57b4a1` | No | Yes | FUN_004022f1 |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x57b4d3` | No | No |  |
| `thunk_FUN_004022f1` | `—` | `0x573e70` | `0x57b544` | No | Yes | FUN_004022f1 |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x57b574` | No | No |  |
| `FUN_00576fe0` | `—` | `0x576fe0` | `0x57b66f` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x57b6ce` | No | No |  |
| `FUN_00576fe0` | `—` | `0x576fe0` | `0x57b702` | No | No |  |
| `FUN_00573440` | `—` | `0x573440` | `0x57b70a` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x57b731` | No | No |  |
| `FUN_00573680` | `—` | `0x573680` | `0x57b73a` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x57b745` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x58061b` | FUN_0057fd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
