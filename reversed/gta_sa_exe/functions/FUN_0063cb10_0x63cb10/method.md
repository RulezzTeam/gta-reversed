# Function: `FUN_0063cb10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63cb10` |
| **Signature** | `undefined FUN_0063cb10(void)` |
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
    BB0["Block 0\n0x63cb10\n0x63cb34"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63cb10 | 0x63cb34 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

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
| call_arg | callee: (ram, 0x63c940, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0063cb10["FUN_0063cb10"]
    FUN_00658db0_caller["FUN_00658db0"]
    FUN_00658db0_caller --> FUN_0063cb10
    FUN_00650286_caller["FUN_00650286"]
    FUN_00650286_caller --> FUN_0063cb10
    FUN_01568e00_caller["FUN_01568e00"]
    FUN_01568e00_caller --> FUN_0063cb10
    FUN_0042c2b0_caller["FUN_0042c2b0"]
    FUN_0042c2b0_caller --> FUN_0063cb10
    FUN_0042c740_caller["FUN_0042c740"]
    FUN_0042c740_caller --> FUN_0063cb10
    FUN_00644b0d_caller["FUN_00644b0d"]
    FUN_00644b0d_caller --> FUN_0063cb10
    FUN_0065a240_caller["FUN_0065a240"]
    FUN_0065a240_caller --> FUN_0063cb10
    FUN_0063c940_callee["FUN_0063c940"]
    FUN_0063cb10 -->|"call"| FUN_0063c940_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00658db0` | `—` | `0x658db0` |
| `FUN_00650286` | `—` | `0x650286` |
| `FUN_01568e00` | `—` | `0x1568e00` |
| `FUN_0042c2b0` | `—` | `0x42c2b0` |
| `FUN_0042c740` | `—` | `0x42c740` |
| `FUN_00644b0d` | `—` | `0x644b0d` |
| `FUN_0065a240` | `—` | `0x65a240` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0063c940` | `—` | `0x63c940` | `0x63cb26` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c23d4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42caf5` | FUN_0042c740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650306` | FUN_00650286 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644cad` | FUN_00644b0d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a3a5` | FUN_0065a240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x658fdc` | FUN_00658db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4907c4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42c695` | FUN_0042c2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1568f16` | FUN_01568e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
