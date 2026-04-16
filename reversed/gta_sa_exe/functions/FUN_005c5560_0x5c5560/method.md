# Function: `FUN_005c5560`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c5560` |
| **Signature** | `undefined FUN_005c5560(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5c5560\n0x5c5578"]
    BB1["Block 1\n0x5c557a\n0x5c5583"]
    BB2["Block 2\n0x5c5585\n0x5c5593"]
    BB3["Block 3\n0x5c5596\n0x5c55a9"]
    BB4["Block 4\n0x5c55ab\n0x5c55b4"]
    BB5["Block 5\n0x5c55b6\n0x5c55c4"]
    BB6["Block 6\n0x5c55c5\n0x5c55c5"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c5560 | 0x5c5578 | 0 | 2 |
| 1 | 0x5c557a | 0x5c5583 | 1 | 2 |
| 2 | 0x5c5585 | 0x5c5593 | 1 | 1 |
| 3 | 0x5c5596 | 0x5c55a9 | 3 | 2 |
| 4 | 0x5c55ab | 0x5c55b4 | 1 | 2 |
| 5 | 0x5c55b6 | 0x5c55c4 | 1 | 1 |
| 6 | 0x5c55c5 | 0x5c55c5 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 2 |
| `iVar2` | local | 2 |
| `piVar1` | local | 2 |
| `unaff_EBX` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005c5560["FUN_005c5560"]
    FUN_005c5910_caller["FUN_005c5910"]
    FUN_005c5910_caller --> FUN_005c5560
    FUN_005c5ca0_caller["FUN_005c5ca0"]
    FUN_005c5ca0_caller --> FUN_005c5560
    FUN_005c55d0_caller["FUN_005c55d0"]
    FUN_005c55d0_caller --> FUN_005c5560
    FUN_005c5ac0_caller["FUN_005c5ac0"]
    FUN_005c5ac0_caller --> FUN_005c5560
    FUN_005c5ec0_caller["FUN_005c5ec0"]
    FUN_005c5ec0_caller --> FUN_005c5560
    FUN_005c5940_caller["FUN_005c5940"]
    FUN_005c5940_caller --> FUN_005c5560
    FUN_005c5780_caller["FUN_005c5780"]
    FUN_005c5780_caller --> FUN_005c5560
    None_callee[""]
    FUN_005c5560 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5560 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5560 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5560 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005c5910` | `—` | `0x5c5910` |
| `FUN_005c5ca0` | `—` | `0x5c5ca0` |
| `FUN_005c55d0` | `—` | `0x5c55d0` |
| `FUN_005c5ac0` | `—` | `0x5c5ac0` |
| `FUN_005c5ec0` | `—` | `0x5c5ec0` |
| `FUN_005c5940` | `—` | `0x5c5940` |
| `FUN_005c5780` | `—` | `0x5c5780` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c557b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c5591` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c55ac` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c55c2` | Yes | No |  |

## Reference Graph

**Incoming:** 18 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c5926` | FUN_005c5910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5931` | FUN_005c5910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5956` | FUN_005c5940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c59ba` | FUN_005c5940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c59c2` | FUN_005c5940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5adc` | FUN_005c5ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5cb7` | FUN_005c5ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5e47` | FUN_005c5ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5e53` | FUN_005c5ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5ed7` | FUN_005c5ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5fcc` | FUN_005c5ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5fd3` | FUN_005c5ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5fd8` | FUN_005c5ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5697` | FUN_005c55d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6064` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c62a3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c62ae` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5829` | FUN_005c5780 | — | UNCONDITIONAL_CALL | Yes | Yes |
