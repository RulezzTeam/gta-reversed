# Function: `thunk_FUN_005c6b90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cfe00` |
| **Signature** | `undefined thunk_FUN_005c6b90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_005c6b90` @ `0x5c6b90` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5c6b90\n0x5cfe00"]
    BB1["Block 1\n0x5c6b9f\n0x5c6ba3"]
    BB2["Block 2\n0x5c6ba6\n0x5c6bae"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c6b90 | 0x5cfe00 | 0 | 2 |
| 1 | 0x5c6b9f | 0x5c6ba3 | 1 | 1 |
| 2 | 0x5c6ba6 | 0x5c6bae | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_005c6b90["thunk_FUN_005c6b90"]
    FUN_005d0684_caller["FUN_005d0684"]
    FUN_005d0684_caller --> thunk_FUN_005c6b90
    FUN_005d05f0_caller["FUN_005d05f0"]
    FUN_005d05f0_caller --> thunk_FUN_005c6b90
    None_callee[""]
    thunk_FUN_005c6b90 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d0684` | `—` | `0x5d0684` |
| `FUN_005d05f0` | `—` | `0x5d05f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c6ba0` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d0644` | FUN_005d05f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d0676` | FUN_005d05f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d0726` | FUN_005d0684 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x5c6b90` | FUN_005c6b90 | thunk_FUN_005c6b90 | — | UNCONDITIONAL_JUMP | No | Yes |
