# Function: `thunk_FUN_007676ba`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7676c7` |
| **Signature** | `undefined thunk_FUN_007676ba(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_007676ba` @ `0x7676ba` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7676c7\n0x7676c7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7676c7 | 0x7676c7 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8d74a0, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_007676ba["thunk_FUN_007676ba"]
    FUN_007646e0_caller["FUN_007646e0"]
    FUN_007646e0_caller --> thunk_FUN_007676ba
    FUN_00764730_caller["FUN_00764730"]
    FUN_00764730_caller --> thunk_FUN_007676ba
    None_callee[""]
    thunk_FUN_007676ba --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007646e0` | `—` | `0x7646e0` |
| `FUN_00764730` | `—` | `0x764730` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x8d74a0, 4)` | `—` | `(ram, 0x8d74a0, 4)` | `0x7676c7` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 2

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76471e` | FUN_007646e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76474a` | FUN_00764730 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8d74a0` | — | thunk_FUN_007676ba | — | INDIRECTION | No | Yes |
| `0x7676ba` | FUN_007676ba | thunk_FUN_007676ba | — | COMPUTED_JUMP | No | Yes |
