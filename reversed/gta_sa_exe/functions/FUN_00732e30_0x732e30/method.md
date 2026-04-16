# Function: `FUN_00732e30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x732e30` |
| **Signature** | `undefined FUN_00732e30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x732e30\n0x732e9c"]
    BB1["Block 1\n0x732e9e\n0x732ea1"]
    BB2["Block 2\n0x732ea9\n0x732eab"]
    BB3["Block 3\n0x732ea3\n0x732ea8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x732e30 | 0x732e9c | 0 | 2 |
| 1 | 0x732e9e | 0x732ea1 | 1 | 2 |
| 2 | 0x732ea9 | 0x732eab | 2 | 0 |
| 3 | 0x732ea3 | 0x732ea8 | 1 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x74bda0, 8) |
| call_arg | callee: (ram, 0x7f1260, 8) |
| call_arg | callee: (ram, 0x74bdd0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00732e30["FUN_00732e30"]
    FUN_0053d870_caller["FUN_0053d870"]
    FUN_0053d870_caller --> FUN_00732e30
    FUN_0074bda0_callee["FUN_0074bda0"]
    FUN_00732e30 -->|"call"| FUN_0074bda0_callee
    FUN_007f1260_callee["FUN_007f1260"]
    FUN_00732e30 -->|"call"| FUN_007f1260_callee
    FUN_0074bdd0_callee["FUN_0074bdd0"]
    FUN_00732e30 -->|"call"| FUN_0074bdd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053d870` | `—` | `0x53d870` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0074bda0` | `—` | `0x74bda0` | `0x732e46` | No | No |  |
| `FUN_007f1260` | `—` | `0x7f1260` | `0x732e66` | No | No |  |
| `FUN_0074bdd0` | `—` | `0x74bdd0` | `0x732e86` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53d8a0` | FUN_0053d870 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x732170` | — | FUN_00732e30 | — | DATA | Yes | Yes |
