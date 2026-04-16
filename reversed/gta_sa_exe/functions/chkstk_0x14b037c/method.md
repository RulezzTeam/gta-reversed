# Function: `__chkstk`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b037c` |
| **Signature** | `undefined __chkstk(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Call Fixup** | `alloca_probe` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __chkstk

Libraries: Visual Studio 2003 Debug, Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x14b037c\n0x14b0381"]
    BB1["Block 1\n0x14b0391\n0x14b0392"]
    BB2["Block 2\n0x14b0396\n0x14b03a8"]
    BB3["Block 3\n0x14b03aa\n0x14b03b8"]
    BB4["Block 4\n0x14b0383\n0x14b0390"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b037c | 0x14b0381 | 0 | 2 |
| 1 | 0x14b0391 | 0x14b0392 | 1 | 1 |
| 2 | 0x14b0396 | 0x14b03a8 | 2 | 2 |
| 3 | 0x14b03aa | 0x14b03b8 | 1 | 0 |
| 4 | 0x14b0383 | 0x14b0390 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 3 |
| `puVar1` | local | 3 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000002d, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x10000029, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __chkstk["__chkstk"]
    __resetstkoflw_caller["__resetstkoflw"]
    __resetstkoflw_caller --> __chkstk
    ___crtLCMapStringA_caller["___crtLCMapStringA"]
    ___crtLCMapStringA_caller --> __chkstk
    ___convertcp_caller["___convertcp"]
    ___convertcp_caller --> __chkstk
    FUN_014a229c_caller["FUN_014a229c"]
    FUN_014a229c_caller --> __chkstk
    __NMSG_WRITE_caller["__NMSG_WRITE"]
    __NMSG_WRITE_caller --> __chkstk
    ___security_error_handler_caller["___security_error_handler"]
    ___security_error_handler_caller --> __chkstk
    ___crtGetStringTypeA_caller["___crtGetStringTypeA"]
    ___crtGetStringTypeA_caller --> __chkstk
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__resetstkoflw` | `—` | `0x14b5a69` |
| `___crtLCMapStringA` | `—` | `0x14b4664` |
| `___convertcp` | `—` | `0x14b58a0` |
| `FUN_014a229c` | `—` | `0x14a229c` |
| `__NMSG_WRITE` | `—` | `0x14b2de9` |
| `___security_error_handler` | `—` | `0x14b56bf` |
| `___crtGetStringTypeA` | `—` | `0x14b5b4c` |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b57aa` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a22a4` | FUN_014a229c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b2ed7` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b4747` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b4815` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b4943` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b5951` | ___convertcp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b5c06` | ___crtGetStringTypeA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b5a75` | __resetstkoflw | — | UNCONDITIONAL_CALL | Yes | Yes |
