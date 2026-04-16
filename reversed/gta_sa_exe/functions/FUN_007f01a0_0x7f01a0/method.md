# Function: `FUN_007f01a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f01a0` |
| **Signature** | `undefined FUN_007f01a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7f01a0\n0x7f01b2"]
    BB1["Block 1\n0x7f01de\n0x7f01e6"]
    BB2["Block 2\n0x7f01e6\n0x7f01e6"]
    BB3["Block 3\n0x7f01e8\n0x7f01fa"]
    BB4["Block 4\n0x7f01b4\n0x7f01c2"]
    BB5["Block 5\n0x7f01c4\n0x7f01d6"]
    BB6["Block 6\n0x7f01d8\n0x7f01dd"]
    BB7["Block 7\n0x7f01fc\n0x7f0201"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB2
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f01a0 | 0x7f01b2 | 0 | 2 |
| 1 | 0x7f01de | 0x7f01e6 | 1 | 1 |
| 2 | 0x7f01e6 | 0x7f01e6 | 2 | 2 |
| 3 | 0x7f01e8 | 0x7f01fa | 1 | 1 |
| 4 | 0x7f01b4 | 0x7f01c2 | 1 | 2 |
| 5 | 0x7f01c4 | 0x7f01d6 | 2 | 2 |
| 6 | 0x7f01d8 | 0x7f01dd | 1 | 0 |
| 7 | 0x7f01fc | 0x7f0201 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 5 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7f0210, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7f0210, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f01a0["FUN_007f01a0"]
    FUN_00749f70_caller["FUN_00749f70"]
    FUN_00749f70_caller --> FUN_007f01a0
    FUN_007f0210_callee["FUN_007f0210"]
    FUN_007f01a0 -->|"call"| FUN_007f0210_callee
    FUN_007f0210_callee["FUN_007f0210"]
    FUN_007f01a0 -->|"call"| FUN_007f0210_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00749f70` | `—` | `0x749f70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f0210` | `—` | `0x7f0210` | `0x7f01c6` | No | No |  |
| `FUN_007f0210` | `—` | `0x7f0210` | `0x7f01ea` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74a0eb` | FUN_00749f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
