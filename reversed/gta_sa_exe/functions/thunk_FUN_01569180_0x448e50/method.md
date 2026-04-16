# Function: `thunk_FUN_01569180`

| Property | Value |
| -------- | ----- |
| **Address** | `0x448e50` |
| **Signature** | `undefined thunk_FUN_01569180(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01569180` @ `0x1569180` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x448e50\n0x1569191"]
    BB1["Block 1\n0x15691b0\n0x15691c8"]
    BB2["Block 2\n0x1569193\n0x15691ad"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x448e50 | 0x1569191 | 0 | 2 |
| 1 | 0x15691b0 | 0x15691c8 | 1 | 0 |
| 2 | 0x1569193 | 0x15691ad | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 3 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x448d30, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x448d30, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01569180["thunk_FUN_01569180"]
    FUN_0044aa50_caller["FUN_0044aa50"]
    FUN_0044aa50_caller --> thunk_FUN_01569180
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    thunk_FUN_01569180 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    thunk_FUN_01569180 -->|"call"| FUN_0056e0d0_callee
    FUN_00448d30_callee["FUN_00448d30"]
    thunk_FUN_01569180 -->|"call"| FUN_00448d30_callee
    FUN_0056e210_callee["FUN_0056e210"]
    thunk_FUN_01569180 -->|"call"| FUN_0056e210_callee
    FUN_00448d30_callee["FUN_00448d30"]
    thunk_FUN_01569180 -->|"call"| FUN_00448d30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0044aa50` | `—` | `0x44aa50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x1569187` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x156919c` | No | No |  |
| `FUN_00448d30` | `—` | `0x448d30` | `0x15691a7` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x15691b7` | No | No |  |
| `FUN_00448d30` | `—` | `0x448d30` | `0x15691c2` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x44c35f` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44b40f` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44bdb7` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44bdfb` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44ad52` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1569180` | FUN_01569180 | thunk_FUN_01569180 | — | UNCONDITIONAL_JUMP | No | Yes |
