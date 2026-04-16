# Function: `FUN_0114d2c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x114d2c0` |
| **Signature** | `undefined FUN_0114d2c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x114d2c0\n0x114d2ca"]
    BB1["Block 1\n0x114d2cc\n0x114d2d0"]
    BB2["Block 2\n0x114d2d2\n0x114d2d6"]
    BB3["Block 3\n0x114d2d8\n0x114d2dc"]
    BB4["Block 4\n0x114d2de\n0x114d2e2"]
    BB5["Block 5\n0x114d2e4\n0x114d2e8"]
    BB6["Block 6\n0x114d2f4\n0x114d310"]
    BB7["Block 7\n0x114d31c\n0x114d332"]
    BB8["Block 8\n0x114d33e\n0x114d33e"]
    BB9["Block 9\n0x114d334\n0x114d33c"]
    BB10["Block 10\n0x114d345\n0x114d363"]
    BB11["Block 11\n0x114d36f\n0x114d3ae"]
    BB12["Block 12\n0x114d3ba\n0x114d3ba"]
    BB13["Block 13\n0x114d3b0\n0x114d3b8"]
    BB14["Block 14\n0x114d3c1\n0x114d3fe"]
    BB15["Block 15\n0x114d41f\n0x114d432"]
    BB16["Block 16\n0x114d434\n0x114d43d"]
    BB17["Block 17\n0x114d43f\n0x114d471"]
    BB18["Block 18\n0x114d400\n0x114d41d"]
    BB19["Block 19\n0x114d365\n0x114d36a"]
    BB20["Block 20\n0x114d312\n0x114d317"]
    BB21["Block 21\n0x114d2ea\n0x114d2ef"]
    BB22["Block 22\n0x114d474\n0x114d477"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB21
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB21
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB21
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB20
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB19
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB22
    BB18 -->|"fallthrough"| BB22
    BB19 -->|"fallthrough"| BB22
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x114d2c0 | 0x114d2ca | 0 | 2 |
| 1 | 0x114d2cc | 0x114d2d0 | 1 | 2 |
| 2 | 0x114d2d2 | 0x114d2d6 | 2 | 2 |
| 3 | 0x114d2d8 | 0x114d2dc | 1 | 2 |
| 4 | 0x114d2de | 0x114d2e2 | 2 | 2 |
| 5 | 0x114d2e4 | 0x114d2e8 | 1 | 2 |
| 6 | 0x114d2f4 | 0x114d310 | 2 | 2 |
| 7 | 0x114d31c | 0x114d332 | 1 | 2 |
| 8 | 0x114d33e | 0x114d33e | 1 | 1 |
| 9 | 0x114d334 | 0x114d33c | 1 | 1 |
| 10 | 0x114d345 | 0x114d363 | 2 | 2 |
| 11 | 0x114d36f | 0x114d3ae | 1 | 2 |
| 12 | 0x114d3ba | 0x114d3ba | 1 | 1 |
| 13 | 0x114d3b0 | 0x114d3b8 | 1 | 1 |
| 14 | 0x114d3c1 | 0x114d3fe | 2 | 2 |
| 15 | 0x114d41f | 0x114d432 | 1 | 2 |
| 16 | 0x114d434 | 0x114d43d | 1 | 1 |
| 17 | 0x114d43f | 0x114d471 | 2 | 1 |
| 18 | 0x114d400 | 0x114d41d | 1 | 1 |
| 19 | 0x114d365 | 0x114d36a | 1 | 1 |
| 20 | 0x114d312 | 0x114d317 | 1 | 1 |
| 21 | 0x114d2ea | 0x114d2ef | 3 | 1 |
| 22 | 0x114d474 | 0x114d477 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Dst` | local | 1 |
| `_Dst_00` | local | 1 |
| `_Size` | local | 1 |
| `_Size_00` | local | 1 |
| `cVar1` | local | 1 |
| `iStack_24` | local | 3 |
| `iStack_28` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `uVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | void * |
| parameter | param_3 | typedef size_t uint |
| parameter | param_1 | undefined4 |
| parameter | param_4 | void * |
| parameter | param_5 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b447, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x115b447, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x114d480, 8) |
| call_arg | callee: (ram, 0x115b39d, 8) |
| call_arg | callee: (ram, 0x115b39d, 8) |
| global_write | addr: (stack, 0x14, 4) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x115b39d, 8) |
| call_arg | callee: (ram, 0x115b39d, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0114d2c0["FUN_0114d2c0"]
    FUN_01153df0_caller["FUN_01153df0"]
    FUN_01153df0_caller --> FUN_0114d2c0
    FUN_01153f10_caller["FUN_01153f10"]
    FUN_01153f10_caller --> FUN_0114d2c0
    FUN_01153fa0_caller["FUN_01153fa0"]
    FUN_01153fa0_caller --> FUN_0114d2c0
    FUN_01153e60_caller["FUN_01153e60"]
    FUN_01153e60_caller --> FUN_0114d2c0
    _malloc_callee["_malloc"]
    FUN_0114d2c0 -->|"call"| _malloc_callee
    _memset_callee["_memset"]
    FUN_0114d2c0 -->|"call"| _memset_callee
    _malloc_callee["_malloc"]
    FUN_0114d2c0 -->|"call"| _malloc_callee
    _memset_callee["_memset"]
    FUN_0114d2c0 -->|"call"| _memset_callee
    _memset_callee["_memset"]
    FUN_0114d2c0 -->|"call"| _memset_callee
    _memcpy_callee["_memcpy"]
    FUN_0114d2c0 -->|"call"| _memcpy_callee
    FUN_0114d480_callee["FUN_0114d480"]
    FUN_0114d2c0 -->|"call"| FUN_0114d480_callee
    _free_callee["_free"]
    FUN_0114d2c0 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_0114d2c0 -->|"call"| _free_callee
    _memcpy_callee["_memcpy"]
    FUN_0114d2c0 -->|"call"| _memcpy_callee
    _free_callee["_free"]
    FUN_0114d2c0 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_0114d2c0 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01153df0` | `—` | `0x1153df0` |
| `FUN_01153f10` | `—` | `0x1153f10` |
| `FUN_01153fa0` | `—` | `0x1153fa0` |
| `FUN_01153e60` | `—` | `0x1153e60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_malloc` | `—` | `0x115b447` | `0x114d301` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x114d326` | No | No |  |
| `_malloc` | `—` | `0x115b447` | `0x114d354` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x114d379` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x114d38b` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x114d3d9` | No | No |  |
| `FUN_0114d480` | `—` | `0x114d480` | `0x114d3f1` | No | No |  |
| `_free` | `—` | `0x115b39d` | `0x114d404` | No | No |  |
| `_free` | `—` | `0x115b39d` | `0x114d410` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x114d451` | No | No |  |
| `_free` | `—` | `0x115b39d` | `0x114d45d` | No | No |  |
| `_free` | `—` | `0x115b39d` | `0x114d469` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1153ece` | FUN_01153e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1153f5f` | FUN_01153f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1153ffc` | FUN_01153fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1153e11` | FUN_01153df0 | — | UNCONDITIONAL_CALL | Yes | Yes |
