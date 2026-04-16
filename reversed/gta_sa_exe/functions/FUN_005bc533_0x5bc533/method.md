# Function: `FUN_005bc533`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bc533` |
| **Signature** | `undefined FUN_005bc533(void)` |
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
    BB0["Block 0\n0x5bc533\n0x5bc533"]
    BB1["Block 1\n0x5bc535\n0x5bc535"]
    BB2["Block 2\n0x5bc537\n0x5bc733"]
    BB3["Block 3\n0x5bc74c\n0x5bc757"]
    BB4["Block 4\n0x5bc735\n0x5bc74a"]
    BB5["Block 5\n0x5bc759\n0x5bc75d"]
    BB6["Block 6\n0x5bc75f\n0x5bc760"]
    BB7["Block 7\n0x5bc765\n0x5bc794"]
    BB8["Block 8\n0x5bc796\n0x5bc7b4"]
    BB9["Block 9\n0x5bc7be\n0x5bc7c5"]
    BB10["Block 10\n0x5bc7c7\n0x5bc7c7"]
    BB11["Block 11\n0x5bc7cd\n0x5bc903"]
    BB12["Block 12\n0x5bc535\n0x5bc535"]
    BB0 -->|"fallthrough"| BB12
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB12
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB12 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bc533 | 0x5bc533 | 0 | 1 |
| 1 | 0x5bc535 | 0x5bc535 | 2 | 2 |
| 2 | 0x5bc537 | 0x5bc733 | 1 | 2 |
| 3 | 0x5bc74c | 0x5bc757 | 1 | 1 |
| 4 | 0x5bc735 | 0x5bc74a | 1 | 1 |
| 5 | 0x5bc759 | 0x5bc75d | 2 | 2 |
| 6 | 0x5bc75f | 0x5bc760 | 1 | 1 |
| 7 | 0x5bc765 | 0x5bc794 | 2 | 2 |
| 8 | 0x5bc796 | 0x5bc7b4 | 1 | 1 |
| 9 | 0x5bc7be | 0x5bc7c5 | 2 | 2 |
| 10 | 0x5bc7c7 | 0x5bc7c7 | 1 | 1 |
| 11 | 0x5bc7cd | 0x5bc903 | 2 | 0 |
| 12 | 0x5bc535 | 0x5bc535 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 3 |
| `piVar1` | local | 1 |
| `puVar3` | local | 3 |
| `unaff_EBP` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x50d2d0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x50e490, 8) |
| call_arg | callee: (ram, 0x50e490, 8) |
| call_arg | callee: (ram, 0x50e490, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x50ab10, 8) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_005bc533["FUN_005bc533"]
    FUN_00406e9a_caller["FUN_00406e9a"]
    FUN_00406e9a_caller --> FUN_005bc533
    thunk_FUN_004010f8_callee["thunk_FUN_004010f8"]
    FUN_005bc533 -->|"call"| thunk_FUN_004010f8_callee
    FUN_0050e490_callee["FUN_0050e490"]
    FUN_005bc533 -->|"call"| FUN_0050e490_callee
    FUN_0050e490_callee["FUN_0050e490"]
    FUN_005bc533 -->|"call"| FUN_0050e490_callee
    FUN_0050e490_callee["FUN_0050e490"]
    FUN_005bc533 -->|"call"| FUN_0050e490_callee
    FUN_0050ab10_callee["FUN_0050ab10"]
    FUN_005bc533 -->|"call"| FUN_0050ab10_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_005bc533 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_005bc533 -->|"call"| FUN_0056e0d0_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_005bc533 -->|"call"| FUN_00571b70_callee
    FUN_0059aed0_callee["FUN_0059aed0"]
    FUN_005bc533 -->|"call"| FUN_0059aed0_callee
    FUN_0050bf40_callee["FUN_0050bf40"]
    FUN_005bc533 -->|"call"| FUN_0050bf40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00406e9a` | `—` | `0x406e9a` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_004010f8` | `—` | `0x50d2d0` | `0x5bc544` | No | Yes | FUN_004010f8 |
| `FUN_0050e490` | `—` | `0x50e490` | `0x5bc55e` | No | No |  |
| `FUN_0050e490` | `—` | `0x50e490` | `0x5bc569` | No | No |  |
| `FUN_0050e490` | `—` | `0x50e490` | `0x5bc574` | No | No |  |
| `FUN_0050ab10` | `—` | `0x50ab10` | `0x5bc60a` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x5bc729` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x5bc74f` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x5bc760` | No | No |  |
| `FUN_0059aed0` | `—` | `0x59aed0` | `0x5bc811` | No | No |  |
| `FUN_0050bf40` | `—` | `0x50bf40` | `0x5bc857` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x406e9f` | FUN_00406e9a | — | UNCONDITIONAL_CALL | Yes | Yes |
