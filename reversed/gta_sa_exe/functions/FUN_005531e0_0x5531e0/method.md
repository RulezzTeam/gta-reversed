# Function: `FUN_005531e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5531e0` |
| **Signature** | `undefined FUN_005531e0(void)` |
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
    BB0["Block 0\n0x5531e0\n0x553213"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5531e0 | 0x553213 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x735c70, 8) |
| call_arg | callee: (ram, 0x735d30, 8) |
| call_arg | callee: (ram, 0x733f10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005531e0["FUN_005531e0"]
    FUN_0053df40_caller["FUN_0053df40"]
    FUN_0053df40_caller --> FUN_005531e0
    None_callee[""]
    FUN_005531e0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005531e0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005531e0 --->|"indirect"| None_callee
    thunk_FUN_00405bcf_callee["thunk_FUN_00405bcf"]
    FUN_005531e0 -->|"call"| thunk_FUN_00405bcf_callee
    FUN_00735d30_callee["FUN_00735d30"]
    FUN_005531e0 -->|"call"| FUN_00735d30_callee
    FUN_00733f10_callee["FUN_00733f10"]
    FUN_005531e0 -->|"call"| FUN_00733f10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053df40` | `—` | `0x53df40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5531e9` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5531f6` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x553203` | Yes | No |  |
| `thunk_FUN_00405bcf` | `—` | `0x735c70` | `0x553209` | No | Yes | FUN_00405bcf |
| `FUN_00735d30` | `—` | `0x735d30` | `0x55320e` | No | No |  |
| `FUN_00733f10` | `—` | `0x733f10` | `0x553213` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53e019` | FUN_0053df40 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_005531e0 | — | READ | Yes | Yes |
