# Function: `FUN_008212ed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8212ed` |
| **Signature** | `undefined FUN_008212ed(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x8212ed\n0x821300"]
    BB1["Block 1\n0x821302\n0x82132e"]
    BB2["Block 2\n0x82132f\n0x821348"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8212ed | 0x821300 | 0 | 2 |
| 1 | 0x821302 | 0x82132e | 1 | 1 |
| 2 | 0x82132f | 0x821348 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `appuStack_14` | local | 2 |
| `pcStack_8` | local | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x822da8, 8) |
| call_arg | callee: (ram, 0x821d1e, 8) |
| call_arg | callee: (ram, 0x822de5, 8) |
| call_arg | callee: (ram, 0x822d5d, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_008212ed["FUN_008212ed"]
    operator_new_caller["operator_new"]
    operator_new_caller --> FUN_008212ed
    exception_callee["exception"]
    FUN_008212ed -->|"call"| exception_callee
    _atexit_callee["_atexit"]
    FUN_008212ed -->|"call"| _atexit_callee
    exception_callee["exception"]
    FUN_008212ed -->|"call"| exception_callee
    __CxxThrowException_8_callee["__CxxThrowException@8"]
    FUN_008212ed -->|"call"| __CxxThrowException_8_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `operator_new` | `—` | `0x82119a` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `exception` | `exception` | `0x822da8` | `0x821319` | No | No |  |
| `_atexit` | `—` | `0x821d1e` | `0x821329` | No | No |  |
| `exception` | `exception` | `0x822de5` | `0x821337` | No | No |  |
| `__CxxThrowException@8` | `—` | `0x822d5d` | `0x821348` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8211ac` | operator_new | — | UNCONDITIONAL_CALL | Yes | Yes |
