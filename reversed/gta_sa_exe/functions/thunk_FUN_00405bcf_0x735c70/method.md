# Function: `thunk_FUN_00405bcf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x735c70` |
| **Signature** | `undefined thunk_FUN_00405bcf(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00405bcf` @ `0x405bcf` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x405bcf\n0x735c70"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x405bcf | 0x735c70 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x735c75, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00405bcf["thunk_FUN_00405bcf"]
    FUN_00553a10_caller["FUN_00553a10"]
    FUN_00553a10_caller --> thunk_FUN_00405bcf
    FUN_00733800_caller["FUN_00733800"]
    FUN_00733800_caller --> thunk_FUN_00405bcf
    FUN_005531e0_caller["FUN_005531e0"]
    FUN_005531e0_caller --> thunk_FUN_00405bcf
    FUN_00553220_caller["FUN_00553220"]
    FUN_00553220_caller --> thunk_FUN_00405bcf
    FUN_00735c75_callee["FUN_00735c75"]
    thunk_FUN_00405bcf -->|"call"| FUN_00735c75_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00553a10` | `—` | `0x553a10` |
| `FUN_00733800` | `—` | `0x733800` |
| `FUN_005531e0` | `—` | `0x5531e0` |
| `FUN_00553220` | `—` | `0x553220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00735c75` | `—` | `0x735c75` | `0x405bdf` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55337d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5533c3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5533e3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553403` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553e2b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553209` | FUN_005531e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553220` | FUN_00553220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553a3a` | FUN_00553a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73386e` | FUN_00733800 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x405bcf` | FUN_00405bcf | thunk_FUN_00405bcf | — | UNCONDITIONAL_JUMP | No | Yes |
