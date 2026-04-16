# Function: `FUN_00608b00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x608b00` |
| **Signature** | `undefined FUN_00608b00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x608b00\n0x608b07"]
    BB1["Block 1\n0x608b28\n0x608b28"]
    BB2["Block 2\n0x608b09\n0x608b1f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x608b00 | 0x608b07 | 0 | 2 |
| 1 | 0x608b28 | 0x608b28 | 1 | 0 |
| 2 | 0x608b09 | 0x608b1f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821e02, 8) |
| call_arg | callee: (ram, 0x8213ae, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00608b00["FUN_00608b00"]
    FUN_0053c900_caller["FUN_0053c900"]
    FUN_0053c900_caller --> FUN_00608b00
    FUN_0053c550_caller["FUN_0053c550"]
    FUN_0053c550_caller --> FUN_00608b00
    _eh_vector_destructor_iterator__callee["`eh_vector_destructor_iterator'"]
    FUN_00608b00 -->|"call"| _eh_vector_destructor_iterator__callee
    _free_callee["_free"]
    FUN_00608b00 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c900` | `—` | `0x53c900` |
| `FUN_0053c550` | `—` | `0x53c550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| ``eh_vector_destructor_iterator'` | `—` | `0x821e02` | `0x608b19` | No | No |  |
| `_free` | `—` | `0x8213ae` | `0x608b1f` | No | Yes | _free |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c602` | FUN_0053c550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c97b` | FUN_0053c900 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc0bbe8` | — | FUN_00608b00 | — | READ | Yes | Yes |
