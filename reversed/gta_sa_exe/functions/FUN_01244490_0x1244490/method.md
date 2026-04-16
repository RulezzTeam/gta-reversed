# Function: `FUN_01244490`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1244490` |
| **Signature** | `undefined FUN_01244490(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x1244490\n0x124449e"]
    BB1["Block 1\n0x12444a7\n0x12444bd"]
    BB2["Block 2\n0x12444c6\n0x12444e6"]
    BB3["Block 3\n0x12444ef\n0x1244511"]
    BB4["Block 4\n0x124451a\n0x1244540"]
    BB5["Block 5\n0x1244546\n0x124455f"]
    BB6["Block 6\n0x1244565\n0x12445f1"]
    BB7["Block 7\n0x12445f4\n0x1244603"]
    BB8["Block 8\n0x1244513\n0x1244515"]
    BB9["Block 9\n0x12444e8\n0x12444ea"]
    BB10["Block 10\n0x12444bf\n0x12444c1"]
    BB11["Block 11\n0x12444a0\n0x12444a2"]
    BB12["Block 12\n0x1244609\n0x124460d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB11
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB10
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB12
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1244490 | 0x124449e | 0 | 2 |
| 1 | 0x12444a7 | 0x12444bd | 1 | 2 |
| 2 | 0x12444c6 | 0x12444e6 | 1 | 2 |
| 3 | 0x12444ef | 0x1244511 | 1 | 2 |
| 4 | 0x124451a | 0x1244540 | 1 | 2 |
| 5 | 0x1244546 | 0x124455f | 1 | 2 |
| 6 | 0x1244565 | 0x12445f1 | 1 | 1 |
| 7 | 0x12445f4 | 0x1244603 | 2 | 1 |
| 8 | 0x1244513 | 0x1244515 | 1 | 1 |
| 9 | 0x12444e8 | 0x12444ea | 1 | 1 |
| 10 | 0x12444bf | 0x12444c1 | 1 | 1 |
| 11 | 0x12444a0 | 0x12444a2 | 1 | 1 |
| 12 | 0x1244609 | 0x124460d | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Dst` | local | 1 |
| `_Size` | local | 1 |
| `_Src` | local | 1 |
| `bStack_11` | local | 8 |
| `iVar2` | local | 3 |
| `iVar3` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x115cedd, 8) |
| call_arg | callee: (ram, 0x115cedd, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x115c5b0, 8) |
| call_arg | callee: (ram, 0x115ced8, 8) |
| call_arg | callee: (ram, 0x115ced8, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01244490["FUN_01244490"]
    FUN_01243810_caller["FUN_01243810"]
    FUN_01243810_caller --> FUN_01244490
    None_callee[""]
    FUN_01244490 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01244490 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01244490 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01244490 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01244490 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01244490 --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    FUN_01244490 -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_01244490 -->|"call"| operator_new_callee
    None_callee[""]
    FUN_01244490 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01244490 --->|"indirect"| None_callee
    _memcpy_callee["_memcpy"]
    FUN_01244490 -->|"call"| _memcpy_callee
    None_callee[""]
    FUN_01244490 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01244490 --->|"indirect"| None_callee
    _memcmp_callee["_memcmp"]
    FUN_01244490 -->|"call"| _memcmp_callee
    _free_callee["_free"]
    FUN_01244490 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_01244490 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01243810` | `—` | `0x1243810` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x12444b3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x12444d6` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x12444e2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x12444ff` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x124450c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1244522` | Yes | No |  |
| `operator_new` | `—` | `0x115cedd` | `0x124452b` | No | Yes | operator_new |
| `operator_new` | `—` | `0x115cedd` | `0x124454a` | No | Yes | operator_new |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x124456d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1244582` | Yes | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x1244590` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x12445a8` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x12445c3` | Yes | No |  |
| `_memcmp` | `—` | `0x115c5b0` | `0x12445d2` | No | No |  |
| `_free` | `—` | `0x115ced8` | `0x12445ec` | No | Yes | _free |
| `_free` | `—` | `0x115ced8` | `0x12445fe` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1243820` | FUN_01243810 | — | UNCONDITIONAL_CALL | Yes | Yes |
