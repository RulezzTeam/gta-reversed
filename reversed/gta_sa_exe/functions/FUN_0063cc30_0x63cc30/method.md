# Function: `FUN_0063cc30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63cc30` |
| **Signature** | `undefined FUN_0063cc30(void)` |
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
    BB0["Block 0\n0x63cc30\n0x63cc85"]
    BB1["Block 1\n0x63cc87\n0x63cc88"]
    BB2["Block 2\n0x63cc8d\n0x63cc9e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63cc30 | 0x63cc85 | 0 | 2 |
| 1 | 0x63cc87 | 0x63cc88 | 1 | 1 |
| 2 | 0x63cc8d | 0x63cc9e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 3 |
| `pvVar1` | local | 4 |
| `uStack_4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x63c940, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0063cc30["FUN_0063cc30"]
    FUN_0065d2e6_caller["FUN_0065d2e6"]
    FUN_0065d2e6_caller --> FUN_0063cc30
    FUN_004b8950_caller["FUN_004b8950"]
    FUN_004b8950_caller --> FUN_0063cc30
    FUN_004b8a00_caller["FUN_004b8a00"]
    FUN_004b8a00_caller --> FUN_0063cc30
    FUN_004b8920_caller["FUN_004b8920"]
    FUN_004b8920_caller --> FUN_0063cc30
    FUN_0068c050_caller["FUN_0068c050"]
    FUN_0068c050_caller --> FUN_0063cc30
    FUN_0068c9e0_caller["FUN_0068c9e0"]
    FUN_0068c9e0_caller --> FUN_0063cc30
    FUN_0068ef69_caller["FUN_0068ef69"]
    FUN_0068ef69_caller --> FUN_0063cc30
    FUN_004b8a30_caller["FUN_004b8a30"]
    FUN_004b8a30_caller --> FUN_0063cc30
    FUN_0063dd70_caller["FUN_0063dd70"]
    FUN_0063dd70_caller --> FUN_0063cc30
    FUN_0063c940_callee["FUN_0063c940"]
    FUN_0063cc30 -->|"call"| FUN_0063c940_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0063cc30 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0065d2e6` | `—` | `0x65d2e6` |
| `FUN_004b8950` | `—` | `0x4b8950` |
| `FUN_004b8a00` | `—` | `0x4b8a00` |
| `FUN_004b8920` | `—` | `0x4b8920` |
| `FUN_0068c050` | `—` | `0x68c050` |
| `FUN_0068c9e0` | `—` | `0x68c9e0` |
| `FUN_0068ef69` | `—` | `0x68ef69` |
| `FUN_004b8a30` | `—` | `0x4b8a30` |
| `FUN_0063dd70` | `—` | `0x63dd70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0063c940` | `—` | `0x63c940` | `0x63cc60` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x63cc88` | No | No |  |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b8933` | FUN_004b8920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b8a18` | FUN_004b8a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b8994` | FUN_004b8950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b8a77` | FUN_004b8a30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63ddb9` | FUN_0063dd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d40c` | FUN_0065d2e6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f860` | FUN_0068ef69 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f8b4` | FUN_0068ef69 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f8f9` | FUN_0068ef69 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49818e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e109` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e169` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e1ad` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c236` | FUN_0068c050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c28a` | FUN_0068c050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c2cf` | FUN_0068c050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ccb3` | FUN_0068c9e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
