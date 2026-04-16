# Function: `FUN_00722c40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x722c40` |
| **Signature** | `undefined FUN_00722c40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 52 | **Edges:** 88

```mermaid
flowchart TD
    BB0["Block 0\n0x722c40\n0x722c90"]
    BB1["Block 1\n0x722c94\n0x722c99"]
    BB2["Block 2\n0x722c9b\n0x722ca1"]
    BB3["Block 3\n0x722cb3\n0x722cc6"]
    BB4["Block 4\n0x722cc8\n0x722ccc"]
    BB5["Block 5\n0x722cce\n0x722cd2"]
    BB6["Block 6\n0x722cd8\n0x722d5d"]
    BB7["Block 7\n0x722d5f\n0x722d6e"]
    BB8["Block 8\n0x722d72\n0x722d74"]
    BB9["Block 9\n0x722ca3\n0x722cac"]
    BB10["Block 10\n0x722d7a\n0x722d7c"]
    BB11["Block 11\n0x722d81\n0x722d86"]
    BB12["Block 12\n0x722d95\n0x722da0"]
    BB13["Block 13\n0x722d88\n0x722d91"]
    BB14["Block 14\n0x722da6\n0x722dab"]
    BB15["Block 15\n0x722db0\n0x722dbb"]
    BB16["Block 16\n0x722dbd\n0x722dbf"]
    BB17["Block 17\n0x722dc1\n0x722dcb"]
    BB18["Block 18\n0x722dcd\n0x722dcd"]
    BB19["Block 19\n0x722dd0\n0x722ddc"]
    BB20["Block 20\n0x722dde\n0x722de0"]
    BB21["Block 21\n0x722de2\n0x722ded"]
    BB22["Block 22\n0x722def\n0x722def"]
    BB23["Block 23\n0x722df2\n0x722dfe"]
    BB24["Block 24\n0x722e00\n0x722e02"]
    BB25["Block 25\n0x722e04\n0x722e0f"]
    BB26["Block 26\n0x722e11\n0x722e11"]
    BB27["Block 27\n0x722e14\n0x722e23"]
    BB28["Block 28\n0x722e25\n0x722e27"]
    BB29["Block 29\n0x722e29\n0x722e37"]
    BB30["Block 30\n0x722e39\n0x722e39"]
    BB31["Block 31\n0x722e3c\n0x722e4b"]
    BB32["Block 32\n0x722e4d\n0x722e4f"]
    BB33["Block 33\n0x722e51\n0x722e5f"]
    BB34["Block 34\n0x722e61\n0x722e61"]
    BB35["Block 35\n0x722e67\n0x722e76"]
    BB36["Block 36\n0x722e78\n0x722e7a"]
    BB37["Block 37\n0x722e7c\n0x722e8a"]
    BB38["Block 38\n0x722e8c\n0x722e8c"]
    BB39["Block 39\n0x722e92\n0x722ea1"]
    BB40["Block 40\n0x722ea3\n0x722ea5"]
    BB41["Block 41\n0x722ea7\n0x722eb5"]
    BB42["Block 42\n0x722eb7\n0x722eb7"]
    BB43["Block 43\n0x722ebd\n0x722ecc"]
    BB44["Block 44\n0x722ece\n0x722ed0"]
    BB45["Block 45\n0x722ed2\n0x722ee0"]
    BB46["Block 46\n0x722ee2\n0x722ee2"]
    BB47["Block 47\n0x722ee8\n0x722ef4"]
    BB48["Block 48\n0x722efa\n0x722efc"]
    BB49["Block 49\n0x722f02\n0x722f02"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB1
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB11
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB47
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB15
    BB48 -->|"branch true"| BB49
    MORE["... 2 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x722c40 | 0x722c90 | 0 | 1 |
| 1 | 0x722c94 | 0x722c99 | 2 | 2 |
| 2 | 0x722c9b | 0x722ca1 | 1 | 2 |
| 3 | 0x722cb3 | 0x722cc6 | 1 | 2 |
| 4 | 0x722cc8 | 0x722ccc | 1 | 2 |
| 5 | 0x722cce | 0x722cd2 | 1 | 2 |
| 6 | 0x722cd8 | 0x722d5d | 3 | 2 |
| 7 | 0x722d5f | 0x722d6e | 1 | 1 |
| 8 | 0x722d72 | 0x722d74 | 3 | 2 |
| 9 | 0x722ca3 | 0x722cac | 2 | 2 |
| 10 | 0x722d7a | 0x722d7c | 2 | 1 |
| 11 | 0x722d81 | 0x722d86 | 2 | 2 |
| 12 | 0x722d95 | 0x722da0 | 1 | 2 |
| 13 | 0x722d88 | 0x722d91 | 1 | 2 |
| 14 | 0x722da6 | 0x722dab | 2 | 1 |
| 15 | 0x722db0 | 0x722dbb | 2 | 2 |
| 16 | 0x722dbd | 0x722dbf | 1 | 2 |
| 17 | 0x722dc1 | 0x722dcb | 1 | 2 |
| 18 | 0x722dcd | 0x722dcd | 2 | 1 |
| 19 | 0x722dd0 | 0x722ddc | 3 | 2 |
| 20 | 0x722dde | 0x722de0 | 1 | 2 |
| 21 | 0x722de2 | 0x722ded | 1 | 2 |
| 22 | 0x722def | 0x722def | 2 | 1 |
| 23 | 0x722df2 | 0x722dfe | 3 | 2 |
| 24 | 0x722e00 | 0x722e02 | 1 | 2 |
| 25 | 0x722e04 | 0x722e0f | 1 | 2 |
| 26 | 0x722e11 | 0x722e11 | 2 | 1 |
| 27 | 0x722e14 | 0x722e23 | 3 | 2 |
| 28 | 0x722e25 | 0x722e27 | 1 | 2 |
| 29 | 0x722e29 | 0x722e37 | 1 | 2 |
| 30 | 0x722e39 | 0x722e39 | 2 | 1 |
| 31 | 0x722e3c | 0x722e4b | 3 | 2 |
| 32 | 0x722e4d | 0x722e4f | 1 | 2 |
| 33 | 0x722e51 | 0x722e5f | 1 | 2 |
| 34 | 0x722e61 | 0x722e61 | 2 | 1 |
| 35 | 0x722e67 | 0x722e76 | 3 | 2 |
| 36 | 0x722e78 | 0x722e7a | 1 | 2 |
| 37 | 0x722e7c | 0x722e8a | 1 | 2 |
| 38 | 0x722e8c | 0x722e8c | 2 | 1 |
| 39 | 0x722e92 | 0x722ea1 | 3 | 2 |
| 40 | 0x722ea3 | 0x722ea5 | 1 | 2 |
| 41 | 0x722ea7 | 0x722eb5 | 1 | 2 |
| 42 | 0x722eb7 | 0x722eb7 | 2 | 1 |
| 43 | 0x722ebd | 0x722ecc | 3 | 2 |
| 44 | 0x722ece | 0x722ed0 | 1 | 2 |
| 45 | 0x722ed2 | 0x722ee0 | 1 | 2 |
| 46 | 0x722ee2 | 0x722ee2 | 2 | 1 |
| 47 | 0x722ee8 | 0x722ef4 | 3 | 2 |
| 48 | 0x722efa | 0x722efc | 1 | 2 |
| 49 | 0x722f02 | 0x722f02 | 1 | 1 |
| 50 | 0x722f07 | 0x722fa4 | 3 | 1 |
| 51 | 0x722fa9 | 0x722fb2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_28` | local | 9 |
| `fStack_2c` | local | 9 |
| `fStack_30` | local | 9 |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `iVar9` | local | 8 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_12` | param | 1 |
| `param_2` | param | 5 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `pfVar5` | local | 25 |
| `pfVar6` | local | 8 |
| `pfVar7` | local | 1 |
| `psVar8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | undefined1 |
| parameter | param_5 | float |
| parameter | param_8 | undefined1 |
| parameter | param_7 | undefined1 |
| parameter | param_2 | short |
| parameter | param_1 | float |
| parameter | param_4 | float * |
| parameter | param_3 | float * |
| parameter | param_10 | short |
| parameter | param_9 | undefined1 |
| parameter | param_12 | short |
| parameter | param_11 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e250, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| global_write | addr: (unique, 0x100003e5, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100003e9, 4) |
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
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000040d, 4) |
| global_write | addr: (unique, 0x10000411, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00722c40["FUN_00722c40"]
    FUN_004935a0_caller["FUN_004935a0"]
    FUN_004935a0_caller --> FUN_00722c40
    FUN_0056e250_callee["FUN_0056e250"]
    FUN_00722c40 -->|"call"| FUN_0056e250_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_00722c40 -->|"call"| FUN_0056e010_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_00722c40 -->|"call"| FUN_0056e010_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_00722c40 -->|"call"| FUN_0056e010_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_00722c40 -->|"call"| FUN_0056e010_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00722c40 -->|"call"| FUN_0059c910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004935a0` | `—` | `0x4935a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e250` | `—` | `0x56e250` | `0x722c49` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x722cf3` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x722d08` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x722d16` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x722d2d` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x722fa4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x493681` | FUN_004935a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
