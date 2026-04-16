# Function: `FUN_004012d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4012d0` |
| **Signature** | `undefined FUN_004012d0(void)` |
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
    BB0["Block 0\n0x4012d0\n0x4012d6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4012d0 | 0x4012d6 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e3966, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004012d0["FUN_004012d0"]
    thunk_FUN_004012d0_caller["thunk_FUN_004012d0"]
    thunk_FUN_004012d0_caller --> FUN_004012d0
    FUN_005e3966_callee["FUN_005e3966"]
    FUN_004012d0 -->|"call"| FUN_005e3966_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_004012d0` | `—` | `0x5e3960` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e3966` | `—` | `0x5e3966` | `0x4012d6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e3961` | thunk_FUN_004012d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
