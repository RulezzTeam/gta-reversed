# Function: `thunk_FUN_0156dd40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x443ff0` |
| **Signature** | `undefined thunk_FUN_0156dd40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156dd40` @ `0x156dd40` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x443ff0\n0x156dd52"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x443ff0 | 0x156dd52 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x572440, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156dd40["thunk_FUN_0156dd40"]
    FUN_00618e90_caller["FUN_00618e90"]
    FUN_00618e90_caller --> thunk_FUN_0156dd40
    FUN_00468560_caller["FUN_00468560"]
    FUN_00468560_caller --> thunk_FUN_0156dd40
    FUN_00572440_callee["FUN_00572440"]
    thunk_FUN_0156dd40 -->|"call"| FUN_00572440_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00618e90` | `—` | `0x618e90` |
| `FUN_00468560` | `—` | `0x468560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00572440` | `—` | `0x572440` | `0x156dd4c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x618f26` | FUN_00618e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476646` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468601` | FUN_00468560 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156dd40` | FUN_0156dd40 | thunk_FUN_0156dd40 | — | UNCONDITIONAL_JUMP | No | Yes |
