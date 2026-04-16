# Function: `thunk_FUN_00401976`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c3870` |
| **Signature** | `undefined thunk_FUN_00401976(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00401976` @ `0x401976` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c3871\n0x4c3871"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c3871 | 0x4c3871 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401976, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00401976["thunk_FUN_00401976"]
    FUN_004c3f10_caller["FUN_004c3f10"]
    FUN_004c3f10_caller --> thunk_FUN_00401976
    FUN_004c4220_caller["FUN_004c4220"]
    FUN_004c4220_caller --> thunk_FUN_00401976
    FUN_00401976_callee["FUN_00401976"]
    thunk_FUN_00401976 -->|"call"| FUN_00401976_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3f10` | `—` | `0x4c3f10` |
| `FUN_004c4220` | `—` | `0x4c4220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401976` | `—` | `0x401976` | `0x4c3871` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c4144` | FUN_004c3f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4176` | FUN_004c3f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c41b3` | FUN_004c3f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4288` | FUN_004c4220 | — | UNCONDITIONAL_CALL | Yes | Yes |
