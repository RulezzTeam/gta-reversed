# Function: `FUN_00593120`

| Property | Value |
| -------- | ----- |
| **Address** | `0x593120` |
| **Signature** | `undefined FUN_00593120(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x593120\n0x593141"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x593120 | 0x593141 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4015b9, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00593120["FUN_00593120"]
    FUN_00596930_caller["FUN_00596930"]
    FUN_00596930_caller --> FUN_00593120
    FUN_00593fc0_caller["FUN_00593fc0"]
    FUN_00593fc0_caller --> FUN_00593120
    FUN_00597740_caller["FUN_00597740"]
    FUN_00597740_caller --> FUN_00593120
    FUN_004015b9_callee["FUN_004015b9"]
    FUN_00593120 -->|"call"| FUN_004015b9_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00596930` | `—` | `0x596930` |
| `FUN_00593fc0` | `—` | `0x593fc0` |
| `FUN_00597740` | `—` | `0x597740` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004015b9` | `—` | `0x4015b9` | `0x593141` | No | No |  |

## Reference Graph

**Incoming:** 22 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x594027` | FUN_00593fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59405f` | FUN_00593fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594171` | FUN_00593fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59427e` | FUN_00593fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5942a6` | FUN_00593fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5942f9` | FUN_00593fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594351` | FUN_00593fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59439b` | FUN_00593fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596b1d` | FUN_00596930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596b89` | FUN_00596930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596bb8` | FUN_00596930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596be7` | FUN_00596930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597940` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59797f` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5979a5` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5979d4` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597a19` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597a65` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597afa` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597b39` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597b5c` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597b7f` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
