# Function: `FUN_00825dda`

| Property | Value |
| -------- | ----- |
| **Address** | `0x825dda` |
| **Signature** | `undefined FUN_00825dda(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x825dda\n0x825ddf"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x825dda | 0x825ddf | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8312c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00825dda["FUN_00825dda"]
    FUN_0079753c_caller["FUN_0079753c"]
    FUN_0079753c_caller --> FUN_00825dda
    FUN_00795267_caller["FUN_00795267"]
    FUN_00795267_caller --> FUN_00825dda
    __cintrindisp2_callee["__cintrindisp2"]
    FUN_00825dda -->|"call"| __cintrindisp2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079753c` | `—` | `0x79753c` |
| `FUN_00795267` | `—` | `0x795267` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cintrindisp2` | `—` | `0x8312c0` | `0x825ddf` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x795a36` | FUN_00795267 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x797c21` | FUN_0079753c | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8e30a0` | — | FUN_00825dda | — | DATA | Yes | Yes |
