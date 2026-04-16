# Function: `thunk_FUN_00439236`

| Property | Value |
| -------- | ----- |
| **Address** | `0x404790` |
| **Signature** | `undefined thunk_FUN_00439236(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00439236` @ `0x439236` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x404790\n0x404796"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x404790 | 0x404796 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x439236, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00439236["thunk_FUN_00439236"]
    thunk_FUN_00439236_caller["thunk_FUN_00439236"]
    thunk_FUN_00439236_caller --> thunk_FUN_00439236
    FUN_00439236_callee["FUN_00439236"]
    thunk_FUN_00439236 -->|"call"| FUN_00439236_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_00439236` | `—` | `0x439230` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00439236` | `—` | `0x439236` | `0x404796` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x439231` | thunk_FUN_00439236 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40f145` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x969159` | — | thunk_FUN_00439236 | — | READ | Yes | Yes |
