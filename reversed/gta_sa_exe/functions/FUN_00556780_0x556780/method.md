# Function: `FUN_00556780`

| Property | Value |
| -------- | ----- |
| **Address** | `0x556780` |
| **Signature** | `undefined FUN_00556780(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x556780\n0x556792"]
    BB1["Block 1\n0x556794\n0x5567bc"]
    BB2["Block 2\n0x5567c3\n0x5567cb"]
    BB3["Block 3\n0x5567cd\n0x5567de"]
    BB4["Block 4\n0x5567e0\n0x5567e4"]
    BB5["Block 5\n0x5567e6\n0x5567e6"]
    BB6["Block 6\n0x5567f0\n0x5567f1"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x556780 | 0x556792 | 0 | 2 |
| 1 | 0x556794 | 0x5567bc | 1 | 1 |
| 2 | 0x5567c3 | 0x5567cb | 2 | 2 |
| 3 | 0x5567cd | 0x5567de | 1 | 2 |
| 4 | 0x5567e0 | 0x5567e4 | 1 | 1 |
| 5 | 0x5567e6 | 0x5567e6 | 2 | 1 |
| 6 | 0x5567f0 | 0x5567f1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00556780["FUN_00556780"]
    FUN_006d3c70_caller["FUN_006d3c70"]
    FUN_006d3c70_caller --> FUN_00556780
    FUN_006e2b47_caller["FUN_006e2b47"]
    FUN_006e2b47_caller --> FUN_00556780
    FUN_00556b16_caller["FUN_00556b16"]
    FUN_00556b16_caller --> FUN_00556780
    FUN_00558cae_caller["FUN_00558cae"]
    FUN_00558cae_caller --> FUN_00556780
    FUN_00563280_callee["FUN_00563280"]
    FUN_00556780 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_00556780 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006d3c70` | `—` | `0x6d3c70` |
| `FUN_006e2b47` | `—` | `0x6e2b47` |
| `FUN_00556b16` | `—` | `0x556b16` |
| `FUN_00558cae` | `—` | `0x558cae` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00563280` | `—` | `0x563280` | `0x5567ce` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5567e4` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e2cf1` | FUN_006e2b47 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x556b22` | FUN_00556b16 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x558cc2` | FUN_00558cae | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3c94` | FUN_006d3c70 | — | UNCONDITIONAL_CALL | Yes | Yes |
