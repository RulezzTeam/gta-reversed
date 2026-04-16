# Function: `FUN_004439d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4439d0` |
| **Signature** | `undefined FUN_004439d0(void)` |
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
    BB0["Block 0\n0x4439d0\n0x4439d9"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4439d0 | 0x4439d9 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40a12f, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004439d0["FUN_004439d0"]
    FUN_004453d0_caller["FUN_004453d0"]
    FUN_004453d0_caller --> FUN_004439d0
    FUN_00444817_caller["FUN_00444817"]
    FUN_00444817_caller --> FUN_004439d0
    FUN_0040a12f_callee["FUN_0040a12f"]
    FUN_004439d0 -->|"call"| FUN_0040a12f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004453d0` | `—` | `0x4453d0` |
| `FUN_00444817` | `—` | `0x444817` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040a12f` | `—` | `0x40a12f` | `0x4439d9` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4453f3` | FUN_004453d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4448be` | FUN_00444817 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4448fb` | FUN_00444817 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444a53` | FUN_00444817 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444a69` | FUN_00444817 | — | UNCONDITIONAL_CALL | Yes | Yes |
