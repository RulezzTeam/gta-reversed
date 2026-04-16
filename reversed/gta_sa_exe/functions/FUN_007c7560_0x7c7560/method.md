# Function: `FUN_007c7560`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c7560` |
| **Signature** | `undefined FUN_007c7560(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7c7560\n0x7c7574"]
    BB1["Block 1\n0x7c7576\n0x7c7578"]
    BB2["Block 2\n0x7c757a\n0x7c7580"]
    BB3["Block 3\n0x7c7583\n0x7c758e"]
    BB4["Block 4\n0x7c7590\n0x7c759b"]
    BB5["Block 5\n0x7c75a0\n0x7c75a4"]
    BB6["Block 6\n0x7c759d\n0x7c759f"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c7560 | 0x7c7574 | 0 | 2 |
| 1 | 0x7c7576 | 0x7c7578 | 1 | 2 |
| 2 | 0x7c757a | 0x7c7580 | 1 | 1 |
| 3 | 0x7c7583 | 0x7c758e | 2 | 2 |
| 4 | 0x7c7590 | 0x7c759b | 1 | 2 |
| 5 | 0x7c75a0 | 0x7c75a4 | 3 | 0 |
| 6 | 0x7c759d | 0x7c759f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7c8820, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x7c8740, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007c7560["FUN_007c7560"]
    FUN_007c88b0_caller["FUN_007c88b0"]
    FUN_007c88b0_caller --> FUN_007c7560
    FUN_005a69d0_caller["FUN_005a69d0"]
    FUN_005a69d0_caller --> FUN_007c7560
    FUN_007c8820_callee["FUN_007c8820"]
    FUN_007c7560 -->|"call"| FUN_007c8820_callee
    FUN_007c8740_callee["FUN_007c8740"]
    FUN_007c7560 -->|"call"| FUN_007c8740_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007c88b0` | `—` | `0x7c88b0` |
| `FUN_005a69d0` | `—` | `0x5a69d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007c8820` | `—` | `0x7c8820` | `0x7c757b` | No | No |  |
| `FUN_007c8740` | `—` | `0x7c8740` | `0x7c7591` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a6cd7` | FUN_005a69d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c893f` | FUN_007c88b0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc978a8` | — | FUN_007c7560 | — | READ | Yes | Yes |
