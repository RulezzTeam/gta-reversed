# Function: `FUN_0074c6c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74c6c0` |
| **Signature** | `undefined FUN_0074c6c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x74c6c0\n0x74c6cd"]
    BB1["Block 1\n0x74c702\n0x74c711"]
    BB2["Block 2\n0x74c6cf\n0x74c6de"]
    BB3["Block 3\n0x74c6e0\n0x74c6ec"]
    BB4["Block 4\n0x74c6f4\n0x74c701"]
    BB5["Block 5\n0x74c6ee\n0x74c6f3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74c6c0 | 0x74c6cd | 0 | 2 |
| 1 | 0x74c702 | 0x74c711 | 1 | 0 |
| 2 | 0x74c6cf | 0x74c6de | 1 | 2 |
| 3 | 0x74c6e0 | 0x74c6ec | 1 | 2 |
| 4 | 0x74c6f4 | 0x74c701 | 2 | 0 |
| 5 | 0x74c6ee | 0x74c6f3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x74e420, 8) |
| call_arg | callee: (ram, 0x74e350, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0074c6c0["FUN_0074c6c0"]
    FUN_005a6530_caller["FUN_005a6530"]
    FUN_005a6530_caller --> FUN_0074c6c0
    FUN_005dd100_caller["FUN_005dd100"]
    FUN_005dd100_caller --> FUN_0074c6c0
    FUN_006feda0_caller["FUN_006feda0"]
    FUN_006feda0_caller --> FUN_0074c6c0
    FUN_0074e420_callee["FUN_0074e420"]
    FUN_0074c6c0 -->|"call"| FUN_0074e420_callee
    FUN_0074e350_callee["FUN_0074e350"]
    FUN_0074c6c0 -->|"call"| FUN_0074e350_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a6530` | `—` | `0x5a6530` |
| `FUN_005dd100` | `—` | `0x5dd100` |
| `FUN_006feda0` | `—` | `0x6feda0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0074e420` | `—` | `0x74e420` | `0x74c6d4` | No | No |  |
| `FUN_0074e350` | `—` | `0x74e350` | `0x74c6e2` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a66d2` | FUN_005a6530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff176` | FUN_006feda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff19b` | FUN_006feda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd19e` | FUN_005dd100 | — | UNCONDITIONAL_CALL | Yes | Yes |
