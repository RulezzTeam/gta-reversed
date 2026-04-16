# Function: `thunk_FUN_01570050`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4072e0` |
| **Signature** | `undefined thunk_FUN_01570050(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01570050` @ `0x1570050` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4072e0\n0x1570058"]
    BB1["Block 1\n0x1570062\n0x1570070"]
    BB2["Block 2\n0x157005a\n0x1570061"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4072e0 | 0x1570058 | 0 | 2 |
| 1 | 0x1570062 | 0x1570070 | 1 | 0 |
| 2 | 0x157005a | 0x1570061 | 1 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x563470, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01570050["thunk_FUN_01570050"]
    FUN_0056f8d0_caller["FUN_0056f8d0"]
    FUN_0056f8d0_caller --> thunk_FUN_01570050
    FUN_0054db10_caller["FUN_0054db10"]
    FUN_0054db10_caller --> thunk_FUN_01570050
    thunk_FUN_00408258_callee["thunk_FUN_00408258"]
    thunk_FUN_01570050 -->|"call"| thunk_FUN_00408258_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056f8d0` | `—` | `0x56f8d0` |
| `FUN_0054db10` | `—` | `0x54db10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00408258` | `—` | `0x563470` | `0x1570062` | No | Yes | FUN_00408258 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x54dbef` | FUN_0054db10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5706fb` | FUN_0056f8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1570050` | FUN_01570050 | thunk_FUN_01570050 | — | UNCONDITIONAL_JUMP | No | Yes |
