# Function: `FUN_0114cb90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x114cb90` |
| **Signature** | `undefined FUN_0114cb90(void)` |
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
    BB0["Block 0\n0x114cb90\n0x114cbbd"]
    BB1["Block 1\n0x114cbd7\n0x114cbdd"]
    BB2["Block 2\n0x114cbf1\n0x114cc39"]
    BB3["Block 3\n0x114cbbf\n0x114cbef"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x114cb90 | 0x114cbbd | 0 | 1 |
| 1 | 0x114cbd7 | 0x114cbdd | 2 | 2 |
| 2 | 0x114cbf1 | 0x114cc39 | 1 | 0 |
| 3 | 0x114cbbf | 0x114cbef | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `param_3` | param | 3 |
| `puStack_c` | local | 3 |
| `pvStack_10` | local | 3 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x114cb70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0114cb90["FUN_0114cb90"]
    FUN_0114caf0_caller["FUN_0114caf0"]
    FUN_0114caf0_caller --> FUN_0114cb90
    FUN_0114cb70_callee["FUN_0114cb70"]
    FUN_0114cb90 -->|"call"| FUN_0114cb70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0114caf0` | `—` | `0x114caf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0114cb70` | `—` | `0x114cb70` | `0x114cbea` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x114cb1b` | FUN_0114caf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
