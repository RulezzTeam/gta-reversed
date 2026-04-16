# Function: `thunk_FUN_01569b90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x448660` |
| **Signature** | `undefined thunk_FUN_01569b90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01569b90` @ `0x1569b90` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x448660\n0x1569bd7"]
    BB1["Block 1\n0x1569bd9\n0x1569bd9"]
    BB2["Block 2\n0x1569be3\n0x1569be5"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x448660 | 0x1569bd7 | 0 | 2 |
| 1 | 0x1569bd9 | 0x1569bd9 | 1 | 1 |
| 2 | 0x1569be3 | 0x1569be5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x5e6080, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01569b90["thunk_FUN_01569b90"]
    FUN_0044aa50_caller["FUN_0044aa50"]
    FUN_0044aa50_caller --> thunk_FUN_01569b90
    FUN_0056e210_callee["FUN_0056e210"]
    thunk_FUN_01569b90 -->|"call"| FUN_0056e210_callee
    FUN_00743c60_callee["FUN_00743c60"]
    thunk_FUN_01569b90 -->|"call"| FUN_00743c60_callee
    FUN_005e6080_callee["FUN_005e6080"]
    thunk_FUN_01569b90 -->|"call"| FUN_005e6080_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0044aa50` | `—` | `0x44aa50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x1569b94` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x1569b9f` | No | No |  |
| `FUN_005e6080` | `—` | `0x5e6080` | `0x1569bb2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x44b6d4` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1569b90` | FUN_01569b90 | thunk_FUN_01569b90 | — | UNCONDITIONAL_JUMP | No | Yes |
