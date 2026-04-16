# Function: `FUN_00409b78`

| Property | Value |
| -------- | ----- |
| **Address** | `0x409b78` |
| **Signature** | `undefined FUN_00409b78(void)` |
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
    BB0["Block 0\n0x409b78\n0x409b88"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x409b78 | 0x409b88 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x728375, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00409b78["FUN_00409b78"]
    FUN_00728350_caller["FUN_00728350"]
    FUN_00728350_caller --> FUN_00409b78
    FUN_00728375_callee["FUN_00728375"]
    FUN_00409b78 -->|"call"| FUN_00728375_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00728350` | `—` | `0x728350` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00728375` | `—` | `0x728375` | `0x409b88` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x728370` | FUN_00728350 | — | UNCONDITIONAL_CALL | Yes | Yes |
