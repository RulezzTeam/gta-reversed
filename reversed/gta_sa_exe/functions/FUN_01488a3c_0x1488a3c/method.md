# Function: `FUN_01488a3c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1488a3c` |
| **Signature** | `undefined FUN_01488a3c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x1488a3c\n0x1488a65"]
    BB1["Block 1\n0x1488a67\n0x1488a6e"]
    BB2["Block 2\n0x1488a70\n0x1488a80"]
    BB3["Block 3\n0x1488a83\n0x1488a89"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1488a3c | 0x1488a65 | 0 | 2 |
| 1 | 0x1488a67 | 0x1488a6e | 1 | 2 |
| 2 | 0x1488a70 | 0x1488a80 | 1 | 1 |
| 3 | 0x1488a83 | 0x1488a89 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1488a8c, 8) |
| call_arg | callee: (ram, 0x1001483c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01488a3c["FUN_01488a3c"]
    FUN_0148824c_caller["FUN_0148824c"]
    FUN_0148824c_caller --> FUN_01488a3c
    FUN_01488a8c_callee["FUN_01488a8c"]
    FUN_01488a3c -->|"call"| FUN_01488a8c_callee
    None_callee[""]
    FUN_01488a3c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148824c` | `—` | `0x148824c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01488a8c` | `—` | `0x1488a8c` | `0x1488a59` | No | No |  |
| `(ram, 0x1001483c, 4)` | `—` | `(ram, 0x1001483c, 4)` | `0x1488a77` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14882e1` | FUN_0148824c | — | UNCONDITIONAL_CALL | Yes | Yes |
