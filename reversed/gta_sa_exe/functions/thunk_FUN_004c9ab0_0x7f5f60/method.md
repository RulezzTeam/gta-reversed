# Function: `thunk_FUN_004c9ab0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f5f60` |
| **Signature** | `undefined thunk_FUN_004c9ab0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_004c9ab0` @ `0x4c9ab0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4c9ab0\n0x7f5f60"]
    BB1["Block 1\n0x4c9ada\n0x4c9ae5"]
    BB2["Block 2\n0x4c9aea\n0x4c9aea"]
    BB3["Block 3\n0x4c9aec\n0x4c9e76"]
    BB4["Block 4\n0x4c9aea\n0x4c9aea"]
    BB5["Block 5\n0x4c9ad6\n0x4c9ad9"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c9ab0 | 0x7f5f60 | 0 | 2 |
| 1 | 0x4c9ada | 0x4c9ae5 | 1 | 1 |
| 2 | 0x4c9aea | 0x4c9aea | 2 | 2 |
| 3 | 0x4c9aec | 0x4c9e76 | 1 | 0 |
| 4 | 0x4c9aea | 0x4c9aea | 1 | 1 |
| 5 | 0x4c9ad6 | 0x4c9ad9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7fb0b0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_004c9ab0["thunk_FUN_004c9ab0"]
    FUN_007f3170_caller["FUN_007f3170"]
    FUN_007f3170_caller --> thunk_FUN_004c9ab0
    FUN_007fb0b0_callee["FUN_007fb0b0"]
    thunk_FUN_004c9ab0 -->|"call"| FUN_007fb0b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007f3170` | `—` | `0x7f3170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007fb0b0` | `—` | `0x7fb0b0` | `0x4c9ac5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f3464` | FUN_007f3170 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x4c9ab0` | FUN_004c9ab0 | thunk_FUN_004c9ab0 | — | UNCONDITIONAL_JUMP | No | Yes |
