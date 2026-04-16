# Function: `FUN_005073b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5073b0` |
| **Signature** | `undefined FUN_005073b0(void)` |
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
    BB0["Block 0\n0x5073b0\n0x5073b6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5073b0 | 0x5073b6 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ee960, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005073b0["FUN_005073b0"]
    FUN_00557530_caller["FUN_00557530"]
    FUN_00557530_caller --> FUN_005073b0
    FUN_004ee960_callee["FUN_004ee960"]
    FUN_005073b0 -->|"call"| FUN_004ee960_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00557530` | `—` | `0x557530` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ee960` | `—` | `0x4ee960` | `0x5073b6` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x557a3f` | FUN_00557530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x557aea` | FUN_00557530 | — | UNCONDITIONAL_CALL | Yes | Yes |
