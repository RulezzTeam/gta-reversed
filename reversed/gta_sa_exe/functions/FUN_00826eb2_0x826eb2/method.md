# Function: `FUN_00826eb2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x826eb2` |
| **Signature** | `undefined FUN_00826eb2(void)` |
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
    BB0["Block 0\n0x826eb2\n0x826ec3"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x826eb2 | 0x826ec3 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x825136, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00826eb2["FUN_00826eb2"]
    FUN_00821397_caller["FUN_00821397"]
    FUN_00821397_caller --> FUN_00826eb2
    __controlfp_callee["__controlfp"]
    FUN_00826eb2 -->|"call"| __controlfp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00821397` | `—` | `0x821397` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__controlfp` | `—` | `0x825136` | `0x826ebc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8213a6` | FUN_00821397 | — | UNCONDITIONAL_CALL | Yes | Yes |
