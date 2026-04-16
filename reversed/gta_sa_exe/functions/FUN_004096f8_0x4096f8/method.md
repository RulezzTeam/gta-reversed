# Function: `FUN_004096f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4096f8` |
| **Signature** | `undefined FUN_004096f8(void)` |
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
    BB0["Block 0\n0x4096f8\n0x4096ff"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4096f8 | 0x4096ff | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f397b, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004096f8["FUN_004096f8"]
    FUN_005f3970_caller["FUN_005f3970"]
    FUN_005f3970_caller --> FUN_004096f8
    FUN_005f397b_callee["FUN_005f397b"]
    FUN_004096f8 -->|"call"| FUN_005f397b_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005f3970` | `—` | `0x5f3970` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f397b` | `—` | `0x5f397b` | `0x4096ff` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f3976` | FUN_005f3970 | — | UNCONDITIONAL_CALL | Yes | Yes |
