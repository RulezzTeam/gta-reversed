# Function: `FUN_007d2e80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d2e80` |
| **Signature** | `undefined FUN_007d2e80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7d2e80\n0x7d2e86"]
    BB1["Block 1\n0x7d2e88\n0x7d2e88"]
    BB2["Block 2\n0x7d2e89\n0x7d2ea5"]
    BB3["Block 3\n0x7d2ea7\n0x7d2eaf"]
    BB4["Block 4\n0x7d2eb1\n0x7d2eb1"]
    BB5["Block 5\n0x7d2eb1\n0x7d2eb1"]
    BB6["Block 6\n0x7d2eb4\n0x7d2eb6"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d2e80 | 0x7d2e86 | 0 | 2 |
| 1 | 0x7d2e88 | 0x7d2e88 | 1 | 0 |
| 2 | 0x7d2e89 | 0x7d2ea5 | 1 | 2 |
| 3 | 0x7d2ea7 | 0x7d2eaf | 1 | 1 |
| 4 | 0x7d2eb1 | 0x7d2eb1 | 2 | 2 |
| 5 | 0x7d2eb1 | 0x7d2eb1 | 1 | 1 |
| 6 | 0x7d2eb4 | 0x7d2eb6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `puVar1` | local | 1 |
| `puVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7dead0, 8) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007d2e80["FUN_007d2e80"]
    FUN_007cf600_caller["FUN_007cf600"]
    FUN_007cf600_caller --> FUN_007d2e80
    FUN_007cf9b0_caller["FUN_007cf9b0"]
    FUN_007cf9b0_caller --> FUN_007d2e80
    FUN_007dead0_callee["FUN_007dead0"]
    FUN_007d2e80 -->|"call"| FUN_007dead0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007cf600` | `—` | `0x7cf600` |
| `FUN_007cf9b0` | `—` | `0x7cf9b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007dead0` | `—` | `0x7dead0` | `0x7d2e99` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7cf68f` | FUN_007cf600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cfa2e` | FUN_007cf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
