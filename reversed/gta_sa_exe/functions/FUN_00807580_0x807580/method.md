# Function: `FUN_00807580`

| Property | Value |
| -------- | ----- |
| **Address** | `0x807580` |
| **Signature** | `undefined FUN_00807580(void)` |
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
    BB0["Block 0\n0x807580\n0x8075a1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x807580 | 0x8075a1 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8088e0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00807580["FUN_00807580"]
    FUN_0072fab0_caller["FUN_0072fab0"]
    FUN_0072fab0_caller --> FUN_00807580
    FUN_007c4600_caller["FUN_007c4600"]
    FUN_007c4600_caller --> FUN_00807580
    FUN_008088e0_callee["FUN_008088e0"]
    FUN_00807580 -->|"call"| FUN_008088e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0072fab0` | `—` | `0x72fab0` |
| `FUN_007c4600` | `—` | `0x7c4600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008088e0` | `—` | `0x8088e0` | `0x807599` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x72fae4` | FUN_0072fab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c4651` | FUN_007c4600 | — | UNCONDITIONAL_CALL | Yes | Yes |
