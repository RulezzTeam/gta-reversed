# Function: `FUN_00401349`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401349` |
| **Signature** | `undefined FUN_00401349(void)` |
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
    BB0["Block 0\n0x401349\n0x401350"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401349 | 0x401350 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x415cfa, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401349["FUN_00401349"]
    FUN_00415cf0_caller["FUN_00415cf0"]
    FUN_00415cf0_caller --> FUN_00401349
    FUN_00415cfa_callee["FUN_00415cfa"]
    FUN_00401349 -->|"call"| FUN_00415cfa_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00415cf0` | `—` | `0x415cf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00415cfa` | `—` | `0x415cfa` | `0x401350` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x415cf5` | FUN_00415cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
