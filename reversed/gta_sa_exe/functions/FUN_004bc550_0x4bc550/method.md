# Function: `FUN_004bc550`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bc550` |
| **Signature** | `undefined FUN_004bc550(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4bc550\n0x4bc558"]
    BB1["Block 1\n0x4bc55a\n0x4bc55e"]
    BB2["Block 2\n0x4bc560\n0x4bc56c"]
    BB3["Block 3\n0x4bc56e\n0x4bc572"]
    BB4["Block 4\n0x4bc574\n0x4bc57c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bc550 | 0x4bc558 | 0 | 2 |
| 1 | 0x4bc55a | 0x4bc55e | 1 | 1 |
| 2 | 0x4bc560 | 0x4bc56c | 2 | 2 |
| 3 | 0x4bc56e | 0x4bc572 | 1 | 1 |
| 4 | 0x4bc574 | 0x4bc57c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004bc550["FUN_004bc550"]
    FUN_004c3f10_caller["FUN_004c3f10"]
    FUN_004c3f10_caller --> FUN_004bc550
    FUN_00601da0_caller["FUN_00601da0"]
    FUN_00601da0_caller --> FUN_004bc550
    None_callee[""]
    FUN_004bc550 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004bc550 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3f10` | `—` | `0x4c3f10` |
| `FUN_00601da0` | `—` | `0x601da0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4bc55e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4bc572` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x601dc0` | FUN_00601da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4098` | FUN_004c3f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
