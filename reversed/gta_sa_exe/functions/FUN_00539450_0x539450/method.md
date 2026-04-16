# Function: `FUN_00539450`

| Property | Value |
| -------- | ----- |
| **Address** | `0x539450` |
| **Signature** | `undefined FUN_00539450(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x539450\n0x539459"]
    BB1["Block 1\n0x539460\n0x539465"]
    BB2["Block 2\n0x539467\n0x5394a1"]
    BB3["Block 3\n0x5394a3\n0x5394aa"]
    BB4["Block 4\n0x5394af\n0x5394b3"]
    BB5["Block 5\n0x5394b5\n0x5394b7"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x539450 | 0x539459 | 0 | 1 |
| 1 | 0x539460 | 0x539465 | 2 | 2 |
| 2 | 0x539467 | 0x5394a1 | 1 | 2 |
| 3 | 0x5394a3 | 0x5394aa | 1 | 1 |
| 4 | 0x5394af | 0x5394b3 | 3 | 2 |
| 5 | 0x5394b5 | 0x5394b7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |
| parameter | param_4 | float |
| parameter | param_3 | float |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x5393f0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00539450["FUN_00539450"]
    FUN_0056a0d8_caller["FUN_0056a0d8"]
    FUN_0056a0d8_caller --> FUN_00539450
    FUN_0056e8a4_caller["FUN_0056e8a4"]
    FUN_0056e8a4_caller --> FUN_00539450
    FUN_005393f0_callee["FUN_005393f0"]
    FUN_00539450 -->|"call"| FUN_005393f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056a0d8` | `—` | `0x56a0d8` |
| `FUN_0056e8a4` | `—` | `0x56e8a4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005393f0` | `—` | `0x5393f0` | `0x5394aa` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56e945` | FUN_0056e8a4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a421` | FUN_0056a0d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
