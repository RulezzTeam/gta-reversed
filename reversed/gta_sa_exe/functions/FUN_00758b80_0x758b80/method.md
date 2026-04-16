# Function: `FUN_00758b80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x758b80` |
| **Signature** | `undefined FUN_00758b80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x758b80\n0x758b8a"]
    BB1["Block 1\n0x758b8c\n0x758b9b"]
    BB2["Block 2\n0x758ba2\n0x758bbf"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x758b80 | 0x758b8a | 0 | 2 |
| 1 | 0x758b8c | 0x758b9b | 1 | 1 |
| 2 | 0x758ba2 | 0x758bbf | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00758b80["FUN_00758b80"]
    FUN_0074f210_caller["FUN_0074f210"]
    FUN_0074f210_caller --> FUN_00758b80
    FUN_0075d970_caller["FUN_0075d970"]
    FUN_0075d970_caller --> FUN_00758b80
    FUN_0074c800_caller["FUN_0074c800"]
    FUN_0074c800_caller --> FUN_00758b80
    None_callee[""]
    FUN_00758b80 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00758b80 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0074f210` | `—` | `0x74f210` |
| `FUN_0075d970` | `—` | `0x75d970` |
| `FUN_0074c800` | `—` | `0x74c800` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x758b92` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x758bb0` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74ca42` | FUN_0074c800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75d982` | FUN_0075d970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75d9bb` | FUN_0075d970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74f4c1` | FUN_0074f210 | — | UNCONDITIONAL_CALL | Yes | Yes |
