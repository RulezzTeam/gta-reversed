# Function: `FUN_004017ad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4017ad` |
| **Signature** | `undefined FUN_004017ad(void)` |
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
    BB0["Block 0\n0x4017ad\n0x4017bd"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4017ad | 0x4017bd | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72d9f8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004017ad["FUN_004017ad"]
    FUN_0072d9f0_caller["FUN_0072d9f0"]
    FUN_0072d9f0_caller --> FUN_004017ad
    FUN_0072d9f8_callee["FUN_0072d9f8"]
    FUN_004017ad -->|"call"| FUN_0072d9f8_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0072d9f0` | `—` | `0x72d9f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0072d9f8` | `—` | `0x72d9f8` | `0x4017bd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x72d9f3` | FUN_0072d9f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
