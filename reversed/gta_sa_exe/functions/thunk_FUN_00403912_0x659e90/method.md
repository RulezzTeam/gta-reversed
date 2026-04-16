# Function: `thunk_FUN_00403912`

| Property | Value |
| -------- | ----- |
| **Address** | `0x659e90` |
| **Signature** | `undefined thunk_FUN_00403912(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00403912` @ `0x403912` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x659e91\n0x659e91"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x659e91 | 0x659e91 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x403912, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00403912["thunk_FUN_00403912"]
    FUN_0065a830_caller["FUN_0065a830"]
    FUN_0065a830_caller --> thunk_FUN_00403912
    FUN_0065a8f0_caller["FUN_0065a8f0"]
    FUN_0065a8f0_caller --> thunk_FUN_00403912
    FUN_00403912_callee["FUN_00403912"]
    thunk_FUN_00403912 -->|"call"| FUN_00403912_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0065a830` | `—` | `0x65a830` |
| `FUN_0065a8f0` | `—` | `0x65a8f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00403912` | `—` | `0x403912` | `0x659e91` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65a87f` | FUN_0065a830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a8ae` | FUN_0065a830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a8c4` | FUN_0065a830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a8da` | FUN_0065a830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a966` | FUN_0065a8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a97c` | FUN_0065a8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
