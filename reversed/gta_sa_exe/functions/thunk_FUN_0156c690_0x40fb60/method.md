# Function: `thunk_FUN_0156c690`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40fb60` |
| **Signature** | `undefined thunk_FUN_0156c690(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156c690` @ `0x156c690` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x40fb60\n0x156c6ad"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40fb60 | 0x156c6ad | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40faf0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156c690["thunk_FUN_0156c690"]
    FUN_005b4e60_caller["FUN_005b4e60"]
    FUN_005b4e60_caller --> thunk_FUN_0156c690
    FUN_00538440_caller["FUN_00538440"]
    FUN_00538440_caller --> thunk_FUN_0156c690
    FUN_00566ee0_caller["FUN_00566ee0"]
    FUN_00566ee0_caller --> thunk_FUN_0156c690
    FUN_00566147_caller["FUN_00566147"]
    FUN_00566147_caller --> thunk_FUN_0156c690
    FUN_004c6d97_caller["FUN_004c6d97"]
    FUN_004c6d97_caller --> thunk_FUN_0156c690
    FUN_005b5000_caller["FUN_005b5000"]
    FUN_005b5000_caller --> thunk_FUN_0156c690
    FUN_005b2cc0_caller["FUN_005b2cc0"]
    FUN_005b2cc0_caller --> thunk_FUN_0156c690
    thunk_FUN_01566620_callee["thunk_FUN_01566620"]
    thunk_FUN_0156c690 -->|"call"| thunk_FUN_01566620_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b4e60` | `—` | `0x5b4e60` |
| `FUN_00538440` | `—` | `0x538440` |
| `FUN_00566ee0` | `—` | `0x566ee0` |
| `FUN_00566147` | `—` | `0x566147` |
| `FUN_004c6d97` | `—` | `0x4c6d97` |
| `FUN_005b5000` | `—` | `0x5b5000` |
| `FUN_005b2cc0` | `—` | `0x5b2cc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01566620` | `—` | `0x40faf0` | `0x156c693` | No | Yes | FUN_01566620 |

## Reference Graph

**Incoming:** 29 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53859f` | FUN_00538440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6dd8` | FUN_004c6d97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x566f27` | FUN_00566ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b512a` | FUN_005b5000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56617a` | FUN_00566147 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b2d30` | FUN_005b2cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4f48` | FUN_005b4e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x849475` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8494c5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8494e5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x849505` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x849525` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x849545` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x849565` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x849585` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8495a5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8495c5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8495e5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x849605` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x851ff5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x852a15` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x852a35` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x852a55` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x852a75` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x853df5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x855c45` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x853dc5` | — | — | DATA | No | Yes |
| `0x849495` | — | — | DATA | No | Yes |
| `0x41b21c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156c690` | FUN_0156c690 | thunk_FUN_0156c690 | — | UNCONDITIONAL_JUMP | No | Yes |
