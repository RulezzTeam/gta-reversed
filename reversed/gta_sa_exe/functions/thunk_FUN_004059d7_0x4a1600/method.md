# Function: `thunk_FUN_004059d7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a1600` |
| **Signature** | `undefined thunk_FUN_004059d7(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_004059d7` @ `0x4059d7` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4059d7\n0x4a1600"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4059d7 | 0x4a1600 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a1605, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_004059d7["thunk_FUN_004059d7"]
    FUN_004a1940_caller["FUN_004a1940"]
    FUN_004a1940_caller --> thunk_FUN_004059d7
    FUN_0059e480_caller["FUN_0059e480"]
    FUN_0059e480_caller --> thunk_FUN_004059d7
    FUN_004a1605_callee["FUN_004a1605"]
    thunk_FUN_004059d7 -->|"call"| FUN_004a1605_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004a1940` | `—` | `0x4a1940` |
| `FUN_0059e480` | `—` | `0x59e480` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a1605` | `—` | `0x4a1605` | `0x4059e7` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a3b3a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a3e87` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a1e9f` | FUN_004a1940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a21bd` | FUN_004a1940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e4c8` | FUN_0059e480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e4e7` | FUN_0059e480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e60a` | FUN_0059e480 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x4059d7` | FUN_004059d7 | thunk_FUN_004059d7 | — | UNCONDITIONAL_JUMP | No | Yes |
