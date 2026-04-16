# Function: `FUN_004acdd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4acdd0` |
| **Signature** | `undefined FUN_004acdd0(void)` |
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
    BB0["Block 0\n0x4acdd0\n0x4acdd2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4acdd0 | 0x4acdd2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x406a96, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004acdd0["FUN_004acdd0"]
    Unwind_0083e97f_caller["Unwind@0083e97f"]
    Unwind_0083e97f_caller --> FUN_004acdd0
    FUN_004b59d0_caller["FUN_004b59d0"]
    FUN_004b59d0_caller --> FUN_004acdd0
    FUN_00604500_caller["FUN_00604500"]
    FUN_00604500_caller --> FUN_004acdd0
    FUN_00406a96_callee["FUN_00406a96"]
    FUN_004acdd0 -->|"call"| FUN_00406a96_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@0083e97f` | `—` | `0x83e97f` |
| `FUN_004b59d0` | `—` | `0x4b59d0` |
| `FUN_00604500` | `—` | `0x604500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00406a96` | `—` | `0x406a96` | `0x4acdd2` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83e985` | Unwind@0083e97f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b59d4` | FUN_004b59d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6050fb` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
