# Function: `thunk_FUN_00403961`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50a280` |
| **Signature** | `undefined thunk_FUN_00403961(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00403961` @ `0x403961` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x403961\n0x50a280"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x403961 | 0x50a280 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x50a285, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00403961["thunk_FUN_00403961"]
    FUN_00517870_caller["FUN_00517870"]
    FUN_00517870_caller --> thunk_FUN_00403961
    FUN_00522c80_caller["FUN_00522c80"]
    FUN_00522c80_caller --> thunk_FUN_00403961
    FUN_0050eb50_caller["FUN_0050eb50"]
    FUN_0050eb50_caller --> thunk_FUN_00403961
    FUN_0050a285_callee["FUN_0050a285"]
    thunk_FUN_00403961 -->|"call"| FUN_0050a285_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00517870` | `—` | `0x517870` |
| `FUN_00522c80` | `—` | `0x522c80` |
| `FUN_0050eb50` | `—` | `0x50eb50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0050a285` | `—` | `0x50a285` | `0x403974` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x522d09` | FUN_00522c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x517939` | FUN_00517870 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51795f` | FUN_00517870 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x517996` | FUN_00517870 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5179b2` | FUN_00517870 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5179cf` | FUN_00517870 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50eb60` | FUN_0050eb50 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x403961` | FUN_00403961 | thunk_FUN_00403961 | — | UNCONDITIONAL_JUMP | No | Yes |
