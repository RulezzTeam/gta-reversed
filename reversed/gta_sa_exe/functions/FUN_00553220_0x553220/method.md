# Function: `FUN_00553220`

| Property | Value |
| -------- | ----- |
| **Address** | `0x553220` |
| **Signature** | `undefined FUN_00553220(void)` |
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
    BB0["Block 0\n0x553220\n0x55322a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x553220 | 0x55322a | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x735c70, 8) |
| call_arg | callee: (ram, 0x735d30, 8) |
| call_arg | callee: (ram, 0x7337d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00553220["FUN_00553220"]
    FUN_0053df40_caller["FUN_0053df40"]
    FUN_0053df40_caller --> FUN_00553220
    thunk_FUN_00405bcf_callee["thunk_FUN_00405bcf"]
    FUN_00553220 -->|"call"| thunk_FUN_00405bcf_callee
    FUN_00735d30_callee["FUN_00735d30"]
    FUN_00553220 -->|"call"| FUN_00735d30_callee
    FUN_007337d0_callee["FUN_007337d0"]
    FUN_00553220 -->|"call"| FUN_007337d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053df40` | `—` | `0x53df40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00405bcf` | `—` | `0x735c70` | `0x553220` | No | Yes | FUN_00405bcf |
| `FUN_00735d30` | `—` | `0x735d30` | `0x553225` | No | No |  |
| `FUN_007337d0` | `—` | `0x7337d0` | `0x55322a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53dfee` | FUN_0053df40 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x735c70` | thunk_FUN_00405bcf | FUN_00553220 | — | UNCONDITIONAL_CALL | No | Yes |
