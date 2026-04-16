# Function: `FUN_00465a40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x465a40` |
| **Signature** | `undefined FUN_00465a40(void)` |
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
    BB0["Block 0\n0x465a40\n0x465a42"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x465a40 | 0x465a42 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401554, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00465a40["FUN_00465a40"]
    FUN_0053c900_caller["FUN_0053c900"]
    FUN_0053c900_caller --> FUN_00465a40
    FUN_00468560_caller["FUN_00468560"]
    FUN_00468560_caller --> FUN_00465a40
    FUN_00401554_callee["FUN_00401554"]
    FUN_00465a40 -->|"call"| FUN_00401554_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c900` | `—` | `0x53c900` |
| `FUN_00468560` | `—` | `0x468560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401554` | `—` | `0x401554` | `0x465a42` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53cadd` | FUN_0053c900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4841bb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468c91` | FUN_00468560 | — | UNCONDITIONAL_CALL | Yes | Yes |
