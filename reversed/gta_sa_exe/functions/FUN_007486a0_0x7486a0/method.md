# Function: `FUN_007486a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7486a0` |
| **Signature** | `undefined FUN_007486a0(void)` |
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
    BB0["Block 0\n0x7486a0\n0x748702"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7486a0 | 0x748702 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `AVar1` | local | 1 |
| `UStack_28` | local | 3 |
| `iStack_1c` | local | 3 |
| `iStack_20` | local | 3 |
| `pWStack_24` | local | 3 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x85827c, 8) |
| call_arg | callee: (ram, 0x858280, 8) |
| call_arg | callee: (ram, 0x858284, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007486a0["FUN_007486a0"]
    FUN_00748710_caller["FUN_00748710"]
    FUN_00748710_caller --> FUN_007486a0
    None_callee[""]
    FUN_007486a0 -->|"call"| None_callee
    None_callee[""]
    FUN_007486a0 -->|"call"| None_callee
    None_callee[""]
    FUN_007486a0 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00748710` | `—` | `0x748710` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x85827c` | `—` | `0x85827c` | `0x7486a7` | No | No |  |
| `0x858280` | `—` | `0x858280` | `0x7486d5` | No | No |  |
| `0x858284` | `—` | `0x858284` | `0x7486f5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74875b` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
