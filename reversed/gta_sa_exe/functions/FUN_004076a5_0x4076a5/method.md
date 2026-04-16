# Function: `FUN_004076a5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4076a5` |
| **Signature** | `undefined FUN_004076a5(void)` |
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
    BB0["Block 0\n0x4076a5\n0x4076ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4076a5 | 0x4076ac | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x424013, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004076a5["FUN_004076a5"]
    FUN_00424000_caller["FUN_00424000"]
    FUN_00424000_caller --> FUN_004076a5
    FUN_00424013_callee["FUN_00424013"]
    FUN_004076a5 -->|"call"| FUN_00424013_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00424000` | `—` | `0x424000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00424013` | `—` | `0x424013` | `0x4076ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x42400e` | FUN_00424000 | — | UNCONDITIONAL_CALL | Yes | Yes |
