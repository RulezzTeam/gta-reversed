# Function: `thunk_FUN_0156adc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43a960` |
| **Signature** | `undefined thunk_FUN_0156adc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156adc0` @ `0x156adc0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x43a960\n0x156adcf"]
    BB1["Block 1\n0x156add1\n0x156add3"]
    BB2["Block 2\n0x156add5\n0x156adf2"]
    BB3["Block 3\n0x156adf5\n0x156adfe"]
    BB4["Block 4\n0x156ae00\n0x156ae03"]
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
| 0 | 0x43a960 | 0x156adcf | 0 | 1 |
| 1 | 0x156add1 | 0x156add3 | 2 | 2 |
| 2 | 0x156add5 | 0x156adf2 | 1 | 1 |
| 3 | 0x156adf5 | 0x156adfe | 2 | 2 |
| 4 | 0x156ae00 | 0x156ae03 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_EDX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x43a710, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156adc0["thunk_FUN_0156adc0"]
    FUN_005e8627_caller["FUN_005e8627"]
    FUN_005e8627_caller --> thunk_FUN_0156adc0
    FUN_0043a710_callee["FUN_0043a710"]
    thunk_FUN_0156adc0 -->|"call"| FUN_0043a710_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e8627` | `—` | `0x5e8627` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0043a710` | `—` | `0x43a710` | `0x156ade2` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e86e6` | FUN_005e8627 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475dd5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156adc0` | FUN_0156adc0 | thunk_FUN_0156adc0 | — | UNCONDITIONAL_JUMP | No | Yes |
