# Function: `FUN_01095350`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1095350` |
| **Signature** | `undefined FUN_01095350(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x1095350\n0x1095375"]
    BB1["Block 1\n0x1095381\n0x10953aa"]
    BB2["Block 2\n0x10953ac\n0x10953c2"]
    BB3["Block 3\n0x10953c5\n0x10953e2"]
    BB4["Block 4\n0x10953ee\n0x10954d1"]
    BB5["Block 5\n0x10954d3\n0x10954ff"]
    BB6["Block 6\n0x1095506\n0x109550f"]
    BB7["Block 7\n0x1095511\n0x1095525"]
    BB8["Block 8\n0x1095533\n0x1095533"]
    BB9["Block 9\n0x1095527\n0x1095531"]
    BB10["Block 10\n0x109553a\n0x1095570"]
    BB11["Block 11\n0x1095577\n0x109557b"]
    BB12["Block 12\n0x109557d\n0x1095594"]
    BB13["Block 13\n0x1095597\n0x10955a9"]
    BB14["Block 14\n0x10953e4\n0x10953e9"]
    BB15["Block 15\n0x1095377\n0x109537c"]
    BB16["Block 16\n0x10955ac\n0x10955af"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB15
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB14
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1095350 | 0x1095375 | 0 | 2 |
| 1 | 0x1095381 | 0x10953aa | 1 | 2 |
| 2 | 0x10953ac | 0x10953c2 | 1 | 1 |
| 3 | 0x10953c5 | 0x10953e2 | 2 | 2 |
| 4 | 0x10953ee | 0x10954d1 | 1 | 2 |
| 5 | 0x10954d3 | 0x10954ff | 1 | 1 |
| 6 | 0x1095506 | 0x109550f | 2 | 2 |
| 7 | 0x1095511 | 0x1095525 | 1 | 2 |
| 8 | 0x1095533 | 0x1095533 | 1 | 1 |
| 9 | 0x1095527 | 0x1095531 | 1 | 1 |
| 10 | 0x109553a | 0x1095570 | 2 | 1 |
| 11 | 0x1095577 | 0x109557b | 2 | 2 |
| 12 | 0x109557d | 0x1095594 | 1 | 1 |
| 13 | 0x1095597 | 0x10955a9 | 2 | 1 |
| 14 | 0x10953e4 | 0x10953e9 | 1 | 1 |
| 15 | 0x1095377 | 0x109537c | 1 | 1 |
| 16 | 0x10955ac | 0x10955af | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Dst` | local | 1 |
| `cVar2` | local | 6 |
| `iStack_10` | local | 9 |
| `iStack_c` | local | 14 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uStack_14` | local | 13 |
| `uStack_34` | local | 3 |
| `uStack_8` | local | 16 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | typedef size_t uint |
| parameter | param_1 | void * |
| parameter | param_3 | void * |
| parameter | param_2 | typedef size_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1095290, 8) |
| call_arg | callee: (ram, 0x115cedd, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x100001ce, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100001da, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100001e6, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100001f6, 4) |
| global_write | addr: (unique, 0x100001fa, 4) |
| global_write | addr: (unique, 0x100001fe, 4) |
| global_write | addr: (unique, 0x10000202, 4) |
| call_arg | callee: (ram, 0x115b060, 8) |
| global_write | addr: (unique, 0x10000206, 4) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x155783a, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x155764e, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x115d310, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x115ced8, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01095350["FUN_01095350"]
    FUN_010950a0_caller["FUN_010950a0"]
    FUN_010950a0_caller --> FUN_01095350
    FUN_01095290_callee["FUN_01095290"]
    FUN_01095350 -->|"call"| FUN_01095290_callee
    operator_new_callee["operator_new"]
    FUN_01095350 -->|"call"| operator_new_callee
    _memset_callee["_memset"]
    FUN_01095350 -->|"call"| _memset_callee
    _memcpy_callee["_memcpy"]
    FUN_01095350 -->|"call"| _memcpy_callee
    _memcpy_callee["_memcpy"]
    FUN_01095350 -->|"call"| _memcpy_callee
    None_callee[""]
    FUN_01095350 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01095350 --->|"indirect"| None_callee
    _strncpy_callee["_strncpy"]
    FUN_01095350 -->|"call"| _strncpy_callee
    _memcpy_callee["_memcpy"]
    FUN_01095350 -->|"call"| _memcpy_callee
    _memcpy_callee["_memcpy"]
    FUN_01095350 -->|"call"| _memcpy_callee
    _free_callee["_free"]
    FUN_01095350 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010950a0` | `—` | `0x10950a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01095290` | `—` | `0x1095290` | `0x1095369` | No | No |  |
| `operator_new` | `—` | `0x115cedd` | `0x10953cd` | No | Yes | operator_new |
| `_memset` | `—` | `0x115ae00` | `0x1095405` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x109547b` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x109549f` | No | No |  |
| `(ram, 0x155783a, 4)` | `—` | `(ram, 0x155783a, 4)` | `0x10954c4` | Yes | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0x10954dd` | Yes | No |  |
| `_strncpy` | `—` | `0x115d310` | `0x10954f7` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x1095568` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x109558f` | No | No |  |
| `_free` | `—` | `0x115ced8` | `0x10955a1` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10950fc` | FUN_010950a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
