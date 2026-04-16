# Function: `thunk_FUN_01563850`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4063e0` |
| **Signature** | `undefined thunk_FUN_01563850(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01563850` @ `0x1563850` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4063e0\n0x1563869"]
    BB1["Block 1\n0x1563897\n0x156389e"]
    BB2["Block 2\n0x15638a0\n0x15638c7"]
    BB3["Block 3\n0x156386b\n0x1563870"]
    BB4["Block 4\n0x1563878\n0x156387d"]
    BB5["Block 5\n0x1563885\n0x156388a"]
    BB6["Block 6\n0x15638c8\n0x15638ca"]
    BB7["Block 7\n0x156388c\n0x1563896"]
    BB8["Block 8\n0x156387f\n0x1563884"]
    BB9["Block 9\n0x1563872\n0x1563877"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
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
| 0 | 0x4063e0 | 0x1563869 | 0 | 2 |
| 1 | 0x1563897 | 0x156389e | 1 | 2 |
| 2 | 0x15638a0 | 0x15638c7 | 1 | 0 |
| 3 | 0x156386b | 0x1563870 | 1 | 2 |
| 4 | 0x1563878 | 0x156387d | 1 | 2 |
| 5 | 0x1563885 | 0x156388a | 1 | 2 |
| 6 | 0x15638c8 | 0x15638ca | 2 | 0 |
| 7 | 0x156388c | 0x1563896 | 1 | 0 |
| 8 | 0x156387f | 0x1563884 | 1 | 0 |
| 9 | 0x1563872 | 0x1563877 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `DVar2` | local | 1 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x858080, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01563850["thunk_FUN_01563850"]
    FUN_0040e170_caller["FUN_0040e170"]
    FUN_0040e170_caller --> thunk_FUN_01563850
    FUN_004076c0_caller["FUN_004076c0"]
    FUN_004076c0_caller --> thunk_FUN_01563850
    FUN_004dfe30_caller["FUN_004dfe30"]
    FUN_004dfe30_caller --> thunk_FUN_01563850
    None_callee[""]
    thunk_FUN_01563850 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_01563850 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_01563850 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040e170` | `—` | `0x40e170` |
| `FUN_004076c0` | `—` | `0x4076c0` |
| `FUN_004dfe30` | `—` | `0x4dfe30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x15638b2` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x15638b2` | No | No |  |
| `0x858080` | `—` | `0x858080` | `0x15638b8` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4dfe62` | FUN_004dfe30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dff58` | FUN_004dfe30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e0117` | FUN_004dfe30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40e179` | FUN_0040e170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x407719` | FUN_004076c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x407729` | FUN_004076c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40e9b3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1563850` | FUN_01563850 | thunk_FUN_01563850 | — | UNCONDITIONAL_JUMP | No | Yes |
