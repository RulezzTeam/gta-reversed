# Function: `terminate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115fad3` |
| **Signature** | `void terminate(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 void __cdecl terminate(void)

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x115fad3\n0x115fae6"]
    BB1["Block 1\n0x115fae8\n0x115faf7"]
    BB2["Block 2\n0x115fafb\n0x115fafb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115fad3 | 0x115fae6 | 0 | 2 |
| 1 | 0x115fae8 | 0x115faf7 | 1 | 1 |
| 2 | 0x115fafb | 0x115fafb | 2 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1422890, 4) |
| call_arg | callee: (ram, 0x11632a3, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    terminate["terminate"]
    FindHandler_caller["FindHandler"]
    FindHandler_caller --> terminate
    FUN_0115fb7c_caller["FUN_0115fb7c"]
    FUN_0115fb7c_caller --> terminate
    _inconsistency_caller["_inconsistency"]
    _inconsistency_caller --> terminate
    None_callee[""]
    terminate --->|"indirect"| None_callee
    _abort_callee["_abort"]
    terminate -->|"call"| _abort_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindHandler` | `—` | `0x115f83f` |
| `FUN_0115fb7c` | `—` | `0x115fb7c` |
| `_inconsistency` | `—` | `0x115fb00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1422890, 4)` | `—` | `(ram, 0x1422890, 4)` | `0x115faec` | Yes | No |  |
| `_abort` | `—` | `0x11632a3` | `0x115fafb` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115fa2c` | FindHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115fb28` | _inconsistency | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115fb19` | _inconsistency | — | COMPUTED_CALL | Yes | Yes |
| `0x14cafbc` | — | — | DATA | No | Yes |
| `0x115fba2` | FUN_0115fb7c | — | UNCONDITIONAL_CALL | Yes | Yes |
