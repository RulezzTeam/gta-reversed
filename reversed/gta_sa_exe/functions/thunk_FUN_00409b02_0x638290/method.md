# Function: `thunk_FUN_00409b02`

| Property | Value |
| -------- | ----- |
| **Address** | `0x638290` |
| **Signature** | `undefined thunk_FUN_00409b02(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00409b02` @ `0x409b02` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x638291\n0x638291"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x638291 | 0x638291 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x409b02, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00409b02["thunk_FUN_00409b02"]
    FUN_00639cb0_caller["FUN_00639cb0"]
    FUN_00639cb0_caller --> thunk_FUN_00409b02
    FUN_00409b02_callee["FUN_00409b02"]
    thunk_FUN_00409b02 -->|"call"| FUN_00409b02_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00639cb0` | `—` | `0x639cb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00409b02` | `—` | `0x409b02` | `0x638291` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x639d8d` | FUN_00639cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639dc2` | FUN_00639cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639e11` | FUN_00639cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639a6a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639a93` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639aed` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639ad4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639b39` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639b4e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639b6d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639b7f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639b94` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
