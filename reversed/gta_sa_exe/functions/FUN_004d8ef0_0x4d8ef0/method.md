# Function: `FUN_004d8ef0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d8ef0` |
| **Signature** | `undefined FUN_004d8ef0(void)` |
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
    BB0["Block 0\n0x4d8ef0\n0x4d8ef6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d8ef0 | 0x4d8ef6 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e03b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d8ef0["FUN_004d8ef0"]
    FUN_004dd4a0_caller["FUN_004dd4a0"]
    FUN_004dd4a0_caller --> FUN_004d8ef0
    FUN_004e3710_caller["FUN_004e3710"]
    FUN_004e3710_caller --> FUN_004d8ef0
    FUN_004e7630_caller["FUN_004e7630"]
    FUN_004e7630_caller --> FUN_004d8ef0
    FUN_004e03b0_callee["FUN_004e03b0"]
    FUN_004d8ef0 -->|"call"| FUN_004e03b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004dd4a0` | `—` | `0x4dd4a0` |
| `FUN_004e3710` | `—` | `0x4e3710` |
| `FUN_004e7630` | `—` | `0x4e7630` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004e03b0` | `—` | `0x4e03b0` | `0x4d8ef6` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4deb3a` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4deb5a` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e373d` | FUN_004e3710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e6d20` | FUN_004e7630 | — | UNCONDITIONAL_CALL | Yes | Yes |
