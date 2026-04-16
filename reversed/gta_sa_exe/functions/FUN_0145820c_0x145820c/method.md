# Function: `FUN_0145820c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145820c` |
| **Signature** | `undefined FUN_0145820c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x145820c\n0x1458248"]
    BB1["Block 1\n0x145824e\n0x145824e"]
    BB2["Block 2\n0x145824e\n0x145824e"]
    BB3["Block 3\n0x1458250\n0x145825d"]
    BB4["Block 4\n0x1458266\n0x1458273"]
    BB5["Block 5\n0x1458275\n0x1458282"]
    BB6["Block 6\n0x1458284\n0x1458291"]
    BB7["Block 7\n0x1458293\n0x1458295"]
    BB8["Block 8\n0x145829a\n0x14582b3"]
    BB9["Block 9\n0x14582c8\n0x14582f2"]
    BB10["Block 10\n0x1458385\n0x1458385"]
    BB11["Block 11\n0x14582f8\n0x145832c"]
    BB12["Block 12\n0x145832e\n0x1458355"]
    BB13["Block 13\n0x145835b\n0x1458374"]
    BB14["Block 14\n0x1458376\n0x145837d"]
    BB15["Block 15\n0x145838f\n0x1458399"]
    BB16["Block 16\n0x14582b5\n0x14582c3"]
    BB17["Block 17\n0x145825f\n0x1458261"]
    BB18["Block 18\n0x145839f\n0x14583a3"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"branch false"| BB17
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB18
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB16
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB15
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB11
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145820c | 0x1458248 | 0 | 1 |
| 1 | 0x145824e | 0x145824e | 2 | 2 |
| 2 | 0x145824e | 0x145824e | 1 | 1 |
| 3 | 0x1458250 | 0x145825d | 1 | 2 |
| 4 | 0x1458266 | 0x1458273 | 1 | 2 |
| 5 | 0x1458275 | 0x1458282 | 1 | 2 |
| 6 | 0x1458284 | 0x1458291 | 1 | 2 |
| 7 | 0x1458293 | 0x1458295 | 3 | 1 |
| 8 | 0x145829a | 0x14582b3 | 1 | 2 |
| 9 | 0x14582c8 | 0x14582f2 | 1 | 2 |
| 10 | 0x1458385 | 0x1458385 | 1 | 1 |
| 11 | 0x14582f8 | 0x145832c | 2 | 2 |
| 12 | 0x145832e | 0x1458355 | 1 | 1 |
| 13 | 0x145835b | 0x1458374 | 2 | 2 |
| 14 | 0x1458376 | 0x145837d | 1 | 2 |
| 15 | 0x145838f | 0x1458399 | 3 | 1 |
| 16 | 0x14582b5 | 0x14582c3 | 1 | 1 |
| 17 | 0x145825f | 0x1458261 | 1 | 1 |
| 18 | 0x145839f | 0x14583a3 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 4 |
| `iStack_c` | local | 16 |
| `iVar3` | local | 7 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `puVar4` | local | 3 |
| `sVar2` | local | 1 |
| `uStack_234` | local | 14 |
| `uStack_238` | local | 10 |
| `uStack_8` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x145987c, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (const, 0x7240774, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x1467d0c, 8) |
| call_arg | callee: (ram, 0x14680d7, 8) |
| call_arg | callee: (ram, 0x146824c, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (const, 0xe280d08a, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145820c["FUN_0145820c"]
    FUN_01458c3c_caller["FUN_01458c3c"]
    FUN_01458c3c_caller --> FUN_0145820c
    FUN_0145987c_callee["FUN_0145987c"]
    FUN_0145820c -->|"call"| FUN_0145987c_callee
    None_callee[""]
    FUN_0145820c --->|"indirect"| None_callee
    None_callee[""]
    FUN_0145820c --->|"indirect"| None_callee
    None_callee[""]
    FUN_0145820c --->|"indirect"| None_callee
    _strlen_callee["_strlen"]
    FUN_0145820c -->|"call"| _strlen_callee
    __strnicmp_callee["__strnicmp"]
    FUN_0145820c -->|"call"| __strnicmp_callee
    FUN_0146824c_callee["FUN_0146824c"]
    FUN_0145820c -->|"call"| FUN_0146824c_callee
    None_callee[""]
    FUN_0145820c --->|"indirect"| None_callee
    None_callee[""]
    FUN_0145820c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01458c3c` | `—` | `0x1458c3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145987c` | `—` | `0x145987c` | `0x1458256` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x14582a6` | Yes | No |  |
| `(const, 0x7240774, 4)` | `—` | `(const, 0x7240774, 4)` | `0x14582b5` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x14582ea` | Yes | No |  |
| `_strlen` | `—` | `0x1467d0c` | `0x14582ff` | No | No |  |
| `__strnicmp` | `—` | `0x14680d7` | `0x1458322` | No | No |  |
| `FUN_0146824c` | `—` | `0x146824c` | `0x145833d` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x145836c` | Yes | No |  |
| `(const, 0xe280d08a, 4)` | `—` | `(const, 0xe280d08a, 4)` | `0x1458393` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1458dc3` | FUN_01458c3c | — | UNCONDITIONAL_CALL | Yes | Yes |
