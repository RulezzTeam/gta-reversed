# Function: `FUN_00553e40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x553e40` |
| **Signature** | `undefined FUN_00553e40(void)` |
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
    BB0["Block 0\n0x553e40\n0x553e44"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x553e40 | 0x553e44 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401fc0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00553e40["FUN_00553e40"]
    FUN_00553f40_caller["FUN_00553f40"]
    FUN_00553f40_caller --> FUN_00553e40
    FUN_00553f00_caller["FUN_00553f00"]
    FUN_00553f00_caller --> FUN_00553e40
    FUN_00554fa0_caller["FUN_00554fa0"]
    FUN_00554fa0_caller --> FUN_00553e40
    FUN_00553f20_caller["FUN_00553f20"]
    FUN_00553f20_caller --> FUN_00553e40
    FUN_00401fc0_callee["FUN_00401fc0"]
    FUN_00553e40 -->|"call"| FUN_00401fc0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00553f40` | `—` | `0x553f40` |
| `FUN_00553f00` | `—` | `0x553f00` |
| `FUN_00554fa0` | `—` | `0x554fa0` |
| `FUN_00553f20` | `—` | `0x553f20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401fc0` | `—` | `0x401fc0` | `0x553e44` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x553f09` | FUN_00553f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553f29` | FUN_00553f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553f49` | FUN_00553f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x554fd2` | FUN_00554fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
