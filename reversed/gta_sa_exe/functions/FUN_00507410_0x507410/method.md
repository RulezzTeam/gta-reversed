# Function: `FUN_00507410`

| Property | Value |
| -------- | ----- |
| **Address** | `0x507410` |
| **Signature** | `undefined FUN_00507410(void)` |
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
    BB0["Block 0\n0x507410\n0x507429"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x507410 | 0x507429 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4dd4a0, 8) |
| call_arg | callee: (ram, 0x4f0000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00507410["FUN_00507410"]
    FUN_00748710_caller["FUN_00748710"]
    FUN_00748710_caller --> FUN_00507410
    FUN_004dd4a0_callee["FUN_004dd4a0"]
    FUN_00507410 -->|"call"| FUN_004dd4a0_callee
    FUN_004f0000_callee["FUN_004f0000"]
    FUN_00507410 -->|"call"| FUN_004f0000_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00748710` | `—` | `0x748710` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004dd4a0` | `—` | `0x4dd4a0` | `0x50741f` | No | No |  |
| `FUN_004f0000` | `—` | `0x4f0000` | `0x507429` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x748cf6` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
