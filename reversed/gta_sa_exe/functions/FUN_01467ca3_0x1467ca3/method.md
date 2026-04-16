# Function: `FUN_01467ca3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1467ca3` |
| **Signature** | `undefined FUN_01467ca3(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x1467ca3\n0x1467cb6"]
    BB1["Block 1\n0x1467cb8\n0x1467ce4"]
    BB2["Block 2\n0x1467ce5\n0x1467cfe"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1467ca3 | 0x1467cb6 | 0 | 2 |
| 1 | 0x1467cb8 | 0x1467ce4 | 1 | 1 |
| 2 | 0x1467ce5 | 0x1467cfe | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `apuStack_14` | local | 2 |
| `pcStack_8` | local | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14690df, 8) |
| call_arg | callee: (ram, 0x146a2bd, 8) |
| call_arg | callee: (ram, 0x146911c, 8) |
| call_arg | callee: (ram, 0x1469094, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01467ca3["FUN_01467ca3"]
    operator_new_caller["operator_new"]
    operator_new_caller --> FUN_01467ca3
    exception_callee["exception"]
    FUN_01467ca3 -->|"call"| exception_callee
    _atexit_callee["_atexit"]
    FUN_01467ca3 -->|"call"| _atexit_callee
    exception_callee["exception"]
    FUN_01467ca3 -->|"call"| exception_callee
    __CxxThrowException_8_callee["__CxxThrowException@8"]
    FUN_01467ca3 -->|"call"| __CxxThrowException_8_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `operator_new` | `—` | `0x1467b7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `exception` | `exception` | `0x14690df` | `0x1467ccf` | No | No |  |
| `_atexit` | `—` | `0x146a2bd` | `0x1467cdf` | No | No |  |
| `exception` | `exception` | `0x146911c` | `0x1467ced` | No | No |  |
| `__CxxThrowException@8` | `—` | `0x1469094` | `0x1467cfe` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1467b8e` | operator_new | — | UNCONDITIONAL_CALL | Yes | Yes |
