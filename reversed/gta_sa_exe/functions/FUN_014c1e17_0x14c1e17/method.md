# Function: `FUN_014c1e17`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c1e17` |
| **Signature** | `undefined FUN_014c1e17(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x14c1e17\n0x14c1e2b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c1e17 | 0x14c1e2b | 0 | 0 |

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
| call_arg | callee: (ram, 0x100060a0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014c1e17["FUN_014c1e17"]
    FUN_014c202b_caller["FUN_014c202b"]
    FUN_014c202b_caller --> FUN_014c1e17
    FUN_014c1124_caller["FUN_014c1124"]
    FUN_014c1124_caller --> FUN_014c1e17
    FUN_014c22f7_caller["FUN_014c22f7"]
    FUN_014c22f7_caller --> FUN_014c1e17
    FUN_014c1ec5_caller["FUN_014c1ec5"]
    FUN_014c1ec5_caller --> FUN_014c1e17
    FUN_014c1f4e_caller["FUN_014c1f4e"]
    FUN_014c1f4e_caller --> FUN_014c1e17
    FUN_014c4acc_caller["FUN_014c4acc"]
    FUN_014c4acc_caller --> FUN_014c1e17
    FUN_014c2156_caller["FUN_014c2156"]
    FUN_014c2156_caller --> FUN_014c1e17
    FUN_014c20f7_caller["FUN_014c20f7"]
    FUN_014c20f7_caller --> FUN_014c1e17
    FUN_014c49fc_caller["FUN_014c49fc"]
    FUN_014c49fc_caller --> FUN_014c1e17
    FUN_014c43f5_caller["FUN_014c43f5"]
    FUN_014c43f5_caller --> FUN_014c1e17
    FUN_014c1db6_caller["FUN_014c1db6"]
    FUN_014c1db6_caller --> FUN_014c1e17
    FUN_014c1fd3_caller["FUN_014c1fd3"]
    FUN_014c1fd3_caller --> FUN_014c1e17
    None_callee[""]
    FUN_014c1e17 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c202b` | `—` | `0x14c202b` |
| `FUN_014c1124` | `—` | `0x14c1124` |
| `FUN_014c22f7` | `—` | `0x14c22f7` |
| `FUN_014c1ec5` | `—` | `0x14c1ec5` |
| `FUN_014c1f4e` | `—` | `0x14c1f4e` |
| `FUN_014c4acc` | `—` | `0x14c4acc` |
| `FUN_014c2156` | `—` | `0x14c2156` |
| `FUN_014c20f7` | `—` | `0x14c20f7` |
| `FUN_014c49fc` | `—` | `0x14c49fc` |
| `FUN_014c43f5` | `—` | `0x14c43f5` |
| `FUN_014c1db6` | `—` | `0x14c1db6` |
| `FUN_014c1fd3` | `—` | `0x14c1fd3` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x100060a0, 4)` | `—` | `(ram, 0x100060a0, 4)` | `0x14c1e24` | Yes | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c1126` | FUN_014c1124 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c1e05` | FUN_014c1db6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c1ec7` | FUN_014c1ec5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c1f50` | FUN_014c1f4e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c1fd5` | FUN_014c1fd3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c202d` | FUN_014c202b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c20f9` | FUN_014c20f7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c2158` | FUN_014c2156 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c2497` | FUN_014c22f7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c4451` | FUN_014c43f5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c4abd` | FUN_014c49fc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c4bbc` | FUN_014c4acc | — | UNCONDITIONAL_CALL | Yes | Yes |
