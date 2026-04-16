# Function: `FUN_00459350`

| Property | Value |
| -------- | ----- |
| **Address** | `0x459350` |
| **Signature** | `undefined FUN_00459350(void)` |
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
    BB0["Block 0\n0x459350\n0x459353"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x459350 | 0x459353 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x406a51, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00459350["FUN_00459350"]
    FUN_00459b30_caller["FUN_00459b30"]
    FUN_00459b30_caller --> FUN_00459350
    FUN_007223d0_caller["FUN_007223d0"]
    FUN_007223d0_caller --> FUN_00459350
    FUN_00406a51_callee["FUN_00406a51"]
    FUN_00459350 -->|"call"| FUN_00406a51_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00459b30` | `—` | `0x459b30` |
| `FUN_007223d0` | `—` | `0x7223d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00406a51` | `—` | `0x406a51` | `0x459353` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x459b9c` | FUN_00459b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x459be8` | FUN_00459b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72259e` | FUN_007223d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
