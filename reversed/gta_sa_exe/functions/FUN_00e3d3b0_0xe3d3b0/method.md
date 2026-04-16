# Function: `FUN_00e3d3b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3d3b0` |
| **Signature** | `undefined FUN_00e3d3b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0xe3d3b0\n0xe3d3da"]
    BB1["Block 1\n0xe3d3e3\n0xe3d3e7"]
    BB2["Block 2\n0xe3d3f0\n0xe3d400"]
    BB3["Block 3\n0xe3d402\n0xe3d424"]
    BB4["Block 4\n0xe3d427\n0xe3d444"]
    BB5["Block 5\n0xe3d455\n0xe3d464"]
    BB6["Block 6\n0xe3d446\n0xe3d453"]
    BB7["Block 7\n0xe3d467\n0xe3d486"]
    BB8["Block 8\n0xe3d4dd\n0xe3d4dd"]
    BB9["Block 9\n0xe3d488\n0xe3d4db"]
    BB10["Block 10\n0xe3d3e9\n0xe3d3eb"]
    BB11["Block 11\n0xe3d3dc\n0xe3d3de"]
    BB12["Block 12\n0xe3d4df\n0xe3d4e3"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB11
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB10
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3d3b0 | 0xe3d3da | 0 | 2 |
| 1 | 0xe3d3e3 | 0xe3d3e7 | 1 | 2 |
| 2 | 0xe3d3f0 | 0xe3d400 | 1 | 2 |
| 3 | 0xe3d402 | 0xe3d424 | 1 | 1 |
| 4 | 0xe3d427 | 0xe3d444 | 2 | 2 |
| 5 | 0xe3d455 | 0xe3d464 | 1 | 1 |
| 6 | 0xe3d446 | 0xe3d453 | 1 | 1 |
| 7 | 0xe3d467 | 0xe3d486 | 2 | 2 |
| 8 | 0xe3d4dd | 0xe3d4dd | 1 | 1 |
| 9 | 0xe3d488 | 0xe3d4db | 1 | 1 |
| 10 | 0xe3d3e9 | 0xe3d3eb | 1 | 1 |
| 11 | 0xe3d3dc | 0xe3d3de | 1 | 1 |
| 12 | 0xe3d4df | 0xe3d4e3 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Size` | local | 2 |
| `_Src` | local | 1 |
| `cVar1` | local | 1 |
| `iVar6` | local | 1 |
| `iVar7` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar2` | local | 1 |
| `piVar3` | local | 1 |
| `puVar5` | local | 2 |
| `uStack_28` | local | 3 |
| `uVar4` | local | 5 |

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
| call_arg | callee: (ram, 0x12443a0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x115cedd, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x115ced8, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00e3d3b0["FUN_00e3d3b0"]
    FUN_00e3bc00_caller["FUN_00e3bc00"]
    FUN_00e3bc00_caller --> FUN_00e3d3b0
    FUN_00e3cc60_caller["FUN_00e3cc60"]
    FUN_00e3cc60_caller --> FUN_00e3d3b0
    FUN_00e3bed0_caller["FUN_00e3bed0"]
    FUN_00e3bed0_caller --> FUN_00e3d3b0
    FUN_00e3cbb0_caller["FUN_00e3cbb0"]
    FUN_00e3cbb0_caller --> FUN_00e3d3b0
    FUN_01243110_caller["FUN_01243110"]
    FUN_01243110_caller --> FUN_00e3d3b0
    None_callee[""]
    FUN_00e3d3b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00e3d3b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00e3d3b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00e3d3b0 --->|"indirect"| None_callee
    FUN_012443a0_callee["FUN_012443a0"]
    FUN_00e3d3b0 -->|"call"| FUN_012443a0_callee
    None_callee[""]
    FUN_00e3d3b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00e3d3b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00e3d3b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00e3d3b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00e3d3b0 --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    FUN_00e3d3b0 -->|"call"| operator_new_callee
    None_callee[""]
    FUN_00e3d3b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00e3d3b0 --->|"indirect"| None_callee
    _memcpy_callee["_memcpy"]
    FUN_00e3d3b0 -->|"call"| _memcpy_callee
    None_callee[""]
    FUN_00e3d3b0 --->|"indirect"| None_callee
    _free_callee["_free"]
    FUN_00e3d3b0 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00e3bc00` | `—` | `0xe3bc00` |
| `FUN_00e3cc60` | `—` | `0xe3cc60` |
| `FUN_00e3bed0` | `—` | `0xe3bed0` |
| `FUN_00e3cbb0` | `—` | `0xe3cbb0` |
| `FUN_01243110` | `—` | `0x1243110` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xe3d3c2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xe3d3d0` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xe3d3f8` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xe3d40a` | Yes | No |  |
| `FUN_012443a0` | `—` | `0x12443a0` | `0xe3d417` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xe3d424` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xe3d42f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xe3d43f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xe3d44e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xe3d461` | Yes | No |  |
| `operator_new` | `—` | `0x115cedd` | `0xe3d471` | No | Yes | operator_new |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xe3d490` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xe3d49c` | Yes | No |  |
| `_memcpy` | `—` | `0x115b060` | `0xe3d4a3` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xe3d4bb` | Yes | No |  |
| `_free` | `—` | `0x115ced8` | `0xe3d4d0` | No | Yes | _free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xe3bc7f` | FUN_00e3bc00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3cc6e` | FUN_00e3cc60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3bf4f` | FUN_00e3bed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3cc2f` | FUN_00e3cbb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243193` | FUN_01243110 | — | UNCONDITIONAL_CALL | Yes | Yes |
