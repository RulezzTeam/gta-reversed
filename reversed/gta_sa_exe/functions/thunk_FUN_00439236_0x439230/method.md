# Function: `thunk_FUN_00439236`

| Property | Value |
| -------- | ----- |
| **Address** | `0x439230` |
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
    BB0["Block 0\n0x439231\n0x439231"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x439231 | 0x439231 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x404790, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00439236["thunk_FUN_00439236"]
    FUN_00439f60_caller["FUN_00439f60"]
    FUN_00439f60_caller --> thunk_FUN_00439236
    FUN_00439a10_caller["FUN_00439a10"]
    FUN_00439a10_caller --> thunk_FUN_00439236
    thunk_FUN_00439236_callee["thunk_FUN_00439236"]
    thunk_FUN_00439236 -->|"call"| thunk_FUN_00439236_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00439f60` | `—` | `0x439f60` |
| `FUN_00439a10` | `—` | `0x439a10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00439236` | `—` | `0x404790` | `0x439231` | No | Yes | FUN_00439236 |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8a5bfc` | — | — | DATA | No | Yes |
| `0x439a23` | FUN_00439a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a064` | FUN_00439f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439eb5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
