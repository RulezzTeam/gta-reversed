# Function: `FUN_004d94a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d94a0` |
| **Signature** | `undefined FUN_004d94a0(void)` |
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
    BB0["Block 0\n0x4d94a0\n0x4d94a8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d94a0 | 0x4d94a8 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4014aa, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d94a0["FUN_004d94a0"]
    FUN_004eb9a0_caller["FUN_004eb9a0"]
    FUN_004eb9a0_caller --> FUN_004d94a0
    FUN_004e82f0_caller["FUN_004e82f0"]
    FUN_004e82f0_caller --> FUN_004d94a0
    FUN_004e9db0_caller["FUN_004e9db0"]
    FUN_004e9db0_caller --> FUN_004d94a0
    FUN_004014aa_callee["FUN_004014aa"]
    FUN_004d94a0 -->|"call"| FUN_004014aa_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004eb9a0` | `—` | `0x4eb9a0` |
| `FUN_004e82f0` | `—` | `0x4e82f0` |
| `FUN_004e9db0` | `—` | `0x4e9db0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004014aa` | `—` | `0x4014aa` | `0x4d94a8` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e9df1` | FUN_004e9db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e9e06` | FUN_004e9db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ebad3` | FUN_004eb9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8328` | FUN_004e82f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
