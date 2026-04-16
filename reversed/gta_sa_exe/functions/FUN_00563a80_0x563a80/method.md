# Function: `FUN_00563a80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x563a80` |
| **Signature** | `undefined FUN_00563a80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 51 | **Edges:** 83

```mermaid
flowchart TD
    BB0["Block 0\n0x563a80\n0x563a8b"]
    BB1["Block 1\n0x563a8b\n0x563a8b"]
    BB2["Block 2\n0x563cf4\n0x563cf7"]
    BB3["Block 3\n0x563aa0\n0x563ab3"]
    BB4["Block 4\n0x563ab9\n0x563acb"]
    BB5["Block 5\n0x563ad1\n0x563ad9"]
    BB6["Block 6\n0x563adb\n0x563adb"]
    BB7["Block 7\n0x563ade\n0x563ae9"]
    BB8["Block 8\n0x563aef\n0x563af4"]
    BB9["Block 9\n0x563af6\n0x563af6"]
    BB10["Block 10\n0x563af9\n0x563b04"]
    BB11["Block 11\n0x563b0a\n0x563b0f"]
    BB12["Block 12\n0x563b11\n0x563b11"]
    BB13["Block 13\n0x563b14\n0x563b20"]
    BB14["Block 14\n0x563b26\n0x563b28"]
    BB15["Block 15\n0x563b2f\n0x563b2f"]
    BB16["Block 16\n0x563b2a\n0x563b2d"]
    BB17["Block 17\n0x563b32\n0x563b3e"]
    BB18["Block 18\n0x563b44\n0x563b4b"]
    BB19["Block 19\n0x563b51\n0x563b59"]
    BB20["Block 20\n0x563b5b\n0x563b5d"]
    BB21["Block 21\n0x563b5f\n0x563b61"]
    BB22["Block 22\n0x563b63\n0x563b65"]
    BB23["Block 23\n0x563b67\n0x563b69"]
    BB24["Block 24\n0x563b6b\n0x563b6d"]
    BB25["Block 25\n0x563b73\n0x563ba1"]
    BB26["Block 26\n0x563ba7\n0x563bac"]
    BB27["Block 27\n0x563bb0\n0x563bec"]
    BB28["Block 28\n0x563bee\n0x563bff"]
    BB29["Block 29\n0x563c01\n0x563c12"]
    BB30["Block 30\n0x563c14\n0x563c25"]
    BB31["Block 31\n0x563c27\n0x563c27"]
    BB32["Block 32\n0x563c2c\n0x563c36"]
    BB33["Block 33\n0x563c3c\n0x563c42"]
    BB34["Block 34\n0x563c48\n0x563c50"]
    BB35["Block 35\n0x563c52\n0x563c52"]
    BB36["Block 36\n0x563c55\n0x563c75"]
    BB37["Block 37\n0x563c84\n0x563c87"]
    BB38["Block 38\n0x563c89\n0x563c8f"]
    BB39["Block 39\n0x563c77\n0x563c7a"]
    BB40["Block 40\n0x563c91\n0x563c91"]
    BB41["Block 41\n0x563c7c\n0x563c82"]
    BB42["Block 42\n0x563c94\n0x563c9c"]
    BB43["Block 43\n0x563c9e\n0x563c9e"]
    BB44["Block 44\n0x563ca1\n0x563cc2"]
    BB45["Block 45\n0x563cd1\n0x563cd4"]
    BB46["Block 46\n0x563cd6\n0x563cdc"]
    BB47["Block 47\n0x563cc4\n0x563cc7"]
    BB48["Block 48\n0x563cde\n0x563cde"]
    BB49["Block 49\n0x563cc9\n0x563ccf"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB1
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB1
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB1
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB1
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB1
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB1
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB32
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB27
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB1
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB40
    BB38 -->|"fallthrough"| BB42
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB48
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    MORE["... 1 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x563a80 | 0x563a8b | 0 | 1 |
| 1 | 0x563a8b | 0x563a8b | 12 | 2 |
| 2 | 0x563cf4 | 0x563cf7 | 1 | 0 |
| 3 | 0x563aa0 | 0x563ab3 | 1 | 2 |
| 4 | 0x563ab9 | 0x563acb | 1 | 2 |
| 5 | 0x563ad1 | 0x563ad9 | 1 | 2 |
| 6 | 0x563adb | 0x563adb | 1 | 1 |
| 7 | 0x563ade | 0x563ae9 | 2 | 2 |
| 8 | 0x563aef | 0x563af4 | 1 | 2 |
| 9 | 0x563af6 | 0x563af6 | 1 | 1 |
| 10 | 0x563af9 | 0x563b04 | 2 | 2 |
| 11 | 0x563b0a | 0x563b0f | 1 | 2 |
| 12 | 0x563b11 | 0x563b11 | 1 | 1 |
| 13 | 0x563b14 | 0x563b20 | 2 | 2 |
| 14 | 0x563b26 | 0x563b28 | 1 | 2 |
| 15 | 0x563b2f | 0x563b2f | 1 | 1 |
| 16 | 0x563b2a | 0x563b2d | 1 | 1 |
| 17 | 0x563b32 | 0x563b3e | 2 | 2 |
| 18 | 0x563b44 | 0x563b4b | 1 | 2 |
| 19 | 0x563b51 | 0x563b59 | 1 | 2 |
| 20 | 0x563b5b | 0x563b5d | 1 | 2 |
| 21 | 0x563b5f | 0x563b61 | 1 | 2 |
| 22 | 0x563b63 | 0x563b65 | 1 | 2 |
| 23 | 0x563b67 | 0x563b69 | 1 | 2 |
| 24 | 0x563b6b | 0x563b6d | 1 | 2 |
| 25 | 0x563b73 | 0x563ba1 | 6 | 2 |
| 26 | 0x563ba7 | 0x563bac | 1 | 1 |
| 27 | 0x563bb0 | 0x563bec | 2 | 2 |
| 28 | 0x563bee | 0x563bff | 1 | 2 |
| 29 | 0x563c01 | 0x563c12 | 1 | 2 |
| 30 | 0x563c14 | 0x563c25 | 1 | 2 |
| 31 | 0x563c27 | 0x563c27 | 1 | 1 |
| 32 | 0x563c2c | 0x563c36 | 5 | 2 |
| 33 | 0x563c3c | 0x563c42 | 1 | 2 |
| 34 | 0x563c48 | 0x563c50 | 1 | 2 |
| 35 | 0x563c52 | 0x563c52 | 1 | 1 |
| 36 | 0x563c55 | 0x563c75 | 2 | 2 |
| 37 | 0x563c84 | 0x563c87 | 1 | 2 |
| 38 | 0x563c89 | 0x563c8f | 1 | 1 |
| 39 | 0x563c77 | 0x563c7a | 1 | 2 |
| 40 | 0x563c91 | 0x563c91 | 2 | 1 |
| 41 | 0x563c7c | 0x563c82 | 1 | 1 |
| 42 | 0x563c94 | 0x563c9c | 3 | 2 |
| 43 | 0x563c9e | 0x563c9e | 1 | 1 |
| 44 | 0x563ca1 | 0x563cc2 | 2 | 2 |
| 45 | 0x563cd1 | 0x563cd4 | 1 | 2 |
| 46 | 0x563cd6 | 0x563cdc | 1 | 1 |
| 47 | 0x563cc4 | 0x563cc7 | 1 | 2 |
| 48 | 0x563cde | 0x563cde | 2 | 1 |
| 49 | 0x563cc9 | 0x563ccf | 1 | 1 |
| 50 | 0x563ce1 | 0x563ce1 | 3 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar6` | local | 4 |
| `cVar2` | local | 1 |
| `iVar10` | local | 3 |
| `iVar4` | local | 1 |
| `iVar7` | local | 10 |
| `iVar9` | local | 9 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `pfVar8` | local | 10 |
| `piVar3` | local | 3 |
| `psVar5` | local | 1 |
| `uVar1` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_4 | float |
| parameter | param_5 | float |
| parameter | param_2 | float |
| parameter | param_3 | float |
| parameter | param_8 | float |
| parameter | param_9 | float |
| parameter | param_6 | float |
| parameter | param_7 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00563a80["FUN_00563a80"]
    FUN_00566a60_caller["FUN_00566a60"]
    FUN_00566a60_caller --> FUN_00563a80
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00563a80 -->|"call"| FUN_0056e0d0_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_00563a80 -->|"call"| FUN_00535300_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_00563a80 -->|"call"| FUN_0059c890_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00566a60` | `—` | `0x566a60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x563ac1` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x563b93` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x563bbc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x566bb2` | FUN_00566a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
