# Function: `FUN_004d79a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d79a0` |
| **Signature** | `undefined FUN_004d79a0(void)` |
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
    BB0["Block 0\n0x4d79a0\n0x4d79ac"]
    BB1["Block 1\n0x4d79ae\n0x4d79bb"]
    BB2["Block 2\n0x4d79bf\n0x4d79c0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d79a0 | 0x4d79ac | 0 | 2 |
| 1 | 0x4d79ae | 0x4d79bb | 1 | 1 |
| 2 | 0x4d79bf | 0x4d79c0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `piVar1` | local | 1 |
| `piVar2` | local | 4 |
| `uStack_4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004d79a0["FUN_004d79a0"]
    FUN_004f0f70_caller["FUN_004f0f70"]
    FUN_004f0f70_caller --> FUN_004d79a0
    None_callee[""]
    FUN_004d79a0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f0f70` | `—` | `0x4f0f70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d79b8` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f0f83` | FUN_004f0f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
