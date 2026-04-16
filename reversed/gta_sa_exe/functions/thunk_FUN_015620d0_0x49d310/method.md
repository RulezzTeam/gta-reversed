# Function: `thunk_FUN_015620d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49d310` |
| **Signature** | `undefined thunk_FUN_015620d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015620d0` @ `0x15620d0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x49d310\n0x15620d7"]
    BB1["Block 1\n0x15620dc\n0x15620e3"]
    BB2["Block 2\n0x15620e5\n0x15620f6"]
    BB3["Block 3\n0x15620fb\n0x1562100"]
    BB4["Block 4\n0x1562102\n0x156210c"]
    BB5["Block 5\n0x15620f8\n0x15620fa"]
    BB6["Block 6\n0x15620d9\n0x15620db"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49d310 | 0x15620d7 | 0 | 2 |
| 1 | 0x15620dc | 0x15620e3 | 1 | 2 |
| 2 | 0x15620e5 | 0x15620f6 | 1 | 2 |
| 3 | 0x15620fb | 0x1562100 | 1 | 2 |
| 4 | 0x1562102 | 0x156210c | 1 | 0 |
| 5 | 0x15620f8 | 0x15620fa | 1 | 0 |
| 6 | 0x15620d9 | 0x15620db | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 4 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x441c10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_015620d0["thunk_FUN_015620d0"]
    FUN_0049d641_caller["FUN_0049d641"]
    FUN_0049d641_caller --> thunk_FUN_015620d0
    FUN_00441c10_callee["FUN_00441c10"]
    thunk_FUN_015620d0 -->|"call"| FUN_00441c10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0049d641` | `—` | `0x49d641` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00441c10` | `—` | `0x441c10` | `0x15620d0` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49d6ec` | FUN_0049d641 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49d862` | FUN_0049d641 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49d9e3` | FUN_0049d641 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15620d0` | FUN_015620d0 | thunk_FUN_015620d0 | — | UNCONDITIONAL_JUMP | No | Yes |
