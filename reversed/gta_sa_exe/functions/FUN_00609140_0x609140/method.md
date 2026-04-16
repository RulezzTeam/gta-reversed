# Function: `FUN_00609140`

| Property | Value |
| -------- | ----- |
| **Address** | `0x609140` |
| **Signature** | `undefined FUN_00609140(void)` |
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
    BB0["Block 0\n0x609140\n0x609142"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x609140 | 0x609142 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4021bc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00609140["FUN_00609140"]
    Unwind_0083ecf6_caller["Unwind@0083ecf6"]
    Unwind_0083ecf6_caller --> FUN_00609140
    FUN_0060c840_caller["FUN_0060c840"]
    FUN_0060c840_caller --> FUN_00609140
    FUN_00609230_caller["FUN_00609230"]
    FUN_00609230_caller --> FUN_00609140
    FUN_004021bc_callee["FUN_004021bc"]
    FUN_00609140 -->|"call"| FUN_004021bc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@0083ecf6` | `—` | `0x83ecf6` |
| `FUN_0060c840` | `—` | `0x60c840` |
| `FUN_00609230` | `—` | `0x609230` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004021bc` | `—` | `0x4021bc` | `0x609142` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83ecf9` | Unwind@0083ecf6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609233` | FUN_00609230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60cc2b` | FUN_0060c840 | — | UNCONDITIONAL_CALL | Yes | Yes |
