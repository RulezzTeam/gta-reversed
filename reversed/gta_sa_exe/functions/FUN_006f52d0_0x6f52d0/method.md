# Function: `FUN_006f52d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f52d0` |
| **Signature** | `undefined FUN_006f52d0(void)` |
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
    BB0["Block 0\n0x6f52d0\n0x6f52d6"]
    BB1["Block 1\n0x6f52d8\n0x6f52da"]
    BB2["Block 2\n0x6f52ec\n0x6f52f2"]
    BB3["Block 3\n0x6f52dc\n0x6f52e4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f52d0 | 0x6f52d6 | 0 | 2 |
| 1 | 0x6f52d8 | 0x6f52da | 1 | 2 |
| 2 | 0x6f52ec | 0x6f52f2 | 2 | 0 |
| 3 | 0x6f52dc | 0x6f52e4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x403751, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006f52d0["FUN_006f52d0"]
    FUN_006b0a97_caller["FUN_006b0a97"]
    FUN_006b0a97_caller --> FUN_006f52d0
    FUN_006f2947_caller["FUN_006f2947"]
    FUN_006f2947_caller --> FUN_006f52d0
    FUN_006bf437_caller["FUN_006bf437"]
    FUN_006bf437_caller --> FUN_006f52d0
    FUN_00403751_callee["FUN_00403751"]
    FUN_006f52d0 -->|"call"| FUN_00403751_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b0a97` | `—` | `0x6b0a97` |
| `FUN_006f2947` | `—` | `0x6f2947` |
| `FUN_006bf437` | `—` | `0x6bf437` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00403751` | `—` | `0x403751` | `0x6f52e4` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b0be6` | FUN_006b0a97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf550` | FUN_006bf437 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2a4c` | FUN_006f2947 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cc3f2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
