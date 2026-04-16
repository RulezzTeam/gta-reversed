# Function: `FUN_012443a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12443a0` |
| **Signature** | `undefined FUN_012443a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x12443a0\n0x12443ca"]
    BB1["Block 1\n0x12443d1\n0x12443d5"]
    BB2["Block 2\n0x12443dc\n0x12443f9"]
    BB3["Block 3\n0x124440a\n0x1244419"]
    BB4["Block 4\n0x12443fb\n0x1244408"]
    BB5["Block 5\n0x124441c\n0x124443b"]
    BB6["Block 6\n0x124443d\n0x1244484"]
    BB7["Block 7\n0x1244487\n0x124448b"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12443a0 | 0x12443ca | 0 | 2 |
| 1 | 0x12443d1 | 0x12443d5 | 1 | 2 |
| 2 | 0x12443dc | 0x12443f9 | 1 | 2 |
| 3 | 0x124440a | 0x1244419 | 1 | 1 |
| 4 | 0x12443fb | 0x1244408 | 1 | 1 |
| 5 | 0x124441c | 0x124443b | 2 | 2 |
| 6 | 0x124443d | 0x1244484 | 1 | 1 |
| 7 | 0x1244487 | 0x124448b | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Dst` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |
| `piVar2` | local | 1 |
| `uStack_24` | local | 3 |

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
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x115ced8, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012443a0["FUN_012443a0"]
    FUN_00e3cc80_caller["FUN_00e3cc80"]
    FUN_00e3cc80_caller --> FUN_012443a0
    FUN_00e3d3b0_caller["FUN_00e3d3b0"]
    FUN_00e3d3b0_caller --> FUN_012443a0
    None_callee[""]
    FUN_012443a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_012443a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_012443a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_012443a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_012443a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_012443a0 --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    FUN_012443a0 -->|"call"| operator_new_callee
    _memcpy_callee["_memcpy"]
    FUN_012443a0 -->|"call"| _memcpy_callee
    None_callee[""]
    FUN_012443a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_012443a0 --->|"indirect"| None_callee
    _free_callee["_free"]
    FUN_012443a0 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00e3cc80` | `—` | `0xe3cc80` |
| `FUN_00e3d3b0` | `—` | `0xe3d3b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x12443b2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x12443c0` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x12443e4` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x12443f4` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1244403` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1244416` | Yes | No |  |
| `operator_new` | `—` | `0x115cedd` | `0x1244426` | No | Yes | operator_new |
| `_memcpy` | `—` | `0x115b060` | `0x1244447` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x124445f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1244472` | Yes | No |  |
| `_free` | `—` | `0x115ced8` | `0x124447f` | No | Yes | _free |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xe3cc92` | FUN_00e3cc80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3d417` | FUN_00e3d3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
