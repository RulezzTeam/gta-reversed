# Function: `FUN_006f4040`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f4040` |
| **Signature** | `undefined FUN_006f4040(void)` |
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
    BB0["Block 0\n0x6f4040\n0x6f4042"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f4040 | 0x6f4042 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x407dd5, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006f4040["FUN_006f4040"]
    FUN_006a9d70_caller["FUN_006a9d70"]
    FUN_006a9d70_caller --> FUN_006f4040
    FUN_006aab58_caller["FUN_006aab58"]
    FUN_006aab58_caller --> FUN_006f4040
    FUN_006f1180_caller["FUN_006f1180"]
    FUN_006f1180_caller --> FUN_006f4040
    FUN_00407dd5_callee["FUN_00407dd5"]
    FUN_006f4040 -->|"call"| FUN_00407dd5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a9d70` | `—` | `0x6a9d70` |
| `FUN_006aab58` | `—` | `0x6aab58` |
| `FUN_006f1180` | `—` | `0x6f1180` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00407dd5` | `—` | `0x407dd5` | `0x6f4042` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ac194` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a9f91` | FUN_006a9d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f142c` | FUN_006f1180 | — | UNCONDITIONAL_CALL | Yes | Yes |
