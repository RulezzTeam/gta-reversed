# Function: `FUN_004d7910`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d7910` |
| **Signature** | `undefined FUN_004d7910(void)` |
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
    BB0["Block 0\n0x4d7910\n0x4d791e"]
    BB1["Block 1\n0x4d7920\n0x4d7920"]
    BB2["Block 2\n0x4d7926\n0x4d792b"]
    BB3["Block 3\n0x4d792d\n0x4d7930"]
    BB4["Block 4\n0x4d7933\n0x4d793f"]
    BB5["Block 5\n0x4d7941\n0x4d7944"]
    BB6["Block 6\n0x4d7947\n0x4d794f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d7910 | 0x4d791e | 0 | 2 |
| 1 | 0x4d7920 | 0x4d7920 | 1 | 1 |
| 2 | 0x4d7926 | 0x4d792b | 2 | 2 |
| 3 | 0x4d792d | 0x4d7930 | 1 | 1 |
| 4 | 0x4d7933 | 0x4d793f | 2 | 2 |
| 5 | 0x4d7941 | 0x4d7944 | 1 | 1 |
| 6 | 0x4d7947 | 0x4d794f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `piVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d7910["FUN_004d7910"]
    FUN_004f2200_caller["FUN_004f2200"]
    FUN_004f2200_caller --> FUN_004d7910
    Unwind_0083c0d0_caller["Unwind@0083c0d0"]
    Unwind_0083c0d0_caller --> FUN_004d7910
    Unwind_0083c130_caller["Unwind@0083c130"]
    Unwind_0083c130_caller --> FUN_004d7910
    FUN_004f0b50_caller["FUN_004f0b50"]
    FUN_004f0b50_caller --> FUN_004d7910
    None_callee[""]
    FUN_004d7910 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004d7910 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f2200` | `—` | `0x4f2200` |
| `Unwind@0083c0d0` | `—` | `0x83c0d0` |
| `Unwind@0083c130` | `—` | `0x83c130` |
| `FUN_004f0b50` | `—` | `0x4f0b50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d7930` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d7944` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83c0d3` | Unwind@0083c0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c133` | Unwind@0083c130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f0bba` | FUN_004f0b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f22cc` | FUN_004f2200 | — | UNCONDITIONAL_CALL | Yes | Yes |
