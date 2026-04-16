# Function: `thunk_FUN_01568d90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x461100` |
| **Signature** | `undefined thunk_FUN_01568d90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01568d90` @ `0x1568d90` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x461100\n0x1568d9c"]
    BB1["Block 1\n0x1568da1\n0x1568da1"]
    BB2["Block 2\n0x1568da3\n0x1568de9"]
    BB3["Block 3\n0x1568dec\n0x1568df7"]
    BB4["Block 4\n0x1568df9\n0x1568df9"]
    BB5["Block 5\n0x1568da1\n0x1568da1"]
    BB0 -->|"fallthrough"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB5 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x461100 | 0x1568d9c | 0 | 1 |
| 1 | 0x1568da1 | 0x1568da1 | 2 | 2 |
| 2 | 0x1568da3 | 0x1568de9 | 1 | 1 |
| 3 | 0x1568dec | 0x1568df7 | 2 | 2 |
| 4 | 0x1568df9 | 0x1568df9 | 1 | 0 |
| 5 | 0x1568da1 | 0x1568da1 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 1 |
| `iVar2` | local | 3 |
| `puVar1` | local | 3 |
| `puVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000080, 4) |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| call_arg | callee: (ram, 0x5389d0, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01568d90["thunk_FUN_01568d90"]
    FUN_005ba1a0_caller["FUN_005ba1a0"]
    FUN_005ba1a0_caller --> thunk_FUN_01568d90
    FUN_0053bcf0_caller["FUN_0053bcf0"]
    FUN_0053bcf0_caller --> thunk_FUN_01568d90
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    thunk_FUN_01568d90 -->|"call"| thunk_FUN_008232d8_callee
    FUN_00538950_callee["FUN_00538950"]
    thunk_FUN_01568d90 -->|"call"| FUN_00538950_callee
    FUN_00538950_callee["FUN_00538950"]
    thunk_FUN_01568d90 -->|"call"| FUN_00538950_callee
    _fclose_callee["_fclose"]
    thunk_FUN_01568d90 -->|"call"| _fclose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ba1a0` | `—` | `0x5ba1a0` |
| `FUN_0053bcf0` | `—` | `0x53bcf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x1568db5` | No | Yes | FUN_008232d8 |
| `FUN_00538950` | `—` | `0x538950` | `0x1568dc4` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x1568dd4` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x1568dda` | No | Yes | _fclose |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53be13` | FUN_0053bcf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba2df` | FUN_005ba1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1568d90` | FUN_01568d90 | thunk_FUN_01568d90 | — | UNCONDITIONAL_JUMP | No | Yes |
