# Function: `FUN_00535e90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x535e90` |
| **Signature** | `undefined FUN_00535e90(void)` |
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
    BB0["Block 0\n0x535e90\n0x535e92"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x535e90 | 0x535e92 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x406f55, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00535e90["FUN_00535e90"]
    FUN_00532560_caller["FUN_00532560"]
    FUN_00532560_caller --> FUN_00535e90
    FUN_00536c20_caller["FUN_00536c20"]
    FUN_00536c20_caller --> FUN_00535e90
    FUN_00542450_caller["FUN_00542450"]
    FUN_00542450_caller --> FUN_00535e90
    Unwind_0083c960_caller["Unwind@0083c960"]
    Unwind_0083c960_caller --> FUN_00535e90
    Unwind_0083c980_caller["Unwind@0083c980"]
    Unwind_0083c980_caller --> FUN_00535e90
    FUN_00406f55_callee["FUN_00406f55"]
    FUN_00535e90 -->|"call"| FUN_00406f55_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00532560` | `—` | `0x532560` |
| `FUN_00536c20` | `—` | `0x536c20` |
| `FUN_00542450` | `—` | `0x542450` |
| `Unwind@0083c960` | `—` | `0x83c960` |
| `Unwind@0083c980` | `—` | `0x83c980` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00406f55` | `—` | `0x406f55` | `0x535e92` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5424aa` | FUN_00542450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c963` | Unwind@0083c960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c983` | Unwind@0083c980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x532566` | FUN_00532560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x404180` | thunk_FUN_00535e90 | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x536c23` | FUN_00536c20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x537a70` | thunk_FUN_00535e90 | — | UNCONDITIONAL_JUMP | No | Yes |
