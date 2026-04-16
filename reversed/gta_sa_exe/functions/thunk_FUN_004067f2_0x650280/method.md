# Function: `thunk_FUN_004067f2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x650280` |
| **Signature** | `undefined thunk_FUN_004067f2(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_004067f2` @ `0x4067f2` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x650281\n0x650281"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x650281 | 0x650281 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4067f2, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_004067f2["thunk_FUN_004067f2"]
    FUN_00613a00_caller["FUN_00613a00"]
    FUN_00613a00_caller --> thunk_FUN_004067f2
    FUN_004067f2_callee["FUN_004067f2"]
    thunk_FUN_004067f2 -->|"call"| FUN_004067f2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00613a00` | `—` | `0x613a00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004067f2` | `—` | `0x4067f2` | `0x650281` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x613ba7` | FUN_00613a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
