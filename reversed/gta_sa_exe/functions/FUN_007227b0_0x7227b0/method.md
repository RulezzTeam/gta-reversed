# Function: `FUN_007227b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7227b0` |
| **Signature** | `undefined FUN_007227b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7227b0\n0x7227ce"]
    BB1["Block 1\n0x7227d0\n0x7227d5"]
    BB2["Block 2\n0x7227d7\n0x7227ed"]
    BB3["Block 3\n0x7227f1\n0x7227fd"]
    BB4["Block 4\n0x7227ff\n0x722800"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7227b0 | 0x7227ce | 0 | 1 |
| 1 | 0x7227d0 | 0x7227d5 | 2 | 2 |
| 2 | 0x7227d7 | 0x7227ed | 1 | 1 |
| 3 | 0x7227f1 | 0x7227fd | 2 | 2 |
| 4 | 0x7227ff | 0x722800 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59bbb0, 8) |
| call_arg | callee: (ram, 0x7f0910, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007227b0["FUN_007227b0"]
    FUN_00726aa0_caller["FUN_00726aa0"]
    FUN_00726aa0_caller --> FUN_007227b0
    FUN_0059bbb0_callee["FUN_0059bbb0"]
    FUN_007227b0 -->|"call"| FUN_0059bbb0_callee
    FUN_007f0910_callee["FUN_007f0910"]
    FUN_007227b0 -->|"call"| FUN_007f0910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00726aa0` | `—` | `0x726aa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x7227da` | No | No |  |
| `FUN_007f0910` | `—` | `0x7f0910` | `0x7227e5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x726ac8` | FUN_00726aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb7cb5c` | — | FUN_007227b0 | — | READ | Yes | Yes |
