# Function: `thunk_FUN_004010f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50d2d0` |
| **Signature** | `undefined thunk_FUN_004010f8(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_004010f8` @ `0x4010f8` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4010f8\n0x50d2d0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4010f8 | 0x50d2d0 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x50d2d5, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_004010f8["thunk_FUN_004010f8"]
    FUN_005bc533_caller["FUN_005bc533"]
    FUN_005bc533_caller --> thunk_FUN_004010f8
    FUN_0051a450_caller["FUN_0051a450"]
    FUN_0051a450_caller --> thunk_FUN_004010f8
    FUN_00468560_caller["FUN_00468560"]
    FUN_00468560_caller --> thunk_FUN_004010f8
    FUN_0050d2d5_callee["FUN_0050d2d5"]
    thunk_FUN_004010f8 -->|"call"| FUN_0050d2d5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bc533` | `—` | `0x5bc533` |
| `FUN_0051a450` | `—` | `0x51a450` |
| `FUN_00468560` | `—` | `0x468560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0050d2d5` | `—` | `0x50d2d5` | `0x4010fd` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bc544` | FUN_005bc533 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a541` | FUN_0051a450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476cfd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4686c1` | FUN_00468560 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x4010f8` | FUN_004010f8 | thunk_FUN_004010f8 | — | UNCONDITIONAL_JUMP | No | Yes |
