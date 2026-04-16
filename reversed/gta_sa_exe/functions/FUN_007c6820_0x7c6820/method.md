# Function: `FUN_007c6820`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c6820` |
| **Signature** | `undefined FUN_007c6820(void)` |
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
    BB0["Block 0\n0x7c6820\n0x7c68d6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c6820 | 0x7c68d6 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f2bb0, 8) |
| call_arg | callee: (ram, 0x74bda0, 8) |
| call_arg | callee: (ram, 0x74be00, 8) |
| call_arg | callee: (ram, 0x74be30, 8) |
| call_arg | callee: (ram, 0x74be50, 8) |
| call_arg | callee: (ram, 0x74cd70, 8) |
| call_arg | callee: (ram, 0x74cda0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007c6820["FUN_007c6820"]
    FUN_0053d870_caller["FUN_0053d870"]
    FUN_0053d870_caller --> FUN_007c6820
    FUN_007f2bb0_callee["FUN_007f2bb0"]
    FUN_007c6820 -->|"call"| FUN_007f2bb0_callee
    FUN_0074bda0_callee["FUN_0074bda0"]
    FUN_007c6820 -->|"call"| FUN_0074bda0_callee
    FUN_0074be00_callee["FUN_0074be00"]
    FUN_007c6820 -->|"call"| FUN_0074be00_callee
    FUN_0074be30_callee["FUN_0074be30"]
    FUN_007c6820 -->|"call"| FUN_0074be30_callee
    FUN_0074be50_callee["FUN_0074be50"]
    FUN_007c6820 -->|"call"| FUN_0074be50_callee
    FUN_0074cd70_callee["FUN_0074cd70"]
    FUN_007c6820 -->|"call"| FUN_0074cd70_callee
    FUN_0074cda0_callee["FUN_0074cda0"]
    FUN_007c6820 -->|"call"| FUN_0074cda0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053d870` | `—` | `0x53d870` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f2bb0` | `—` | `0x7f2bb0` | `0x7c6831` | No | No |  |
| `FUN_0074bda0` | `—` | `0x74bda0` | `0x7c6851` | No | No |  |
| `FUN_0074be00` | `—` | `0x74be00` | `0x7c686f` | No | No |  |
| `FUN_0074be30` | `—` | `0x74be30` | `0x7c687e` | No | No |  |
| `FUN_0074be50` | `—` | `0x74be50` | `0x7c688d` | No | No |  |
| `FUN_0074cd70` | `—` | `0x74cd70` | `0x7c68ab` | No | No |  |
| `FUN_0074cda0` | `—` | `0x74cda0` | `0x7c68c9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53d87c` | FUN_0053d870 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x7c69a0` | — | FUN_007c6820 | — | DATA | Yes | Yes |
