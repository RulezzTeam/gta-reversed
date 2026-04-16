# Function: `FUN_0049d350`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49d350` |
| **Signature** | `undefined FUN_0049d350(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x49d350\n0x49d357"]
    BB1["Block 1\n0x49d366\n0x49d36d"]
    BB2["Block 2\n0x49d36f\n0x49d376"]
    BB3["Block 3\n0x49d378\n0x49d389"]
    BB4["Block 4\n0x49d38e\n0x49d398"]
    BB5["Block 5\n0x49d38b\n0x49d38d"]
    BB6["Block 6\n0x49d359\n0x49d365"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49d350 | 0x49d357 | 0 | 2 |
| 1 | 0x49d366 | 0x49d36d | 1 | 2 |
| 2 | 0x49d36f | 0x49d376 | 1 | 2 |
| 3 | 0x49d378 | 0x49d389 | 1 | 2 |
| 4 | 0x49d38e | 0x49d398 | 1 | 0 |
| 5 | 0x49d38b | 0x49d38d | 3 | 0 |
| 6 | 0x49d359 | 0x49d365 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x441c10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x441c10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0049d350["FUN_0049d350"]
    FUN_0049dab0_caller["FUN_0049dab0"]
    FUN_0049dab0_caller --> FUN_0049d350
    FUN_00441c10_callee["FUN_00441c10"]
    FUN_0049d350 -->|"call"| FUN_00441c10_callee
    FUN_00441c10_callee["FUN_00441c10"]
    FUN_0049d350 -->|"call"| FUN_00441c10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0049dab0` | `—` | `0x49dab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00441c10` | `—` | `0x441c10` | `0x49d350` | No | No |  |
| `FUN_00441c10` | `—` | `0x441c10` | `0x49d366` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49db5f` | FUN_0049dab0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x441c10` | FUN_00441c10 | FUN_0049d350 | — | UNCONDITIONAL_CALL | No | Yes |
