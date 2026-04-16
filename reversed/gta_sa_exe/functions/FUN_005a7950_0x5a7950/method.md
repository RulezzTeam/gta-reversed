# Function: `FUN_005a7950`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a7950` |
| **Signature** | `undefined FUN_005a7950(void)` |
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
    BB0["Block 0\n0x5a7950\n0x5a7954"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a7950 | 0x5a7954 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x403887, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005a7950["FUN_005a7950"]
    FUN_005e57f0_caller["FUN_005e57f0"]
    FUN_005e57f0_caller --> FUN_005a7950
    FUN_00605165_caller["FUN_00605165"]
    FUN_00605165_caller --> FUN_005a7950
    FUN_006098f0_caller["FUN_006098f0"]
    FUN_006098f0_caller --> FUN_005a7950
    FUN_00403887_callee["FUN_00403887"]
    FUN_005a7950 -->|"call"| FUN_00403887_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e57f0` | `—` | `0x5e57f0` |
| `FUN_00605165` | `—` | `0x605165` |
| `FUN_006098f0` | `—` | `0x6098f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00403887` | `—` | `0x403887` | `0x5a7954` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e5b99` | FUN_005e57f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60518e` | FUN_00605165 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6099e7` | FUN_006098f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67cec0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67d128` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
