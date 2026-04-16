# Function: `FUN_005f3640`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f3640` |
| **Signature** | `undefined FUN_005f3640(void)` |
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
    BB0["Block 0\n0x5f3640\n0x5f364b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f3640 | 0x5f364b | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f1e70, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005f3640["FUN_005f3640"]
    FUN_00653f90_caller["FUN_00653f90"]
    FUN_00653f90_caller --> FUN_005f3640
    FUN_00604500_caller["FUN_00604500"]
    FUN_00604500_caller --> FUN_005f3640
    FUN_005f1e70_callee["FUN_005f1e70"]
    FUN_005f3640 -->|"call"| FUN_005f1e70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00653f90` | `—` | `0x653f90` |
| `FUN_00604500` | `—` | `0x604500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f1e70` | `—` | `0x5f1e70` | `0x5f364b` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x653fb9` | FUN_00653f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604944` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604a34` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6565ab` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
