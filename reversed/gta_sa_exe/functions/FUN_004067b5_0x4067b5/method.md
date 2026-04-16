# Function: `FUN_004067b5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4067b5` |
| **Signature** | `undefined FUN_004067b5(void)` |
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
    BB0["Block 0\n0x4067b5\n0x4067bb"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4067b5 | 0x4067bb | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e1eba, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004067b5["FUN_004067b5"]
    FUN_004e1cc0_caller["FUN_004e1cc0"]
    FUN_004e1cc0_caller --> FUN_004067b5
    FUN_004e1eba_callee["FUN_004e1eba"]
    FUN_004067b5 -->|"call"| FUN_004e1eba_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e1cc0` | `—` | `0x4e1cc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004e1eba` | `—` | `0x4e1eba` | `0x4067bb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e1eb5` | FUN_004e1cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
