# Function: `thunk_FUN_0040a472`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f63f0` |
| **Signature** | `undefined thunk_FUN_0040a472(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0040a472` @ `0x40a472` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f63f1\n0x5f63f1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f63f1 | 0x5f63f1 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40a472, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0040a472["thunk_FUN_0040a472"]
    Unwind_0083ed26_caller["Unwind@0083ed26"]
    Unwind_0083ed26_caller --> thunk_FUN_0040a472
    Unwind_0083ec50_caller["Unwind@0083ec50"]
    Unwind_0083ec50_caller --> thunk_FUN_0040a472
    FUN_005f63d0_caller["FUN_005f63d0"]
    FUN_005f63d0_caller --> thunk_FUN_0040a472
    FUN_0040a472_callee["FUN_0040a472"]
    thunk_FUN_0040a472 -->|"call"| FUN_0040a472_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@0083ed26` | `—` | `0x83ed26` |
| `Unwind@0083ec50` | `—` | `0x83ec50` |
| `FUN_005f63d0` | `—` | `0x5f63d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040a472` | `—` | `0x40a472` | `0x5f63f1` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83ec53` | Unwind@0083ec50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ed29` | Unwind@0083ed26 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f63d3` | FUN_005f63d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
