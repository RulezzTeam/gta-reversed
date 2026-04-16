# Function: `thunk_FUN_005052b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5052b0` |
| **Signature** | `undefined thunk_FUN_005052b8(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_005052b8` @ `0x5052b8` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5052b3\n0x5052b3"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5052b3 | 0x5052b3 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4064bf, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_005052b8["thunk_FUN_005052b8"]
    FUN_00507c30_caller["FUN_00507c30"]
    FUN_00507c30_caller --> thunk_FUN_005052b8
    FUN_00507cb0_caller["FUN_00507cb0"]
    FUN_00507cb0_caller --> thunk_FUN_005052b8
    FUN_00507a90_caller["FUN_00507a90"]
    FUN_00507a90_caller --> thunk_FUN_005052b8
    thunk_FUN_005052b8_callee["thunk_FUN_005052b8"]
    thunk_FUN_005052b8 -->|"call"| thunk_FUN_005052b8_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00507c30` | `—` | `0x507c30` |
| `FUN_00507cb0` | `—` | `0x507cb0` |
| `FUN_00507a90` | `—` | `0x507a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_005052b8` | `—` | `0x4064bf` | `0x5052b3` | No | Yes | FUN_005052b8 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x507d50` | FUN_00507cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507c81` | FUN_00507c30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507be5` | FUN_00507a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
