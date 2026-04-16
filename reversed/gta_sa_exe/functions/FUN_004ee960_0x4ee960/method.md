# Function: `FUN_004ee960`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ee960` |
| **Signature** | `undefined FUN_004ee960(void)` |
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
    BB0["Block 0\n0x4ee960\n0x4ee99c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ee960 | 0x4ee99c | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 2 |
| `uStack_c` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4eccf0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ee960["FUN_004ee960"]
    FUN_00507370_caller["FUN_00507370"]
    FUN_00507370_caller --> FUN_004ee960
    FUN_005073b0_caller["FUN_005073b0"]
    FUN_005073b0_caller --> FUN_004ee960
    FUN_00507390_caller["FUN_00507390"]
    FUN_00507390_caller --> FUN_004ee960
    FUN_00507350_caller["FUN_00507350"]
    FUN_00507350_caller --> FUN_004ee960
    FUN_004eccf0_callee["FUN_004eccf0"]
    FUN_004ee960 -->|"call"| FUN_004eccf0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00507370` | `—` | `0x507370` |
| `FUN_005073b0` | `—` | `0x5073b0` |
| `FUN_00507390` | `—` | `0x507390` |
| `FUN_00507350` | `—` | `0x507350` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004eccf0` | `—` | `0x4eccf0` | `0x4ee994` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x507367` | FUN_00507350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5073b6` | FUN_005073b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507387` | FUN_00507370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5073a7` | FUN_00507390 | — | UNCONDITIONAL_CALL | Yes | Yes |
