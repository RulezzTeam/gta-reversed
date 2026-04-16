# Function: `FUN_00403c75`

| Property | Value |
| -------- | ----- |
| **Address** | `0x403c75` |
| **Signature** | `undefined FUN_00403c75(void)` |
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
    BB0["Block 0\n0x403c75\n0x403c7b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x403c75 | 0x403c7b | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4abae9, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00403c75["FUN_00403c75"]
    FUN_004abac0_caller["FUN_004abac0"]
    FUN_004abac0_caller --> FUN_00403c75
    FUN_004abae9_callee["FUN_004abae9"]
    FUN_00403c75 -->|"call"| FUN_004abae9_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004abac0` | `—` | `0x4abac0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004abae9` | `—` | `0x4abae9` | `0x403c7b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4abae4` | FUN_004abac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
