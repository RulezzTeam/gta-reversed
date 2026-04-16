# Function: `thunk_FUN_00402182`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d8870` |
| **Signature** | `undefined thunk_FUN_00402182(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00402182` @ `0x402182` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x402182\n0x4d8870"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x402182 | 0x4d8870 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d8875, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00402182["thunk_FUN_00402182"]
    FUN_004ea010_caller["FUN_004ea010"]
    FUN_004ea010_caller --> thunk_FUN_00402182
    FUN_004dbf10_caller["FUN_004dbf10"]
    FUN_004dbf10_caller --> thunk_FUN_00402182
    FUN_004d6da0_caller["FUN_004d6da0"]
    FUN_004d6da0_caller --> thunk_FUN_00402182
    FUN_004f0000_caller["FUN_004f0000"]
    FUN_004f0000_caller --> thunk_FUN_00402182
    FUN_004d76c0_caller["FUN_004d76c0"]
    FUN_004d76c0_caller --> thunk_FUN_00402182
    FUN_004d8875_callee["FUN_004d8875"]
    thunk_FUN_00402182 -->|"call"| FUN_004d8875_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ea010` | `—` | `0x4ea010` |
| `FUN_004dbf10` | `—` | `0x4dbf10` |
| `FUN_004d6da0` | `—` | `0x4d6da0` |
| `FUN_004f0000` | `—` | `0x4f0000` |
| `FUN_004d76c0` | `—` | `0x4d76c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d8875` | `—` | `0x4d8875` | `0x402187` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f0813` | FUN_004f0000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f0907` | FUN_004f0000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f09ae` | FUN_004f0000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f0a44` | FUN_004f0000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ea258` | FUN_004ea010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d6dc1` | FUN_004d6da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d77b9` | FUN_004d76c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dbf47` | FUN_004dbf10 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x402182` | FUN_00402182 | thunk_FUN_00402182 | — | UNCONDITIONAL_JUMP | No | Yes |
