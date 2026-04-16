# Function: `FUN_00749830`

| Property | Value |
| -------- | ----- |
| **Address** | `0x749830` |
| **Signature** | `undefined FUN_00749830(void)` |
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
    BB0["Block 0\n0x749830\n0x74984f"]
    BB1["Block 1\n0x749854\n0x74987a"]
    BB2["Block 2\n0x749851\n0x749853"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x749830 | 0x74984f | 0 | 2 |
| 1 | 0x749854 | 0x74987a | 1 | 0 |
| 2 | 0x749851 | 0x749853 | 1 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ee450, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x751d60, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00749830["FUN_00749830"]
    FUN_0074fda0_caller["FUN_0074fda0"]
    FUN_0074fda0_caller --> FUN_00749830
    FUN_007ee450_callee["FUN_007ee450"]
    FUN_00749830 -->|"call"| FUN_007ee450_callee
    FUN_00751d60_callee["FUN_00751d60"]
    FUN_00749830 -->|"call"| FUN_00751d60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0074fda0` | `—` | `0x74fda0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ee450` | `—` | `0x7ee450` | `0x749840` | No | No |  |
| `FUN_00751d60` | `—` | `0x751d60` | `0x749864` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74fe77` | FUN_0074fda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
