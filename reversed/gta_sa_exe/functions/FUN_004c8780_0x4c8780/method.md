# Function: `FUN_004c8780`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c8780` |
| **Signature** | `undefined FUN_004c8780(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4c8780\n0x4c87a3"]
    BB1["Block 1\n0x4c87a5\n0x4c87c2"]
    BB2["Block 2\n0x4c87c6\n0x4c87c6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c8780 | 0x4c87a3 | 0 | 2 |
| 1 | 0x4c87a5 | 0x4c87c2 | 1 | 1 |
| 2 | 0x4c87c6 | 0x4c87c6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x731850, 8) |
| call_arg | callee: (ram, 0x7316a0, 8) |
| call_arg | callee: (ram, 0x7319c0, 8) |
| call_arg | callee: (ram, 0x7f3ac0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7316b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c8780["FUN_004c8780"]
    FUN_005b8f00_caller["FUN_005b8f00"]
    FUN_005b8f00_caller --> FUN_004c8780
    FUN_00731850_callee["FUN_00731850"]
    FUN_004c8780 -->|"call"| FUN_00731850_callee
    FUN_007316a0_callee["FUN_007316a0"]
    FUN_004c8780 -->|"call"| FUN_007316a0_callee
    FUN_007319c0_callee["FUN_007319c0"]
    FUN_004c8780 -->|"call"| FUN_007319c0_callee
    FUN_007f3ac0_callee["FUN_007f3ac0"]
    FUN_004c8780 -->|"call"| FUN_007f3ac0_callee
    FUN_007316b0_callee["FUN_007316b0"]
    FUN_004c8780 -->|"call"| FUN_007316b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b8f00` | `—` | `0x5b8f00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00731850` | `—` | `0x731850` | `0x4c8786` | No | No |  |
| `FUN_007316a0` | `—` | `0x7316a0` | `0x4c878d` | No | No |  |
| `FUN_007319c0` | `—` | `0x7319c0` | `0x4c8793` | No | No |  |
| `FUN_007f3ac0` | `—` | `0x7f3ac0` | `0x4c87ac` | No | No |  |
| `FUN_007316b0` | `—` | `0x7316b0` | `0x4c87c6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b8f2b` | FUN_005b8f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
