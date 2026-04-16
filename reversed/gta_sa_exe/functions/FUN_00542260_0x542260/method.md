# Function: `FUN_00542260`

| Property | Value |
| -------- | ----- |
| **Address** | `0x542260` |
| **Signature** | `undefined FUN_00542260(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x542260\n0x542379"]
    BB1["Block 1\n0x54237f\n0x54237f"]
    BB2["Block 2\n0x542381\n0x54244d"]
    BB3["Block 3\n0x54237f\n0x54237f"]
    BB0 -->|"fallthrough"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x542260 | 0x542379 | 0 | 1 |
| 1 | 0x54237f | 0x54237f | 2 | 2 |
| 2 | 0x542381 | 0x54244d | 1 | 0 |
| 3 | 0x54237f | 0x54237f | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 4 |
| `puVar2` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x532a90, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x54f4c0, 8) |
| call_arg | callee: (ram, 0x59ae70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x10000124, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00542260["FUN_00542260"]
    FUN_006d5f10_caller["FUN_006d5f10"]
    FUN_006d5f10_caller --> FUN_00542260
    FUN_005a1d10_caller["FUN_005a1d10"]
    FUN_005a1d10_caller --> FUN_00542260
    FUN_005e8030_caller["FUN_005e8030"]
    FUN_005e8030_caller --> FUN_00542260
    FUN_005a1d70_caller["FUN_005a1d70"]
    FUN_005a1d70_caller --> FUN_00542260
    FUN_005a1df0_caller["FUN_005a1df0"]
    FUN_005a1df0_caller --> FUN_00542260
    FUN_005075b0_caller["FUN_005075b0"]
    FUN_005075b0_caller --> FUN_00542260
    FUN_005a1f60_caller["FUN_005a1f60"]
    FUN_005a1f60_caller --> FUN_00542260
    FUN_00532a90_callee["FUN_00532a90"]
    FUN_00542260 -->|"call"| FUN_00532a90_callee
    FUN_0054f4c0_callee["FUN_0054f4c0"]
    FUN_00542260 -->|"call"| FUN_0054f4c0_callee
    FUN_0059ae70_callee["FUN_0059ae70"]
    FUN_00542260 -->|"call"| FUN_0059ae70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006d5f10` | `—` | `0x6d5f10` |
| `FUN_005a1d10` | `—` | `0x5a1d10` |
| `FUN_005e8030` | `—` | `0x5e8030` |
| `FUN_005a1d70` | `—` | `0x5a1d70` |
| `FUN_005a1df0` | `—` | `0x5a1df0` |
| `FUN_005075b0` | `—` | `0x5075b0` |
| `FUN_005a1f60` | `—` | `0x5a1f60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00532a90` | `—` | `0x532a90` | `0x542281` | No | No |  |
| `FUN_0054f4c0` | `—` | `0x54f4c0` | `0x54229f` | No | No |  |
| `FUN_0059ae70` | `—` | `0x59ae70` | `0x5422a7` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a1e0e` | FUN_005a1df0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1d8d` | FUN_005a1d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e8052` | FUN_005e8030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507634` | FUN_005075b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1fa3` | FUN_005a1f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a2018` | FUN_005a1f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1d2d` | FUN_005a1d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d5f2f` | FUN_006d5f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
