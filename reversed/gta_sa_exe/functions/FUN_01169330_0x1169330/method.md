# Function: `FUN_01169330`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1169330` |
| **Signature** | `undefined FUN_01169330(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x1169330\n0x116934f"]
    BB1["Block 1\n0x1169355\n0x116935e"]
    BB2["Block 2\n0x1169364\n0x116936e"]
    BB3["Block 3\n0x1169551\n0x1169558"]
    BB4["Block 4\n0x1169563\n0x1169572"]
    BB5["Block 5\n0x1169574\n0x1169580"]
    BB6["Block 6\n0x11695aa\n0x11695c1"]
    BB7["Block 7\n0x1169582\n0x11695a8"]
    BB8["Block 8\n0x116955a\n0x11695c4"]
    BB9["Block 9\n0x1169374\n0x116937b"]
    BB10["Block 10\n0x1169386\n0x1169395"]
    BB11["Block 11\n0x116939b\n0x11693a7"]
    BB12["Block 12\n0x11693ad\n0x11693ba"]
    BB13["Block 13\n0x11693c0\n0x11693cd"]
    BB14["Block 14\n0x11693d3\n0x11693e0"]
    BB15["Block 15\n0x116948c\n0x1169498"]
    BB16["Block 16\n0x116949a\n0x11694a7"]
    BB17["Block 17\n0x11694a9\n0x11694b6"]
    BB18["Block 18\n0x11694b8\n0x11694c5"]
    BB19["Block 19\n0x11694c7\n0x1169513"]
    BB20["Block 20\n0x11695c6\n0x11695d9"]
    BB21["Block 21\n0x1169515\n0x1169547"]
    BB22["Block 22\n0x11693e6\n0x1169487"]
    BB23["Block 23\n0x116937d\n0x116954a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB20
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB4
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB20
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB22
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1169330 | 0x116934f | 0 | 2 |
| 1 | 0x1169355 | 0x116935e | 1 | 2 |
| 2 | 0x1169364 | 0x116936e | 1 | 2 |
| 3 | 0x1169551 | 0x1169558 | 3 | 1 |
| 4 | 0x1169563 | 0x1169572 | 2 | 2 |
| 5 | 0x1169574 | 0x1169580 | 1 | 2 |
| 6 | 0x11695aa | 0x11695c1 | 1 | 1 |
| 7 | 0x1169582 | 0x11695a8 | 1 | 1 |
| 8 | 0x116955a | 0x11695c4 | 2 | 1 |
| 9 | 0x1169374 | 0x116937b | 1 | 1 |
| 10 | 0x1169386 | 0x1169395 | 2 | 2 |
| 11 | 0x116939b | 0x11693a7 | 1 | 2 |
| 12 | 0x11693ad | 0x11693ba | 1 | 2 |
| 13 | 0x11693c0 | 0x11693cd | 1 | 2 |
| 14 | 0x11693d3 | 0x11693e0 | 1 | 2 |
| 15 | 0x116948c | 0x1169498 | 4 | 2 |
| 16 | 0x116949a | 0x11694a7 | 1 | 2 |
| 17 | 0x11694a9 | 0x11694b6 | 1 | 2 |
| 18 | 0x11694b8 | 0x11694c5 | 1 | 2 |
| 19 | 0x11694c7 | 0x1169513 | 1 | 1 |
| 20 | 0x11695c6 | 0x11695d9 | 3 | 0 |
| 21 | 0x1169515 | 0x1169547 | 4 | 1 |
| 22 | 0x11693e6 | 0x1169487 | 1 | 1 |
| 23 | 0x116937d | 0x116954a | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10` | local | 3 |
| `iStack_8` | local | 11 |
| `iStack_c` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `sVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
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
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x115b620, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01169330["FUN_01169330"]
    FUN_01168fb0_caller["FUN_01168fb0"]
    FUN_01168fb0_caller --> FUN_01169330
    _strlen_callee["_strlen"]
    FUN_01169330 -->|"call"| _strlen_callee
    _strlen_callee["_strlen"]
    FUN_01169330 -->|"call"| _strlen_callee
    _strlen_callee["_strlen"]
    FUN_01169330 -->|"call"| _strlen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01168fb0` | `—` | `0x1168fb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strlen` | `—` | `0x115b620` | `0x1169344` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x116938a` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x1169567` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11691e8` | FUN_01168fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1169206` | FUN_01168fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
