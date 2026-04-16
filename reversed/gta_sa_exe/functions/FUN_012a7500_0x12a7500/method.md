# Function: `FUN_012a7500`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a7500` |
| **Signature** | `undefined FUN_012a7500(void)` |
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
    BB0["Block 0\n0x12a7500\n0x12a7512"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a7500 | 0x12a7512 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a7a00, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012a7500["FUN_012a7500"]
    FUN_012a74b0_caller["FUN_012a74b0"]
    FUN_012a74b0_caller --> FUN_012a7500
    FUN_012aa050_caller["FUN_012aa050"]
    FUN_012aa050_caller --> FUN_012a7500
    FUN_012a7a00_callee["FUN_012a7a00"]
    FUN_012a7500 -->|"call"| FUN_012a7a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a74b0` | `—` | `0x12a74b0` |
| `FUN_012aa050` | `—` | `0x12aa050` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a7a00` | `—` | `0x12a7a00` | `0x12a750a` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a74ba` | FUN_012a74b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aa0a9` | FUN_012aa050 | — | UNCONDITIONAL_CALL | Yes | Yes |
