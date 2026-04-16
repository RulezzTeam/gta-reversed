# Function: `thunk_FUN_0040216c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6560e0` |
| **Signature** | `undefined thunk_FUN_0040216c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0040216c` @ `0x40216c` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6560e1\n0x6560e1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6560e1 | 0x6560e1 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40216c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0040216c["thunk_FUN_0040216c"]
    FUN_00657af0_caller["FUN_00657af0"]
    FUN_00657af0_caller --> thunk_FUN_0040216c
    FUN_0040216c_callee["FUN_0040216c"]
    thunk_FUN_0040216c -->|"call"| FUN_0040216c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00657af0` | `—` | `0x657af0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040216c` | `—` | `0x40216c` | `0x6560e1` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x657b21` | FUN_00657af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x657b4a` | FUN_00657af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65639c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
