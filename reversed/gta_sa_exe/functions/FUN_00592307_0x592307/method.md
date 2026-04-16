# Function: `FUN_00592307`

| Property | Value |
| -------- | ----- |
| **Address** | `0x592307` |
| **Signature** | `undefined FUN_00592307(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 71

```mermaid
flowchart TD
    BB0["Block 0\n0x592307\n0x59230a"]
    BB1["Block 1\n0x59230c\n0x59231d"]
    BB2["Block 2\n0x59231f\n0x59232b"]
    BB3["Block 3\n0x59232d\n0x59232d"]
    BB4["Block 4\n0x59232f\n0x592344"]
    BB5["Block 5\n0x592349\n0x59234c"]
    BB6["Block 6\n0x59234e\n0x592357"]
    BB7["Block 7\n0x592359\n0x592363"]
    BB8["Block 8\n0x592365\n0x592367"]
    BB9["Block 9\n0x592369\n0x59236b"]
    BB10["Block 10\n0x59236d\n0x59237d"]
    BB11["Block 11\n0x59237f\n0x59238b"]
    BB12["Block 12\n0x59238d\n0x592399"]
    BB13["Block 13\n0x59239b\n0x59239b"]
    BB14["Block 14\n0x59239d\n0x5923b2"]
    BB15["Block 15\n0x5923b7\n0x5923ba"]
    BB16["Block 16\n0x5923bc\n0x5923c8"]
    BB17["Block 17\n0x5923ca\n0x5923d0"]
    BB18["Block 18\n0x5923d2\n0x5923d4"]
    BB19["Block 19\n0x5923d6\n0x5923d8"]
    BB20["Block 20\n0x59248e\n0x592492"]
    BB21["Block 21\n0x5923de\n0x5923ed"]
    BB22["Block 22\n0x5923ef\n0x592401"]
    BB23["Block 23\n0x592403\n0x59240f"]
    BB24["Block 24\n0x592411\n0x592411"]
    BB25["Block 25\n0x592413\n0x592428"]
    BB26["Block 26\n0x59242d\n0x59242f"]
    BB27["Block 27\n0x592431\n0x59243a"]
    BB28["Block 28\n0x59243c\n0x592449"]
    BB29["Block 29\n0x59244b\n0x59244d"]
    BB30["Block 30\n0x59244f\n0x592451"]
    BB31["Block 31\n0x592453\n0x592463"]
    BB32["Block 32\n0x592465\n0x592471"]
    BB33["Block 33\n0x59248e\n0x592492"]
    BB34["Block 34\n0x592473\n0x59247f"]
    BB35["Block 35\n0x592481\n0x592481"]
    BB36["Block 36\n0x5922d5\n0x592489"]
    BB37["Block 37\n0x5922dd\n0x5922e9"]
    BB38["Block 38\n0x5922eb\n0x5922f1"]
    BB39["Block 39\n0x5922f3\n0x5922f5"]
    BB40["Block 40\n0x5922f7\n0x5922f9"]
    BB41["Block 41\n0x5922fb\n0x592302"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB26
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB26
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB26
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB26
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB33
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB33
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB33
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB33
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB33
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB33
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB5
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB5
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB5
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB5
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB5
    BB40 -->|"branch true"| BB41
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x592307 | 0x59230a | 0 | 2 |
| 1 | 0x59230c | 0x59231d | 1 | 2 |
| 2 | 0x59231f | 0x59232b | 1 | 2 |
| 3 | 0x59232d | 0x59232d | 1 | 1 |
| 4 | 0x59232f | 0x592344 | 2 | 1 |
| 5 | 0x592349 | 0x59234c | 8 | 2 |
| 6 | 0x59234e | 0x592357 | 1 | 2 |
| 7 | 0x592359 | 0x592363 | 1 | 2 |
| 8 | 0x592365 | 0x592367 | 1 | 2 |
| 9 | 0x592369 | 0x59236b | 1 | 2 |
| 10 | 0x59236d | 0x59237d | 1 | 2 |
| 11 | 0x59237f | 0x59238b | 1 | 2 |
| 12 | 0x59238d | 0x592399 | 1 | 2 |
| 13 | 0x59239b | 0x59239b | 1 | 1 |
| 14 | 0x59239d | 0x5923b2 | 2 | 1 |
| 15 | 0x5923b7 | 0x5923ba | 8 | 2 |
| 16 | 0x5923bc | 0x5923c8 | 1 | 2 |
| 17 | 0x5923ca | 0x5923d0 | 1 | 2 |
| 18 | 0x5923d2 | 0x5923d4 | 1 | 2 |
| 19 | 0x5923d6 | 0x5923d8 | 1 | 2 |
| 20 | 0x59248e | 0x592492 | 1 | 0 |
| 21 | 0x5923de | 0x5923ed | 1 | 2 |
| 22 | 0x5923ef | 0x592401 | 1 | 2 |
| 23 | 0x592403 | 0x59240f | 1 | 2 |
| 24 | 0x592411 | 0x592411 | 1 | 1 |
| 25 | 0x592413 | 0x592428 | 2 | 1 |
| 26 | 0x59242d | 0x59242f | 7 | 2 |
| 27 | 0x592431 | 0x59243a | 1 | 2 |
| 28 | 0x59243c | 0x592449 | 1 | 2 |
| 29 | 0x59244b | 0x59244d | 1 | 2 |
| 30 | 0x59244f | 0x592451 | 1 | 2 |
| 31 | 0x592453 | 0x592463 | 1 | 2 |
| 32 | 0x592465 | 0x592471 | 1 | 2 |
| 33 | 0x59248e | 0x592492 | 7 | 0 |
| 34 | 0x592473 | 0x59247f | 1 | 2 |
| 35 | 0x592481 | 0x592481 | 1 | 1 |
| 36 | 0x5922d5 | 0x592489 | 2 | 2 |
| 37 | 0x5922dd | 0x5922e9 | 1 | 2 |
| 38 | 0x5922eb | 0x5922f1 | 1 | 2 |
| 39 | 0x5922f3 | 0x5922f5 | 1 | 2 |
| 40 | 0x5922f7 | 0x5922f9 | 1 | 2 |
| 41 | 0x5922fb | 0x592302 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `iVar2` | local | 2 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `in_stack_00000018` | local | 3 |
| `in_stack_0000001c` | local | 1 |
| `in_stack_00000020` | local | 1 |
| `in_stack_00000024` | local | 1 |
| `in_stack_00000028` | local | 1 |
| `unaff_EBP` | local | 1 |
| `unaff_EBX` | local | 1 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40a4a3, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0x1c, 4) |
| call_arg | callee: (ram, 0x5922c0, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0x28, 4) |
| call_arg | callee: (ram, 0x5922c0, 8) |
| global_write | addr: (unique, 0x7900, 4) |
| global_write | addr: (stack, 0x20, 4) |
| call_arg | callee: (ram, 0x5922c0, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0x24, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00592307["FUN_00592307"]
    FUN_0040a4a3_caller["FUN_0040a4a3"]
    FUN_0040a4a3_caller --> FUN_00592307
    FUN_0040a4a3_callee["FUN_0040a4a3"]
    FUN_00592307 -->|"call"| FUN_0040a4a3_callee
    FUN_005922c0_callee["FUN_005922c0"]
    FUN_00592307 -->|"call"| FUN_005922c0_callee
    FUN_005922c0_callee["FUN_005922c0"]
    FUN_00592307 -->|"call"| FUN_005922c0_callee
    FUN_005922c0_callee["FUN_005922c0"]
    FUN_00592307 -->|"call"| FUN_005922c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040a4a3` | `—` | `0x40a4a3` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040a4a3` | `—` | `0x40a4a3` | `0x592302` | No | No |  |
| `FUN_005922c0` | `—` | `0x5922c0` | `0x592344` | No | No |  |
| `FUN_005922c0` | `—` | `0x5922c0` | `0x5923b2` | No | No |  |
| `FUN_005922c0` | `—` | `0x5922c0` | `0x592428` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40a4a8` | FUN_0040a4a3 | — | UNCONDITIONAL_CALL | Yes | Yes |
