# Function: `FUN_0063b5e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63b5e0` |
| **Signature** | `undefined FUN_0063b5e0(void)` |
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
    BB0["Block 0\n0x63b5e0\n0x63b61b"]
    BB1["Block 1\n0x63b61d\n0x63b61e"]
    BB2["Block 2\n0x63b623\n0x63b634"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63b5e0 | 0x63b61b | 0 | 2 |
| 1 | 0x63b61d | 0x63b61e | 1 | 1 |
| 2 | 0x63b623 | 0x63b634 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0063b5e0["FUN_0063b5e0"]
    FUN_0063e040_caller["FUN_0063e040"]
    FUN_0063e040_caller --> FUN_0063b5e0
    FUN_0063d920_caller["FUN_0063d920"]
    FUN_0063d920_caller --> FUN_0063b5e0
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_0063b5e0 -->|"call"| FUN_0061a3b0_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0063b5e0 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0063e040` | `—` | `0x63e040` |
| `FUN_0063d920` | `—` | `0x63d920` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x63b5fd` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x63b61e` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63d959` | FUN_0063d920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e2ae` | FUN_0063e040 | — | UNCONDITIONAL_CALL | Yes | Yes |
