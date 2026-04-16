# Function: `FUN_005f7340`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f7340` |
| **Signature** | `undefined FUN_005f7340(void)` |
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
    BB0["Block 0\n0x5f7340\n0x5f7345"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f7340 | 0x5f7345 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4037e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005f7340["FUN_005f7340"]
    FUN_006043a0_caller["FUN_006043a0"]
    FUN_006043a0_caller --> FUN_005f7340
    FUN_00468560_caller["FUN_00468560"]
    FUN_00468560_caller --> FUN_005f7340
    FUN_004037e0_callee["FUN_004037e0"]
    FUN_005f7340 -->|"call"| FUN_004037e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006043a0` | `—` | `0x6043a0` |
| `FUN_00468560` | `—` | `0x468560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004037e0` | `—` | `0x4037e0` | `0x5f7345` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x604457` | FUN_006043a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4972d6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468825` | FUN_00468560 | — | UNCONDITIONAL_CALL | Yes | Yes |
