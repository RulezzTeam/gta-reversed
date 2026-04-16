# Function: `FUN_004f1590`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f1590` |
| **Signature** | `undefined FUN_004f1590(void)` |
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
    BB0["Block 0\n0x4f1590\n0x4f159f"]
    BB1["Block 1\n0x4f15a1\n0x4f15a6"]
    BB2["Block 2\n0x4f15b8\n0x4f15be"]
    BB3["Block 3\n0x4f15a8\n0x4f15b0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f1590 | 0x4f159f | 0 | 2 |
| 1 | 0x4f15a1 | 0x4f15a6 | 1 | 2 |
| 2 | 0x4f15b8 | 0x4f15be | 2 | 0 |
| 3 | 0x4f15a8 | 0x4f15b0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4e0940, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f1590["FUN_004f1590"]
    FUN_004d97a0_caller["FUN_004d97a0"]
    FUN_004d97a0_caller --> FUN_004f1590
    FUN_004e0940_callee["FUN_004e0940"]
    FUN_004f1590 -->|"call"| FUN_004e0940_callee
    _free_callee["_free"]
    FUN_004f1590 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d97a0` | `—` | `0x4d97a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004e0940` | `—` | `0x4e0940` | `0x4f15aa` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x4f15b0` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d97b2` | FUN_004d97a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
