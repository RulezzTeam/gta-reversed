# Function: `FUN_005d7ee0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d7ee0` |
| **Signature** | `undefined FUN_005d7ee0(void)` |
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
    BB0["Block 0\n0x5d7ee0\n0x5d7ee5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d7ee0 | 0x5d7ee5 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d7380, 8) |
| call_arg | callee: (ram, 0x5d5fa0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005d7ee0["FUN_005d7ee0"]
    FUN_0053c900_caller["FUN_0053c900"]
    FUN_0053c900_caller --> FUN_005d7ee0
    FUN_005d7380_callee["FUN_005d7380"]
    FUN_005d7ee0 -->|"call"| FUN_005d7380_callee
    FUN_005d5fa0_callee["FUN_005d5fa0"]
    FUN_005d7ee0 -->|"call"| FUN_005d5fa0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c900` | `—` | `0x53c900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d7380` | `—` | `0x5d7380` | `0x5d7ee0` | No | No |  |
| `FUN_005d5fa0` | `—` | `0x5d5fa0` | `0x5d7ee5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53ca66` | FUN_0053c900 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x5d7380` | FUN_005d7380 | FUN_005d7ee0 | — | UNCONDITIONAL_CALL | No | Yes |
