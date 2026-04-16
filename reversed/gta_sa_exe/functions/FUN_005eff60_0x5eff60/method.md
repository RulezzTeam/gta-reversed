# Function: `FUN_005eff60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5eff60` |
| **Signature** | `undefined FUN_005eff60(void)` |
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
    BB0["Block 0\n0x5eff60\n0x5eff66"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5eff60 | 0x5eff66 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e56d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005eff60["FUN_005eff60"]
    FUN_0043b9a0_caller["FUN_0043b9a0"]
    FUN_0043b9a0_caller --> FUN_005eff60
    FUN_004e56d0_callee["FUN_004e56d0"]
    FUN_005eff60 -->|"call"| FUN_004e56d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0043b9a0` | `—` | `0x43b9a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004e56d0` | `—` | `0x4e56d0` | `0x5eff66` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x620aa9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47772a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48acfe` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b9c9` | FUN_0043b9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
