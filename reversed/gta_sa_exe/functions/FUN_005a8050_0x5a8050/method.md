# Function: `FUN_005a8050`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a8050` |
| **Signature** | `undefined FUN_005a8050(void)` |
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
    BB0["Block 0\n0x5a8050\n0x5a806a"]
    BB1["Block 1\n0x5a806c\n0x5a8070"]
    BB2["Block 2\n0x5a8073\n0x5a8073"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a8050 | 0x5a806a | 0 | 2 |
| 1 | 0x5a806c | 0x5a8070 | 1 | 1 |
| 2 | 0x5a8073 | 0x5a8073 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5a7ea0, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005a8050["FUN_005a8050"]
    FUN_0046b460_caller["FUN_0046b460"]
    FUN_0046b460_caller --> FUN_005a8050
    FUN_005a44c0_caller["FUN_005a44c0"]
    FUN_005a44c0_caller --> FUN_005a8050
    FUN_00442060_caller["FUN_00442060"]
    FUN_00442060_caller --> FUN_005a8050
    FUN_0049bf70_caller["FUN_0049bf70"]
    FUN_0049bf70_caller --> FUN_005a8050
    FUN_005a7ea0_callee["FUN_005a7ea0"]
    FUN_005a8050 -->|"call"| FUN_005a7ea0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046b460` | `—` | `0x46b460` |
| `FUN_005a44c0` | `—` | `0x5a44c0` |
| `FUN_00442060` | `—` | `0x442060` |
| `FUN_0049bf70` | `—` | `0x49bf70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005a7ea0` | `—` | `0x5a7ea0` | `0x5a8056` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a470d` | FUN_005a44c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a473c` | FUN_005a44c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ba27` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49c0fc` | FUN_0049bf70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49c17b` | FUN_0049bf70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49c1ba` | FUN_0049bf70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442359` | FUN_00442060 | — | UNCONDITIONAL_CALL | Yes | Yes |
