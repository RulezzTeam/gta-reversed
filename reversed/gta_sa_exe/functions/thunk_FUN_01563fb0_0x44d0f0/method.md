# Function: `thunk_FUN_01563fb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44d0f0` |
| **Signature** | `undefined thunk_FUN_01563fb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01563fb0` @ `0x1563fb0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x44d0f0\n0x1563fc4"]
    BB1["Block 1\n0x1563fcf\n0x1563fd8"]
    BB2["Block 2\n0x1563fe3\n0x1563fec"]
    BB3["Block 3\n0x1563ff7\n0x1564000"]
    BB4["Block 4\n0x156400b\n0x1564014"]
    BB5["Block 5\n0x156401f\n0x1564028"]
    BB6["Block 6\n0x1564033\n0x1564060"]
    BB7["Block 7\n0x156402a\n0x156402b"]
    BB8["Block 8\n0x1564016\n0x1564017"]
    BB9["Block 9\n0x1564002\n0x1564003"]
    BB10["Block 10\n0x1563fee\n0x1563fef"]
    BB11["Block 11\n0x1563fda\n0x1563fdb"]
    BB12["Block 12\n0x1563fc6\n0x1563fc7"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB12
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB11
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB10
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44d0f0 | 0x1563fc4 | 0 | 2 |
| 1 | 0x1563fcf | 0x1563fd8 | 1 | 2 |
| 2 | 0x1563fe3 | 0x1563fec | 1 | 2 |
| 3 | 0x1563ff7 | 0x1564000 | 1 | 2 |
| 4 | 0x156400b | 0x1564014 | 1 | 2 |
| 5 | 0x156401f | 0x1564028 | 1 | 2 |
| 6 | 0x1564033 | 0x1564060 | 1 | 0 |
| 7 | 0x156402a | 0x156402b | 1 | 0 |
| 8 | 0x1564016 | 0x1564017 | 1 | 0 |
| 9 | 0x1564002 | 0x1564003 | 1 | 0 |
| 10 | 0x1563fee | 0x1563fef | 1 | 0 |
| 11 | 0x1563fda | 0x1563fdb | 1 | 0 |
| 12 | 0x1563fc6 | 0x1563fc7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pvVar1` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72f430, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x72f430, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x72f430, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x72f430, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x72f430, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x72f430, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01563fb0["thunk_FUN_01563fb0"]
    FUN_004089a0_caller["FUN_004089a0"]
    FUN_004089a0_caller --> thunk_FUN_01563fb0
    _free_callee["_free"]
    thunk_FUN_01563fb0 -->|"call"| _free_callee
    _free_callee["_free"]
    thunk_FUN_01563fb0 -->|"call"| _free_callee
    _free_callee["_free"]
    thunk_FUN_01563fb0 -->|"call"| _free_callee
    _free_callee["_free"]
    thunk_FUN_01563fb0 -->|"call"| _free_callee
    _free_callee["_free"]
    thunk_FUN_01563fb0 -->|"call"| _free_callee
    _free_callee["_free"]
    thunk_FUN_01563fb0 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004089a0` | `—` | `0x4089a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x72f430` | `0x1563fc7` | No | Yes | _free |
| `_free` | `—` | `0x72f430` | `0x1563fdb` | No | Yes | _free |
| `_free` | `—` | `0x72f430` | `0x1563fef` | No | Yes | _free |
| `_free` | `—` | `0x72f430` | `0x1564003` | No | Yes | _free |
| `_free` | `—` | `0x72f430` | `0x1564017` | No | Yes | _free |
| `_free` | `—` | `0x72f430` | `0x156402b` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x408a8a` | FUN_004089a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1563fb0` | FUN_01563fb0 | thunk_FUN_01563fb0 | — | UNCONDITIONAL_JUMP | No | Yes |
