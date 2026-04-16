# Function: `FUN_00726ad0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x726ad0` |
| **Signature** | `undefined FUN_00726ad0(void)` |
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
    BB0["Block 0\n0x726ad0\n0x726ae9"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x726ad0 | 0x726ae9 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7240e0, 8) |
| call_arg | callee: (ram, 0x723c10, 8) |
| call_arg | callee: (ram, 0x7241c0, 8) |
| call_arg | callee: (ram, 0x724890, 8) |
| call_arg | callee: (ram, 0x725040, 8) |
| call_arg | callee: (ram, 0x726060, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00726ad0["FUN_00726ad0"]
    FUN_0053e170_caller["FUN_0053e170"]
    FUN_0053e170_caller --> FUN_00726ad0
    FUN_007240e0_callee["FUN_007240e0"]
    FUN_00726ad0 -->|"call"| FUN_007240e0_callee
    FUN_00723c10_callee["FUN_00723c10"]
    FUN_00726ad0 -->|"call"| FUN_00723c10_callee
    FUN_007241c0_callee["FUN_007241c0"]
    FUN_00726ad0 -->|"call"| FUN_007241c0_callee
    FUN_00724890_callee["FUN_00724890"]
    FUN_00726ad0 -->|"call"| FUN_00724890_callee
    FUN_00725040_callee["FUN_00725040"]
    FUN_00726ad0 -->|"call"| FUN_00725040_callee
    FUN_00726060_callee["FUN_00726060"]
    FUN_00726ad0 -->|"call"| FUN_00726060_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053e170` | `—` | `0x53e170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007240e0` | `—` | `0x7240e0` | `0x726ad0` | No | No |  |
| `FUN_00723c10` | `—` | `0x723c10` | `0x726ad5` | No | No |  |
| `FUN_007241c0` | `—` | `0x7241c0` | `0x726ada` | No | No |  |
| `FUN_00724890` | `—` | `0x724890` | `0x726adf` | No | No |  |
| `FUN_00725040` | `—` | `0x725040` | `0x726ae4` | No | No |  |
| `FUN_00726060` | `—` | `0x726060` | `0x726ae9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53e213` | FUN_0053e170 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x7240e0` | FUN_007240e0 | FUN_00726ad0 | — | UNCONDITIONAL_CALL | No | Yes |
