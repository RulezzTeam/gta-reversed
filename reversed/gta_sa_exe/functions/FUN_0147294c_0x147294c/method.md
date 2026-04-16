# Function: `FUN_0147294c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x147294c` |
| **Signature** | `undefined FUN_0147294c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x147294c\n0x1472979"]
    BB1["Block 1\n0x147298d\n0x1472991"]
    BB2["Block 2\n0x14729a5\n0x14729e8"]
    BB3["Block 3\n0x147297b\n0x14729a3"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x147294c | 0x1472979 | 0 | 1 |
| 1 | 0x147298d | 0x1472991 | 2 | 2 |
| 2 | 0x14729a5 | 0x14729e8 | 1 | 0 |
| 3 | 0x147297b | 0x14729a3 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 3 |
| `param_3` | param | 1 |
| `puStack_c` | local | 3 |
| `pvStack_10` | local | 3 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1472a8c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0147294c["FUN_0147294c"]
    FUN_014727ec_caller["FUN_014727ec"]
    FUN_014727ec_caller --> FUN_0147294c
    FUN_01472a8c_callee["FUN_01472a8c"]
    FUN_0147294c -->|"call"| FUN_01472a8c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014727ec` | `—` | `0x14727ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01472a8c` | `—` | `0x1472a8c` | `0x147299e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1472817` | FUN_014727ec | — | UNCONDITIONAL_CALL | Yes | Yes |
