# Function: `FUN_006fa970`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fa970` |
| **Signature** | `undefined FUN_006fa970(void)` |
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
    BB0["Block 0\n0x6fa970\n0x6fa9ba"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fa970 | 0x6fa9ba | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x74cd70, 8) |
| call_arg | callee: (ram, 0x74cda0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006fa970["FUN_006fa970"]
    FUN_0053d870_caller["FUN_0053d870"]
    FUN_0053d870_caller --> FUN_006fa970
    FUN_0074cd70_callee["FUN_0074cd70"]
    FUN_006fa970 -->|"call"| FUN_0074cd70_callee
    FUN_0074cda0_callee["FUN_0074cda0"]
    FUN_006fa970 -->|"call"| FUN_0074cda0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053d870` | `—` | `0x53d870` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0074cd70` | `—` | `0x74cd70` | `0x6fa986` | No | No |  |
| `FUN_0074cda0` | `—` | `0x74cda0` | `0x6fa9a4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53d8f6` | FUN_0053d870 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x6f9fb0` | — | FUN_006fa970 | — | DATA | Yes | Yes |
