# Function: `FUN_006198c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6198c0` |
| **Signature** | `undefined FUN_006198c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6198c0\n0x6198c9"]
    BB1["Block 1\n0x6198f3\n0x61990d"]
    BB2["Block 2\n0x6198cb\n0x6198d8"]
    BB3["Block 3\n0x6198e3\n0x6198e4"]
    BB4["Block 4\n0x6198da\n0x6198db"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6198c0 | 0x6198c9 | 0 | 2 |
| 1 | 0x6198f3 | 0x61990d | 1 | 0 |
| 2 | 0x6198cb | 0x6198d8 | 1 | 2 |
| 3 | 0x6198e3 | 0x6198e4 | 1 | 0 |
| 4 | 0x6198da | 0x6198db | 1 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72f430, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x72f430, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006198c0["FUN_006198c0"]
    FUN_00619d60_caller["FUN_00619d60"]
    FUN_00619d60_caller --> FUN_006198c0
    _free_callee["_free"]
    FUN_006198c0 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_006198c0 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00619d60` | `—` | `0x619d60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x72f430` | `0x6198db` | No | Yes | _free |
| `_free` | `—` | `0x72f430` | `0x6198e4` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x619d6a` | FUN_00619d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
