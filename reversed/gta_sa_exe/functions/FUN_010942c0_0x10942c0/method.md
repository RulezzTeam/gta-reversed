# Function: `FUN_010942c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x10942c0` |
| **Signature** | `undefined FUN_010942c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x10942c0\n0x1094331"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x10942c0 | 0x1094331 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_c` | local | 4 |
| `pvStack_10` | local | 4 |
| `uStack_8` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xf41a90, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x10943e0, 8) |
| call_arg | callee: (ram, 0x1094540, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_010942c0["FUN_010942c0"]
    FUN_01094180_caller["FUN_01094180"]
    FUN_01094180_caller --> FUN_010942c0
    FUN_00f41a90_callee["FUN_00f41a90"]
    FUN_010942c0 -->|"call"| FUN_00f41a90_callee
    FUN_010943e0_callee["FUN_010943e0"]
    FUN_010942c0 -->|"call"| FUN_010943e0_callee
    FUN_01094540_callee["FUN_01094540"]
    FUN_010942c0 -->|"call"| FUN_01094540_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01094180` | `—` | `0x1094180` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00f41a90` | `—` | `0xf41a90` | `0x10942df` | No | No |  |
| `FUN_010943e0` | `—` | `0x10943e0` | `0x10942fa` | No | No |  |
| `FUN_01094540` | `—` | `0x1094540` | `0x1094308` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1094241` | FUN_01094180 | — | UNCONDITIONAL_CALL | Yes | Yes |
