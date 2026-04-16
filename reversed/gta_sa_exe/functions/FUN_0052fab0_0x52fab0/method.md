# Function: `FUN_0052fab0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52fab0` |
| **Signature** | `undefined FUN_0052fab0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 54 | **Edges:** 81

```mermaid
flowchart TD
    BB0["Block 0\n0x52fab0\n0x52fadb"]
    BB1["Block 1\n0x52fadd\n0x52fadd"]
    BB2["Block 2\n0x52fae1\n0x52fae8"]
    BB3["Block 3\n0x52faea\n0x52faea"]
    BB4["Block 4\n0x52faee\n0x52faf5"]
    BB5["Block 5\n0x52faf7\n0x52faf7"]
    BB6["Block 6\n0x52fafb\n0x52fb02"]
    BB7["Block 7\n0x52fb04\n0x52fb0b"]
    BB8["Block 8\n0x52fb1b\n0x52fb1b"]
    BB9["Block 9\n0x52fb0d\n0x52fb19"]
    BB10["Block 10\n0x52fb21\n0x52fb2d"]
    BB11["Block 11\n0x52fb2f\n0x52fb36"]
    BB12["Block 12\n0x52fb46\n0x52fb46"]
    BB13["Block 13\n0x52fb38\n0x52fb44"]
    BB14["Block 14\n0x52fb4a\n0x52fb51"]
    BB15["Block 15\n0x52fb53\n0x52fb5a"]
    BB16["Block 16\n0x52fb69\n0x52fb69"]
    BB17["Block 17\n0x52fb5c\n0x52fb67"]
    BB18["Block 18\n0x52fb6e\n0x52fb75"]
    BB19["Block 19\n0x52fb77\n0x52fb7e"]
    BB20["Block 20\n0x52fb8d\n0x52fb8d"]
    BB21["Block 21\n0x52fb80\n0x52fb8b"]
    BB22["Block 22\n0x52fb90\n0x52fb97"]
    BB23["Block 23\n0x52fb99\n0x52fb99"]
    BB24["Block 24\n0x52fb9d\n0x52fba4"]
    BB25["Block 25\n0x52fba6\n0x52fbaa"]
    BB26["Block 26\n0x52fbb6\n0x52fbb6"]
    BB27["Block 27\n0x52fbac\n0x52fbb4"]
    BB28["Block 28\n0x52fbba\n0x52fbc1"]
    BB29["Block 29\n0x52fbc3\n0x52fbc7"]
    BB30["Block 30\n0x52fbd3\n0x52fbd3"]
    BB31["Block 31\n0x52fbc9\n0x52fbd1"]
    BB32["Block 32\n0x52fbd7\n0x52fbde"]
    BB33["Block 33\n0x52fbe0\n0x52fbe4"]
    BB34["Block 34\n0x52fbe6\n0x52fbed"]
    BB35["Block 35\n0x52fbef\n0x52fbf8"]
    BB36["Block 36\n0x52fbfa\n0x52fbfe"]
    BB37["Block 37\n0x52fc0b\n0x52fc12"]
    BB38["Block 38\n0x52fc14\n0x52fc18"]
    BB39["Block 39\n0x52fc1a\n0x52fc21"]
    BB40["Block 40\n0x52fc29\n0x52fc2d"]
    BB41["Block 41\n0x52fc23\n0x52fc27"]
    BB42["Block 42\n0x52fc35\n0x52fc3c"]
    BB43["Block 43\n0x52fc3e\n0x52fc45"]
    BB44["Block 44\n0x52fc47\n0x52fc4b"]
    BB45["Block 45\n0x52fc4d\n0x52fc54"]
    BB46["Block 46\n0x52fc5c\n0x52fc60"]
    BB47["Block 47\n0x52fc56\n0x52fc5a"]
    BB48["Block 48\n0x52fc68\n0x52fc6f"]
    BB49["Block 49\n0x52fc71\n0x52fc75"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB37
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB36
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB42
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB48
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 4 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52fab0 | 0x52fadb | 0 | 2 |
| 1 | 0x52fadd | 0x52fadd | 1 | 1 |
| 2 | 0x52fae1 | 0x52fae8 | 2 | 2 |
| 3 | 0x52faea | 0x52faea | 1 | 1 |
| 4 | 0x52faee | 0x52faf5 | 2 | 2 |
| 5 | 0x52faf7 | 0x52faf7 | 1 | 1 |
| 6 | 0x52fafb | 0x52fb02 | 2 | 2 |
| 7 | 0x52fb04 | 0x52fb0b | 1 | 2 |
| 8 | 0x52fb1b | 0x52fb1b | 1 | 1 |
| 9 | 0x52fb0d | 0x52fb19 | 1 | 1 |
| 10 | 0x52fb21 | 0x52fb2d | 3 | 2 |
| 11 | 0x52fb2f | 0x52fb36 | 1 | 2 |
| 12 | 0x52fb46 | 0x52fb46 | 1 | 1 |
| 13 | 0x52fb38 | 0x52fb44 | 1 | 1 |
| 14 | 0x52fb4a | 0x52fb51 | 3 | 2 |
| 15 | 0x52fb53 | 0x52fb5a | 1 | 2 |
| 16 | 0x52fb69 | 0x52fb69 | 1 | 1 |
| 17 | 0x52fb5c | 0x52fb67 | 1 | 1 |
| 18 | 0x52fb6e | 0x52fb75 | 3 | 2 |
| 19 | 0x52fb77 | 0x52fb7e | 1 | 2 |
| 20 | 0x52fb8d | 0x52fb8d | 1 | 1 |
| 21 | 0x52fb80 | 0x52fb8b | 1 | 1 |
| 22 | 0x52fb90 | 0x52fb97 | 3 | 2 |
| 23 | 0x52fb99 | 0x52fb99 | 1 | 1 |
| 24 | 0x52fb9d | 0x52fba4 | 2 | 2 |
| 25 | 0x52fba6 | 0x52fbaa | 1 | 2 |
| 26 | 0x52fbb6 | 0x52fbb6 | 1 | 1 |
| 27 | 0x52fbac | 0x52fbb4 | 1 | 1 |
| 28 | 0x52fbba | 0x52fbc1 | 3 | 2 |
| 29 | 0x52fbc3 | 0x52fbc7 | 1 | 2 |
| 30 | 0x52fbd3 | 0x52fbd3 | 1 | 1 |
| 31 | 0x52fbc9 | 0x52fbd1 | 1 | 1 |
| 32 | 0x52fbd7 | 0x52fbde | 3 | 2 |
| 33 | 0x52fbe0 | 0x52fbe4 | 1 | 2 |
| 34 | 0x52fbe6 | 0x52fbed | 1 | 2 |
| 35 | 0x52fbef | 0x52fbf8 | 1 | 1 |
| 36 | 0x52fbfa | 0x52fbfe | 2 | 1 |
| 37 | 0x52fc0b | 0x52fc12 | 3 | 2 |
| 38 | 0x52fc14 | 0x52fc18 | 1 | 2 |
| 39 | 0x52fc1a | 0x52fc21 | 1 | 2 |
| 40 | 0x52fc29 | 0x52fc2d | 2 | 1 |
| 41 | 0x52fc23 | 0x52fc27 | 1 | 1 |
| 42 | 0x52fc35 | 0x52fc3c | 3 | 2 |
| 43 | 0x52fc3e | 0x52fc45 | 1 | 2 |
| 44 | 0x52fc47 | 0x52fc4b | 1 | 2 |
| 45 | 0x52fc4d | 0x52fc54 | 1 | 2 |
| 46 | 0x52fc5c | 0x52fc60 | 2 | 1 |
| 47 | 0x52fc56 | 0x52fc5a | 1 | 1 |
| 48 | 0x52fc68 | 0x52fc6f | 3 | 2 |
| 49 | 0x52fc71 | 0x52fc75 | 1 | 2 |
| 50 | 0x52fc77 | 0x52fc7e | 1 | 2 |
| 51 | 0x52fc80 | 0x52fc88 | 1 | 0 |
| 52 | 0x52fc8b | 0x52fc8f | 2 | 1 |
| 53 | 0x52fc97 | 0x52fc9b | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined2 * |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53fb70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0052fab0["FUN_0052fab0"]
    FUN_00531140_caller["FUN_00531140"]
    FUN_00531140_caller --> FUN_0052fab0
    FUN_00530ed0_caller["FUN_00530ed0"]
    FUN_00530ed0_caller --> FUN_0052fab0
    FUN_005314a0_caller["FUN_005314a0"]
    FUN_005314a0_caller --> FUN_0052fab0
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0052fab0 -->|"call"| FUN_0053fb70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00531140` | `—` | `0x531140` |
| `FUN_00530ed0` | `—` | `0x530ed0` |
| `FUN_005314a0` | `—` | `0x5314a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52fab9` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x531262` | FUN_00531140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53137f` | FUN_00531140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5315b7` | FUN_005314a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53100d` | FUN_00530ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
