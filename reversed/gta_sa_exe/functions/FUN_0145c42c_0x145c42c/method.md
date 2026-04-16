# Function: `FUN_0145c42c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145c42c` |
| **Signature** | `undefined FUN_0145c42c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x145c42c\n0x145c43a"]
    BB1["Block 1\n0x145c440\n0x145c44c"]
    BB2["Block 2\n0x145c452\n0x145c46c"]
    BB3["Block 3\n0x145c44e\n0x145c450"]
    BB4["Block 4\n0x145c43c\n0x145c43e"]
    BB5["Block 5\n0x145c46e\n0x145c471"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145c42c | 0x145c43a | 0 | 2 |
| 1 | 0x145c440 | 0x145c44c | 1 | 2 |
| 2 | 0x145c452 | 0x145c46c | 1 | 1 |
| 3 | 0x145c44e | 0x145c450 | 1 | 1 |
| 4 | 0x145c43c | 0x145c43e | 1 | 1 |
| 5 | 0x145c46e | 0x145c471 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x146824c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145c42c["FUN_0145c42c"]
    FUN_0145c1cc_caller["FUN_0145c1cc"]
    FUN_0145c1cc_caller --> FUN_0145c42c
    FUN_0145c47c_caller["FUN_0145c47c"]
    FUN_0145c47c_caller --> FUN_0145c42c
    FUN_0146824c_callee["FUN_0146824c"]
    FUN_0145c42c -->|"call"| FUN_0146824c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145c1cc` | `—` | `0x145c1cc` |
| `FUN_0145c47c` | `—` | `0x145c47c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0146824c` | `—` | `0x146824c` | `0x145c464` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145c1de` | FUN_0145c1cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145c4ab` | FUN_0145c47c | — | UNCONDITIONAL_CALL | Yes | Yes |
