# Function: `thunk_FUN_012a5e38`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a5e20` |
| **Signature** | `undefined thunk_FUN_012a5e38(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_012a5e38` @ `0x12a5e38` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x12a5e20\n0x12a5e3f"]
    BB1["Block 1\n0x12a5e41\n0x12a5e66"]
    BB2["Block 2\n0x12a5e68\n0x12a5ead"]
    BB3["Block 3\n0x12a5eb3\n0x12a5eba"]
    BB4["Block 4\n0x12a5edc\n0x12a5ee2"]
    BB5["Block 5\n0x12a5ebc\n0x12a5ed4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a5e20 | 0x12a5e3f | 0 | 2 |
| 1 | 0x12a5e41 | 0x12a5e66 | 1 | 2 |
| 2 | 0x12a5e68 | 0x12a5ead | 1 | 1 |
| 3 | 0x12a5eb3 | 0x12a5eba | 3 | 2 |
| 4 | 0x12a5edc | 0x12a5ee2 | 1 | 0 |
| 5 | 0x12a5ebc | 0x12a5ed4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `pcVar3` | local | 2 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x155762a, 4) |
| call_arg | callee: (ram, 0x1557622, 4) |
| call_arg | callee: (ram, 0x12a5b00, 8) |
| call_arg | callee: (ram, 0x1422d10, 4) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_012a5e38["thunk_FUN_012a5e38"]
    FUN_0114c080_caller["FUN_0114c080"]
    FUN_0114c080_caller --> thunk_FUN_012a5e38
    None_callee[""]
    thunk_FUN_012a5e38 --->|"indirect"| None_callee
    None_callee[""]
    thunk_FUN_012a5e38 --->|"indirect"| None_callee
    FUN_012a5b00_callee["FUN_012a5b00"]
    thunk_FUN_012a5e38 -->|"call"| FUN_012a5b00_callee
    None_callee[""]
    thunk_FUN_012a5e38 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0114c080` | `—` | `0x114c080` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155762a, 4)` | `—` | `(ram, 0x155762a, 4)` | `0x12a5e5e` | Yes | No |  |
| `(ram, 0x1557622, 4)` | `—` | `(ram, 0x1557622, 4)` | `0x12a5e8a` | Yes | No |  |
| `FUN_012a5b00` | `—` | `0x12a5b00` | `0x12a5e91` | No | No |  |
| `(ram, 0x1422d10, 4)` | `—` | `(ram, 0x1422d10, 4)` | `0x12a5ed4` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x114c0cd` | FUN_0114c080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114c105` | FUN_0114c080 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x12a5e27` | thunk_FUN_012a5e38 | thunk_FUN_012a5e38 | — | UNCONDITIONAL_JUMP | No | Yes |
