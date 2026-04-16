# Function: `FUN_00545980`

| Property | Value |
| -------- | ----- |
| **Address** | `0x545980` |
| **Signature** | `undefined FUN_00545980(void)` |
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
    BB0["Block 0\n0x545980\n0x545994"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x545980 | 0x545994 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x402245, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00545980["FUN_00545980"]
    FUN_0054ba60_caller["FUN_0054ba60"]
    FUN_0054ba60_caller --> FUN_00545980
    FUN_0054cff0_caller["FUN_0054cff0"]
    FUN_0054cff0_caller --> FUN_00545980
    FUN_00402245_callee["FUN_00402245"]
    FUN_00545980 -->|"call"| FUN_00402245_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0054ba60` | `—` | `0x54ba60` |
| `FUN_0054cff0` | `—` | `0x54cff0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00402245` | `—` | `0x402245` | `0x545994` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x54c066` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54c328` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54c523` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54d2c9` | FUN_0054cff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54d449` | FUN_0054cff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54d51d` | FUN_0054cff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
