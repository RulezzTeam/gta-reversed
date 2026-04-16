# Function: `FUN_004e28a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e28a0` |
| **Signature** | `undefined FUN_004e28a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x4e28a0\n0x4e28ac"]
    BB1["Block 1\n0x4e28b2\n0x4e28ba"]
    BB2["Block 2\n0x4e28c0\n0x4e28c8"]
    BB3["Block 3\n0x4e28ce\n0x4e28d6"]
    BB4["Block 4\n0x4e28dc\n0x4e28e4"]
    BB5["Block 5\n0x4e28ea\n0x4e2924"]
    BB6["Block 6\n0x4e292b\n0x4e292b"]
    BB7["Block 7\n0x4e2926\n0x4e2929"]
    BB8["Block 8\n0x4e292e\n0x4e2997"]
    BB9["Block 9\n0x4e299e\n0x4e299e"]
    BB10["Block 10\n0x4e2999\n0x4e299c"]
    BB11["Block 11\n0x4e29a1\n0x4e2a07"]
    BB12["Block 12\n0x4e2a0e\n0x4e2a0e"]
    BB13["Block 13\n0x4e2a09\n0x4e2a0c"]
    BB14["Block 14\n0x4e2a11\n0x4e2a66"]
    BB15["Block 15\n0x4e2a6c\n0x4e2a6e"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e28a0 | 0x4e28ac | 0 | 2 |
| 1 | 0x4e28b2 | 0x4e28ba | 1 | 2 |
| 2 | 0x4e28c0 | 0x4e28c8 | 1 | 2 |
| 3 | 0x4e28ce | 0x4e28d6 | 1 | 2 |
| 4 | 0x4e28dc | 0x4e28e4 | 1 | 2 |
| 5 | 0x4e28ea | 0x4e2924 | 1 | 2 |
| 6 | 0x4e292b | 0x4e292b | 1 | 1 |
| 7 | 0x4e2926 | 0x4e2929 | 1 | 1 |
| 8 | 0x4e292e | 0x4e2997 | 2 | 2 |
| 9 | 0x4e299e | 0x4e299e | 1 | 1 |
| 10 | 0x4e2999 | 0x4e299c | 1 | 1 |
| 11 | 0x4e29a1 | 0x4e2a07 | 2 | 2 |
| 12 | 0x4e2a0e | 0x4e2a0e | 1 | 1 |
| 13 | 0x4e2a09 | 0x4e2a0c | 1 | 1 |
| 14 | 0x4e2a11 | 0x4e2a66 | 2 | 1 |
| 15 | 0x4e2a6c | 0x4e2a6e | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `puVar4` | local | 9 |
| `uVar3` | local | 1 |
| `uVar5` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e28a0["FUN_004e28a0"]
    FUN_0067ef20_caller["FUN_0067ef20"]
    FUN_0067ef20_caller --> FUN_004e28a0
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004e28a0 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004e28a0 -->|"call"| FUN_004efb10_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004e28a0 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004e28a0 -->|"call"| FUN_004efb10_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004e28a0 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004e28a0 -->|"call"| FUN_004efb10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0067ef20` | `—` | `0x67ef20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4e2969` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4e2981` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4e29d9` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4e29f1` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4e2a49` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4e2a61` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x67f66d` | FUN_0067ef20 | — | UNCONDITIONAL_CALL | Yes | Yes |
