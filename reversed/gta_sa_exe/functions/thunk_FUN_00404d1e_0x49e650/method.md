# Function: `thunk_FUN_00404d1e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49e650` |
| **Signature** | `undefined thunk_FUN_00404d1e(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00404d1e` @ `0x404d1e` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x404d1e\n0x49e650"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x404d1e | 0x49e650 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49e655, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00404d1e["thunk_FUN_00404d1e"]
    FUN_00701780_caller["FUN_00701780"]
    FUN_00701780_caller --> thunk_FUN_00404d1e
    FUN_0053e170_caller["FUN_0053e170"]
    FUN_0053e170_caller --> thunk_FUN_00404d1e
    thunk_FUN_004a92a0_callee["thunk_FUN_004a92a0"]
    thunk_FUN_00404d1e -->|"call"| thunk_FUN_004a92a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00701780` | `—` | `0x701780` |
| `FUN_0053e170` | `—` | `0x53e170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_004a92a0` | `—` | `0x49e655` | `0x404d23` | No | Yes | FUN_004a92a0 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53e1a0` | FUN_0053e170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70189c` | FUN_00701780 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x404d1e` | FUN_00404d1e | thunk_FUN_00404d1e | — | UNCONDITIONAL_JUMP | No | Yes |
