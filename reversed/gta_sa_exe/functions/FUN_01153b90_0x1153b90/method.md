# Function: `FUN_01153b90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1153b90` |
| **Signature** | `undefined FUN_01153b90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x1153b90\n0x1153b98"]
    BB1["Block 1\n0x1153b9d\n0x1153bc7"]
    BB2["Block 2\n0x1153bc9\n0x1153c3b"]
    BB3["Block 3\n0x1153c51\n0x1153c76"]
    BB4["Block 4\n0x1153c91\n0x1153cad"]
    BB5["Block 5\n0x1153c78\n0x1153c8f"]
    BB6["Block 6\n0x1153cb0\n0x1153d1b"]
    BB7["Block 7\n0x1153d2e\n0x1153d51"]
    BB8["Block 8\n0x1153d6d\n0x1153dae"]
    BB9["Block 9\n0x1153d53\n0x1153dae"]
    BB10["Block 10\n0x1153d1d\n0x1153dae"]
    BB11["Block 11\n0x1153c3d\n0x1153dae"]
    BB12["Block 12\n0x1153bcb\n0x1153bdb"]
    BB13["Block 13\n0x1153bdd\n0x1153dae"]
    BB14["Block 14\n0x1153bf1\n0x1153c03"]
    BB15["Block 15\n0x1153c05\n0x1153dae"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB11
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1153b90 | 0x1153b98 | 0 | 1 |
| 1 | 0x1153b9d | 0x1153bc7 | 2 | 2 |
| 2 | 0x1153bc9 | 0x1153c3b | 1 | 2 |
| 3 | 0x1153c51 | 0x1153c76 | 1 | 2 |
| 4 | 0x1153c91 | 0x1153cad | 1 | 1 |
| 5 | 0x1153c78 | 0x1153c8f | 1 | 1 |
| 6 | 0x1153cb0 | 0x1153d1b | 2 | 2 |
| 7 | 0x1153d2e | 0x1153d51 | 1 | 2 |
| 8 | 0x1153d6d | 0x1153dae | 1 | 0 |
| 9 | 0x1153d53 | 0x1153dae | 1 | 0 |
| 10 | 0x1153d1d | 0x1153dae | 1 | 0 |
| 11 | 0x1153c3d | 0x1153dae | 1 | 0 |
| 12 | 0x1153bcb | 0x1153bdb | 1 | 2 |
| 13 | 0x1153bdd | 0x1153dae | 1 | 0 |
| 14 | 0x1153bf1 | 0x1153c03 | 1 | 2 |
| 15 | 0x1153c05 | 0x1153dae | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10` | local | 16 |
| `iStack_1c` | local | 22 |
| `iStack_8` | local | 23 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `puStack_20` | local | 2 |
| `puStack_24` | local | 12 |
| `puVar2` | local | 1 |
| `sStack_101c` | local | 14 |
| `sStack_28` | local | 13 |
| `uStack_c` | local | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | typedef size_t uint |
| parameter | param_3 | void * |
| parameter | param_6 | undefined4 * |
| parameter | param_5 | void * |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x155765a, 4) |
| call_arg | callee: (ram, 0x155764e, 4) |
| call_arg | callee: (ram, 0x1557632, 4) |
| call_arg | callee: (ram, 0x155781a, 4) |
| call_arg | callee: (ram, 0x1557632, 4) |
| call_arg | callee: (ram, 0x155781e, 4) |
| call_arg | callee: (ram, 0x1557632, 4) |
| call_arg | callee: (ram, 0x115b447, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x100001d8, 4) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x100001dc, 4) |
| global_write | addr: (unique, 0x100001e0, 4) |
| global_write | addr: (unique, 0x100001e4, 4) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x1557786, 4) |
| call_arg | callee: (ram, 0x115b39d, 8) |
| call_arg | callee: (ram, 0x1557632, 4) |
| call_arg | callee: (ram, 0x1557652, 4) |
| call_arg | callee: (ram, 0x155764e, 4) |
| call_arg | callee: (ram, 0x1557632, 4) |
| call_arg | callee: (ram, 0x1557632, 4) |
| call_arg | callee: (ram, 0x115b060, 8) |
| global_write | addr: (stack, 0x18, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01153b90["FUN_01153b90"]
    None_callee[""]
    FUN_01153b90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01153b90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01153b90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01153b90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01153b90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01153b90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01153b90 --->|"indirect"| None_callee
    _malloc_callee["_malloc"]
    FUN_01153b90 -->|"call"| _malloc_callee
    _memset_callee["_memset"]
    FUN_01153b90 -->|"call"| _memset_callee
    _memcpy_callee["_memcpy"]
    FUN_01153b90 -->|"call"| _memcpy_callee
    None_callee[""]
    FUN_01153b90 --->|"indirect"| None_callee
    _free_callee["_free"]
    FUN_01153b90 -->|"call"| _free_callee
    None_callee[""]
    FUN_01153b90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01153b90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01153b90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01153b90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01153b90 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155765a, 4)` | `—` | `(ram, 0x155765a, 4)` | `0x1153bba` | Yes | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0x1153bcb` | Yes | No |  |
| `(ram, 0x1557632, 4)` | `—` | `(ram, 0x1557632, 4)` | `0x1153be1` | Yes | No |  |
| `(ram, 0x155781a, 4)` | `—` | `(ram, 0x155781a, 4)` | `0x1153bfb` | Yes | No |  |
| `(ram, 0x1557632, 4)` | `—` | `(ram, 0x1557632, 4)` | `0x1153c09` | Yes | No |  |
| `(ram, 0x155781e, 4)` | `—` | `(ram, 0x155781e, 4)` | `0x1153c2e` | Yes | No |  |
| `(ram, 0x1557632, 4)` | `—` | `(ram, 0x1557632, 4)` | `0x1153c41` | Yes | No |  |
| `_malloc` | `—` | `0x115b447` | `0x1153c5e` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x1153c9f` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x1153ce8` | No | No |  |
| `(ram, 0x1557786, 4)` | `—` | `(ram, 0x1557786, 4)` | `0x1153d02` | Yes | No |  |
| `_free` | `—` | `0x115b39d` | `0x1153d0f` | No | No |  |
| `(ram, 0x1557632, 4)` | `—` | `(ram, 0x1557632, 4)` | `0x1153d21` | Yes | No |  |
| `(ram, 0x1557652, 4)` | `—` | `(ram, 0x1557652, 4)` | `0x1153d44` | Yes | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0x1153d53` | Yes | No |  |
| `(ram, 0x1557632, 4)` | `—` | `(ram, 0x1557632, 4)` | `0x1153d60` | Yes | No |  |
| `(ram, 0x1557632, 4)` | `—` | `(ram, 0x1557632, 4)` | `0x1153d71` | Yes | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x1153d92` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x114d491` | FUN_0114d480 | — | DATA | No | Yes |
| `0x114d4a8` | FUN_0114d480 | — | DATA | No | Yes |
| `0x114d4dc` | FUN_0114d480 | — | DATA | No | Yes |
| `0x114d6c9` | FUN_0114d480 | — | DATA | No | Yes |
| `0x114d7b5` | FUN_0114d480 | — | DATA | No | Yes |
| `0x114d7ec` | FUN_0114d480 | — | DATA | No | Yes |
| `0x114d8d5` | FUN_0114d480 | — | DATA | No | Yes |
| `0x114da61` | FUN_0114d480 | — | DATA | No | Yes |
| `0x114dafd` | FUN_0114d480 | — | DATA | No | Yes |
