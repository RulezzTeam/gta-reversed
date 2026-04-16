# Function: `FUN_00827b0c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x827b0c` |
| **Signature** | `undefined FUN_00827b0c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x827b0c\n0x827b19"]
    BB1["Block 1\n0x827b1b\n0x827b22"]
    BB2["Block 2\n0x827b29\n0x827b29"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x827b0c | 0x827b19 | 0 | 2 |
| 1 | 0x827b1b | 0x827b22 | 1 | 1 |
| 2 | 0x827b29 | 0x827b29 | 2 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82acbd, 8) |
| call_arg | callee: (ram, 0x8581ec, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00827b0c["FUN_00827b0c"]
    FUN_00827d25_caller["FUN_00827d25"]
    FUN_00827d25_caller --> FUN_00827b0c
    FUN_0082acbd_callee["FUN_0082acbd"]
    FUN_00827b0c -->|"call"| FUN_0082acbd_callee
    None_callee[""]
    FUN_00827b0c -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00827d25` | `—` | `0x827d25` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0082acbd` | `—` | `0x82acbd` | `0x827b0c` | No | No |  |
| `0x8581ec` | `—` | `0x8581ec` | `0x827b1c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x827d3e` | FUN_00827d25 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x827d8b` | FUN_00827d25 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x82acbd` | FUN_0082acbd | FUN_00827b0c | — | UNCONDITIONAL_CALL | No | Yes |
