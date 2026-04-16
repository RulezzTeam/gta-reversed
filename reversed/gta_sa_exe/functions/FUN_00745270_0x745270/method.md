# Function: `FUN_00745270`

| Property | Value |
| -------- | ----- |
| **Address** | `0x745270` |
| **Signature** | `undefined FUN_00745270(void)` |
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
    BB0["Block 0\n0x745270\n0x7452a5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x745270 | 0x7452a5 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `DVar1` | local | 1 |
| `tStack_8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x858318, 8) |
| call_arg | callee: (ram, 0x858314, 8) |
| call_arg | callee: (ram, 0x858310, 8) |
| call_arg | callee: (ram, 0x85830c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00745270["FUN_00745270"]
    None_callee[""]
    FUN_00745270 -->|"call"| None_callee
    None_callee[""]
    FUN_00745270 -->|"call"| None_callee
    None_callee[""]
    FUN_00745270 -->|"call"| None_callee
    None_callee[""]
    FUN_00745270 -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858318` | `—` | `0x858318` | `0x74527b` | No | No |  |
| `0x858314` | `—` | `0x858314` | `0x745286` | No | No |  |
| `0x858310` | `—` | `0x858310` | `0x74528c` | No | No |  |
| `0x85830c` | `—` | `0x85830c` | `0x745299` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x619410` | thunk_FUN_00745270 | — | UNCONDITIONAL_JUMP | No | Yes |
