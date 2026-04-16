# Function: `FUN_0148de2d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148de2d` |
| **Signature** | `undefined FUN_0148de2d(void)` |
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
    BB0["Block 0\n0x148de2d\n0x148de40"]
    BB1["Block 1\n0x148de42\n0x148de6e"]
    BB2["Block 2\n0x148de6f\n0x148de88"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148de2d | 0x148de40 | 0 | 2 |
| 1 | 0x148de42 | 0x148de6e | 1 | 1 |
| 2 | 0x148de6f | 0x148de88 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_14` | local | 2 |
| `pcStack_8` | local | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148f8ec, 8) |
| call_arg | callee: (ram, 0x148ee20, 8) |
| call_arg | callee: (ram, 0x148f929, 8) |
| call_arg | callee: (ram, 0x148ed50, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0148de2d["FUN_0148de2d"]
    operator_new_caller["operator_new"]
    operator_new_caller --> FUN_0148de2d
    exception_callee["exception"]
    FUN_0148de2d -->|"call"| exception_callee
    _atexit_callee["_atexit"]
    FUN_0148de2d -->|"call"| _atexit_callee
    exception_callee["exception"]
    FUN_0148de2d -->|"call"| exception_callee
    __CxxThrowException_8_callee["__CxxThrowException@8"]
    FUN_0148de2d -->|"call"| __CxxThrowException_8_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `operator_new` | `—` | `0x148dbbe` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `exception` | `exception` | `0x148f8ec` | `0x148de59` | No | No |  |
| `_atexit` | `—` | `0x148ee20` | `0x148de69` | No | No |  |
| `exception` | `exception` | `0x148f929` | `0x148de77` | No | No |  |
| `__CxxThrowException@8` | `—` | `0x148ed50` | `0x148de88` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148dbd0` | operator_new | — | UNCONDITIONAL_CALL | Yes | Yes |
