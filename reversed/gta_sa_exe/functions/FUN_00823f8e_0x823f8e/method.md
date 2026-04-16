# Function: `FUN_00823f8e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x823f8e` |
| **Signature** | `undefined FUN_00823f8e(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x823f8e\n0x823f9a"]
    BB1["Block 1\n0x823fa1\n0x823fa1"]
    BB2["Block 2\n0x823f9c\n0x823f9c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x823f8e | 0x823f9a | 0 | 2 |
| 1 | 0x823fa1 | 0x823fa1 | 1 | 0 |
| 2 | 0x823f9c | 0x823f9c | 1 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x823ed6, 8) |
| call_arg | callee: (ram, 0x82c303, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00823f8e["FUN_00823f8e"]
    FUN_00823bdb_caller["FUN_00823bdb"]
    FUN_00823bdb_caller --> FUN_00823f8e
    __flushall_callee["__flushall"]
    FUN_00823f8e -->|"call"| __flushall_callee
    FUN_0082c303_callee["FUN_0082c303"]
    FUN_00823f8e -->|"call"| FUN_0082c303_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00823bdb` | `—` | `0x823bdb` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__flushall` | `—` | `0x823ed6` | `0x823f8e` | No | No |  |
| `FUN_0082c303` | `—` | `0x82c303` | `0x823f9c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x823c60` | FUN_00823bdb | — | COMPUTED_CALL | Yes | Yes |
| `0x8a5a38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x823ed6` | __flushall | FUN_00823f8e | — | UNCONDITIONAL_CALL | No | Yes |
