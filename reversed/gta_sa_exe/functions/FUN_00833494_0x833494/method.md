# Function: `FUN_00833494`

| Property | Value |
| -------- | ----- |
| **Address** | `0x833494` |
| **Signature** | `undefined FUN_00833494(void)` |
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
    BB0["Block 0\n0x833494\n0x83349b"]
    BB1["Block 1\n0x83349d\n0x8334a5"]
    BB2["Block 2\n0x8334af\n0x8334b1"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x833494 | 0x83349b | 0 | 2 |
| 1 | 0x83349d | 0x8334a5 | 1 | 1 |
| 2 | 0x8334af | 0x8334b1 | 2 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x833344, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00833494["FUN_00833494"]
    FUN_0082db26_caller["FUN_0082db26"]
    FUN_0082db26_caller --> FUN_00833494
    FUN_0082d88a_caller["FUN_0082d88a"]
    FUN_0082d88a_caller --> FUN_00833494
    FUN_0082d8f3_caller["FUN_0082d8f3"]
    FUN_0082d8f3_caller --> FUN_00833494
    FUN_00833344_callee["FUN_00833344"]
    FUN_00833494 -->|"call"| FUN_00833344_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0082db26` | `—` | `0x82db26` |
| `FUN_0082d88a` | `—` | `0x82d88a` |
| `FUN_0082d8f3` | `—` | `0x82d8f3` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00833344` | `—` | `0x833344` | `0x83349f` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82d893` | FUN_0082d88a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82d900` | FUN_0082d8f3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82db38` | FUN_0082db26 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8a5a28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9d430` | — | FUN_00833494 | — | READ | Yes | Yes |
