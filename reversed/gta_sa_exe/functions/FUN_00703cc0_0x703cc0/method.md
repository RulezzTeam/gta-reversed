# Function: `FUN_00703cc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x703cc0` |
| **Signature** | `undefined FUN_00703cc0(void)` |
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
    BB0["Block 0\n0x703cc0\n0x703f7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x703cc0 | 0x703f7c | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `iVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8220f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8220f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00703cc0["FUN_00703cc0"]
    FUN_007043d0_caller["FUN_007043d0"]
    FUN_007043d0_caller --> FUN_00703cc0
    FUN_007046d0_caller["FUN_007046d0"]
    FUN_007046d0_caller --> FUN_00703cc0
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00703cc0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00703cc0 -->|"call"| FUN_00821b40_callee
    _pow_callee["_pow"]
    FUN_00703cc0 -->|"call"| _pow_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00703cc0 -->|"call"| FUN_00821b40_callee
    _pow_callee["_pow"]
    FUN_00703cc0 -->|"call"| _pow_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00703cc0 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007043d0` | `—` | `0x7043d0` |
| `FUN_007046d0` | `—` | `0x7046d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x703edf` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x703eef` | No | No |  |
| `_pow` | `—` | `0x8220f0` | `0x703f0e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x703f13` | No | No |  |
| `_pow` | `—` | `0x8220f0` | `0x703f32` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x703f3a` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x70461c` | FUN_007043d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7046d0` | FUN_007046d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
