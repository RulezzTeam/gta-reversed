# Function: `thunk_FUN_01569a30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41c760` |
| **Signature** | `undefined thunk_FUN_01569a30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01569a30` @ `0x1569a30` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41c760\n0x41c760"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41c760 | 0x41c760 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1569a30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01569a30["thunk_FUN_01569a30"]
    FUN_0041fa99_caller["FUN_0041fa99"]
    FUN_0041fa99_caller --> thunk_FUN_01569a30
    FUN_0041da36_caller["FUN_0041da36"]
    FUN_0041da36_caller --> thunk_FUN_01569a30
    FUN_00428990_caller["FUN_00428990"]
    FUN_00428990_caller --> thunk_FUN_01569a30
    FUN_01569a30_callee["FUN_01569a30"]
    thunk_FUN_01569a30 -->|"call"| FUN_01569a30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0041fa99` | `—` | `0x41fa99` |
| `FUN_0041da36` | `—` | `0x41da36` |
| `FUN_00428990` | `—` | `0x428990` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01569a30` | `—` | `0x1569a30` | `0x41c760` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41fac5` | FUN_0041fa99 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x428bbf` | FUN_00428990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f9d8` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e4e8` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41ec86` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41ed01` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f315` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1569a30` | FUN_01569a30 | thunk_FUN_01569a30 | — | UNCONDITIONAL_CALL | No | Yes |
