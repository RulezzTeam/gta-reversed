# Function: `FUN_004ba7c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ba7c0` |
| **Signature** | `undefined FUN_004ba7c0(void)` |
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
    BB0["Block 0\n0x4ba7c0\n0x4ba7d7"]
    BB1["Block 1\n0x4ba84f\n0x4ba854"]
    BB2["Block 2\n0x4ba856\n0x4ba863"]
    BB3["Block 3\n0x4ba865\n0x4ba880"]
    BB4["Block 4\n0x4ba7d9\n0x4ba7de"]
    BB5["Block 5\n0x4ba7e0\n0x4ba7ed"]
    BB6["Block 6\n0x4ba7ef\n0x4ba81c"]
    BB7["Block 7\n0x4ba822\n0x4ba82d"]
    BB8["Block 8\n0x4ba8a8\n0x4ba8ab"]
    BB9["Block 9\n0x4ba830\n0x4ba84d"]
    BB10["Block 10\n0x4ba882\n0x4ba89e"]
    BB11["Block 11\n0x4ba8a0\n0x4ba8a3"]
    BB12["Block 12\n0x4ba8a8\n0x4ba8ab"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"fallthrough"| BB10
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB12
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ba7c0 | 0x4ba7d7 | 0 | 2 |
| 1 | 0x4ba84f | 0x4ba854 | 1 | 2 |
| 2 | 0x4ba856 | 0x4ba863 | 1 | 2 |
| 3 | 0x4ba865 | 0x4ba880 | 2 | 1 |
| 4 | 0x4ba7d9 | 0x4ba7de | 1 | 2 |
| 5 | 0x4ba7e0 | 0x4ba7ed | 1 | 2 |
| 6 | 0x4ba7ef | 0x4ba81c | 2 | 2 |
| 7 | 0x4ba822 | 0x4ba82d | 1 | 0 |
| 8 | 0x4ba8a8 | 0x4ba8ab | 1 | 0 |
| 9 | 0x4ba830 | 0x4ba84d | 2 | 1 |
| 10 | 0x4ba882 | 0x4ba89e | 2 | 2 |
| 11 | 0x4ba8a0 | 0x4ba8a3 | 1 | 1 |
| 12 | 0x4ba8a8 | 0x4ba8ab | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar4` | local | 3 |
| `uVar2` | local | 4 |
| `uVar5` | local | 3 |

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
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x608580, 8) |
| call_arg | callee: (ram, 0x608500, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x681bd0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x681bd0, 8) |
| call_arg | callee: (ram, 0x681af0, 8) |
| call_arg | callee: (ram, 0x608580, 8) |
| call_arg | callee: (ram, 0x608520, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ba7c0["FUN_004ba7c0"]
    FUN_004c3876_caller["FUN_004c3876"]
    FUN_004c3876_caller --> FUN_004ba7c0
    None_callee[""]
    FUN_004ba7c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004ba7c0 --->|"indirect"| None_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_004ba7c0 -->|"call"| FUN_004ab420_callee
    FUN_00608580_callee["FUN_00608580"]
    FUN_004ba7c0 -->|"call"| FUN_00608580_callee
    FUN_00608500_callee["FUN_00608500"]
    FUN_004ba7c0 -->|"call"| FUN_00608500_callee
    None_callee[""]
    FUN_004ba7c0 --->|"indirect"| None_callee
    FUN_00681bd0_callee["FUN_00681bd0"]
    FUN_004ba7c0 -->|"call"| FUN_00681bd0_callee
    None_callee[""]
    FUN_004ba7c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004ba7c0 --->|"indirect"| None_callee
    FUN_00681bd0_callee["FUN_00681bd0"]
    FUN_004ba7c0 -->|"call"| FUN_00681bd0_callee
    FUN_00681af0_callee["FUN_00681af0"]
    FUN_004ba7c0 -->|"call"| FUN_00681af0_callee
    FUN_00608580_callee["FUN_00608580"]
    FUN_004ba7c0 -->|"call"| FUN_00608580_callee
    FUN_00608520_callee["FUN_00608520"]
    FUN_004ba7c0 -->|"call"| FUN_00608520_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3876` | `—` | `0x4c3876` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ba7e8` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ba7f9` | Yes | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x4ba80a` | No | No |  |
| `FUN_00608580` | `—` | `0x608580` | `0x4ba812` | No | No |  |
| `FUN_00608500` | `—` | `0x608500` | `0x4ba825` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ba834` | Yes | No |  |
| `FUN_00681bd0` | `—` | `0x681bd0` | `0x4ba844` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ba85e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ba869` | Yes | No |  |
| `FUN_00681bd0` | `—` | `0x681bd0` | `0x4ba879` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x4ba88e` | No | No |  |
| `FUN_00608580` | `—` | `0x608580` | `0x4ba894` | No | No |  |
| `FUN_00608520` | `—` | `0x608520` | `0x4ba8a3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c3a6f` | FUN_004c3876 | — | UNCONDITIONAL_CALL | Yes | Yes |
