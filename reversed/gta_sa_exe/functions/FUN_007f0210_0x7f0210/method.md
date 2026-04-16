# Function: `FUN_007f0210`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f0210` |
| **Signature** | `undefined FUN_007f0210(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7f0210\n0x7f0228"]
    BB1["Block 1\n0x7f0228\n0x7f0228"]
    BB2["Block 2\n0x7f022a\n0x7f023c"]
    BB3["Block 3\n0x7f023e\n0x7f0240"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f0210 | 0x7f0228 | 0 | 1 |
| 1 | 0x7f0228 | 0x7f0228 | 2 | 2 |
| 2 | 0x7f022a | 0x7f023c | 1 | 1 |
| 3 | 0x7f023e | 0x7f0240 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7f0210, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007f0210["FUN_007f0210"]
    FUN_007f0b00_caller["FUN_007f0b00"]
    FUN_007f0b00_caller --> FUN_007f0210
    FUN_007f06f0_caller["FUN_007f06f0"]
    FUN_007f06f0_caller --> FUN_007f0210
    FUN_007f05a0_caller["FUN_007f05a0"]
    FUN_007f05a0_caller --> FUN_007f0210
    FUN_007f0210_caller["FUN_007f0210"]
    FUN_007f0210_caller --> FUN_007f0210
    FUN_007f0cd0_caller["FUN_007f0cd0"]
    FUN_007f0cd0_caller --> FUN_007f0210
    FUN_007f01a0_caller["FUN_007f01a0"]
    FUN_007f01a0_caller --> FUN_007f0210
    FUN_007f0250_caller["FUN_007f0250"]
    FUN_007f0250_caller --> FUN_007f0210
    FUN_007f09c0_caller["FUN_007f09c0"]
    FUN_007f09c0_caller --> FUN_007f0210
    FUN_007f0210_callee["FUN_007f0210"]
    FUN_007f0210 -->|"call"| FUN_007f0210_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007f0b00` | `—` | `0x7f0b00` |
| `FUN_007f06f0` | `—` | `0x7f06f0` |
| `FUN_007f05a0` | `—` | `0x7f05a0` |
| `FUN_007f0210` | `—` | `0x7f0210` |
| `FUN_007f0cd0` | `—` | `0x7f0cd0` |
| `FUN_007f01a0` | `—` | `0x7f01a0` |
| `FUN_007f0250` | `—` | `0x7f0250` |
| `FUN_007f09c0` | `—` | `0x7f09c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f0210` | `—` | `0x7f0210` | `0x7f022c` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f0615` | FUN_007f05a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f022c` | FUN_007f0210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f0b6e` | FUN_007f0b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f0c24` | FUN_007f0b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f0a2d` | FUN_007f09c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f0ae3` | FUN_007f09c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f01c6` | FUN_007f01a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f01ea` | FUN_007f01a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f0d2f` | FUN_007f0cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f0301` | FUN_007f0250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f0324` | FUN_007f0250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f0765` | FUN_007f06f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
