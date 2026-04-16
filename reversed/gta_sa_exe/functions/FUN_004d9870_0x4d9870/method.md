# Function: `FUN_004d9870`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d9870` |
| **Signature** | `undefined FUN_004d9870(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4d9870\n0x4d9895"]
    BB1["Block 1\n0x4d9897\n0x4d9899"]
    BB2["Block 2\n0x4d989e\n0x4d98aa"]
    BB3["Block 3\n0x4d98ac\n0x4d98ac"]
    BB4["Block 4\n0x4d98b2\n0x4d98c6"]
    BB5["Block 5\n0x4d98c8\n0x4d98d4"]
    BB6["Block 6\n0x4d98d6\n0x4d98dc"]
    BB7["Block 7\n0x4d98e0\n0x4d98f4"]
    BB8["Block 8\n0x4d98f6\n0x4d991f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d9870 | 0x4d9895 | 0 | 2 |
| 1 | 0x4d9897 | 0x4d9899 | 1 | 1 |
| 2 | 0x4d989e | 0x4d98aa | 2 | 2 |
| 3 | 0x4d98ac | 0x4d98ac | 1 | 1 |
| 4 | 0x4d98b2 | 0x4d98c6 | 2 | 2 |
| 5 | 0x4d98c8 | 0x4d98d4 | 2 | 2 |
| 6 | 0x4d98d6 | 0x4d98dc | 1 | 1 |
| 7 | 0x4d98e0 | 0x4d98f4 | 2 | 2 |
| 8 | 0x4d98f6 | 0x4d991f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 6 |
| `in_ECX` | local | 1 |
| `puVar1` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x746060, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4d8990, 8) |
| call_arg | callee: (ram, 0x4d8da0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4e0450, 8) |
| call_arg | callee: (ram, 0x4dfe30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d9870["FUN_004d9870"]
    FUN_005078f0_caller["FUN_005078f0"]
    FUN_005078f0_caller --> FUN_004d9870
    FUN_00507080_caller["FUN_00507080"]
    FUN_00507080_caller --> FUN_004d9870
    FUN_004eb9a0_caller["FUN_004eb9a0"]
    FUN_004eb9a0_caller --> FUN_004d9870
    FUN_00507e30_caller["FUN_00507e30"]
    FUN_00507e30_caller --> FUN_004d9870
    FUN_004dc0e0_caller["FUN_004dc0e0"]
    FUN_004dc0e0_caller --> FUN_004d9870
    FUN_00507f40_caller["FUN_00507f40"]
    FUN_00507f40_caller --> FUN_004d9870
    FUN_00507a90_caller["FUN_00507a90"]
    FUN_00507a90_caller --> FUN_004d9870
    FUN_00507220_caller["FUN_00507220"]
    FUN_00507220_caller --> FUN_004d9870
    FUN_004f0000_caller["FUN_004f0000"]
    FUN_004f0000_caller --> FUN_004d9870
    FUN_00746060_callee["FUN_00746060"]
    FUN_004d9870 -->|"call"| FUN_00746060_callee
    None_callee[""]
    FUN_004d9870 --->|"indirect"| None_callee
    FUN_004d8990_callee["FUN_004d8990"]
    FUN_004d9870 -->|"call"| FUN_004d8990_callee
    FUN_004d8da0_callee["FUN_004d8da0"]
    FUN_004d9870 -->|"call"| FUN_004d8da0_callee
    None_callee[""]
    FUN_004d9870 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004d9870 --->|"indirect"| None_callee
    FUN_004e0450_callee["FUN_004e0450"]
    FUN_004d9870 -->|"call"| FUN_004e0450_callee
    FUN_004dfe30_callee["FUN_004dfe30"]
    FUN_004d9870 -->|"call"| FUN_004dfe30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005078f0` | `—` | `0x5078f0` |
| `FUN_00507080` | `—` | `0x507080` |
| `FUN_004eb9a0` | `—` | `0x4eb9a0` |
| `FUN_00507e30` | `—` | `0x507e30` |
| `FUN_004dc0e0` | `—` | `0x4dc0e0` |
| `FUN_00507f40` | `—` | `0x507f40` |
| `FUN_00507a90` | `—` | `0x507a90` |
| `FUN_00507220` | `—` | `0x507220` |
| `FUN_004f0000` | `—` | `0x4f0000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00746060` | `—` | `0x746060` | `0x4d9875` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d9883` | Yes | No |  |
| `FUN_004d8990` | `—` | `0x4d8990` | `0x4d9888` | No | No |  |
| `FUN_004d8da0` | `—` | `0x4d8da0` | `0x4d9899` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d98b6` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d98e4` | Yes | No |  |
| `FUN_004e0450` | `—` | `0x4e0450` | `0x4d9911` | No | No |  |
| `FUN_004dfe30` | `—` | `0x4dfe30` | `0x4d991f` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50725a` | FUN_00507220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f0ab8` | FUN_004f0000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507aea` | FUN_00507a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507b6a` | FUN_00507a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5070ca` | FUN_00507080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ebe65` | FUN_004eb9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507a6a` | FUN_005078f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dc117` | FUN_004dc0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507ea0` | FUN_00507e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507f20` | FUN_00507e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507fb0` | FUN_00507f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50801e` | FUN_00507f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
