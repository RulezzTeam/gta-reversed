# Function: `FUN_00576b00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x576b00` |
| **Signature** | `undefined FUN_00576b00(void)` |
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
    BB0["Block 0\n0x576b00\n0x576b67"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x576b00 | 0x576b67 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `in_stack_00000010` | local | 1 |
| `in_stack_00000014` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821f40, 8) |
| call_arg | callee: (ram, 0x821f40, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00576b00["FUN_00576b00"]
    FUN_004067cc_caller["FUN_004067cc"]
    FUN_004067cc_caller --> FUN_00576b00
    _strncpy_callee["_strncpy"]
    FUN_00576b00 -->|"call"| _strncpy_callee
    _strncpy_callee["_strncpy"]
    FUN_00576b00 -->|"call"| _strncpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004067cc` | `—` | `0x4067cc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strncpy` | `—` | `0x821f40` | `0x576b3d` | No | No |  |
| `_strncpy` | `—` | `0x821f40` | `0x576b5d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4067d3` | FUN_004067cc | — | UNCONDITIONAL_CALL | Yes | Yes |
