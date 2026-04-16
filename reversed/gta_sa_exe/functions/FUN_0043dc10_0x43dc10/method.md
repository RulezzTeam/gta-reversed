# Function: `FUN_0043dc10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43dc10` |
| **Signature** | `undefined FUN_0043dc10(void)` |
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
    BB0["Block 0\n0x43dc10\n0x43dc2a"]
    BB1["Block 1\n0x43dc2c\n0x43dc30"]
    BB2["Block 2\n0x43dc54\n0x43dc54"]
    BB3["Block 3\n0x43dc32\n0x43dc4f"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43dc10 | 0x43dc2a | 0 | 2 |
| 1 | 0x43dc2c | 0x43dc30 | 1 | 2 |
| 2 | 0x43dc54 | 0x43dc54 | 1 | 0 |
| 3 | 0x43dc32 | 0x43dc4f | 2 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x588be0, 8) |
| call_arg | callee: (ram, 0x43d7a0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0043dc10["FUN_0043dc10"]
    FUN_0056e5d0_caller["FUN_0056e5d0"]
    FUN_0056e5d0_caller --> FUN_0043dc10
    FUN_0056e580_caller["FUN_0056e580"]
    FUN_0056e580_caller --> FUN_0043dc10
    FUN_00588be0_callee["FUN_00588be0"]
    FUN_0043dc10 -->|"call"| FUN_00588be0_callee
    FUN_0043d7a0_callee["FUN_0043d7a0"]
    FUN_0043dc10 -->|"call"| FUN_0043d7a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056e5d0` | `—` | `0x56e5d0` |
| `FUN_0056e580` | `—` | `0x56e580` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00588be0` | `—` | `0x588be0` | `0x43dc18` | No | No |  |
| `FUN_0043d7a0` | `—` | `0x43d7a0` | `0x43dc4f` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56e591` | FUN_0056e580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56e5e8` | FUN_0056e5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
