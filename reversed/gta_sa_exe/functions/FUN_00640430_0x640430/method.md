# Function: `FUN_00640430`

| Property | Value |
| -------- | ----- |
| **Address** | `0x640430` |
| **Signature** | `undefined FUN_00640430(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x640430\n0x640475"]
    BB1["Block 1\n0x640498\n0x6404b0"]
    BB2["Block 2\n0x640477\n0x640495"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x640430 | 0x640475 | 0 | 2 |
| 1 | 0x640498 | 0x6404b0 | 1 | 0 |
| 2 | 0x640477 | 0x640495 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 3 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x63a220, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00640430["FUN_00640430"]
    FUN_004bcc30_caller["FUN_004bcc30"]
    FUN_004bcc30_caller --> FUN_00640430
    FUN_00625e76_caller["FUN_00625e76"]
    FUN_00625e76_caller --> FUN_00640430
    FUN_00643950_caller["FUN_00643950"]
    FUN_00643950_caller --> FUN_00640430
    FUN_0068cf80_caller["FUN_0068cf80"]
    FUN_0068cf80_caller --> FUN_00640430
    FUN_0063a220_callee["FUN_0063a220"]
    FUN_00640430 -->|"call"| FUN_0063a220_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00640430 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004bcc30` | `—` | `0x4bcc30` |
| `FUN_00625e76` | `—` | `0x625e76` |
| `FUN_00643950` | `—` | `0x643950` |
| `FUN_0068cf80` | `—` | `0x68cf80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0063a220` | `—` | `0x63a220` | `0x640457` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x640478` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bcf68` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd5e9` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62602f` | FUN_00625e76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64398d` | FUN_00643950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d079` | FUN_0068cf80 | — | UNCONDITIONAL_CALL | Yes | Yes |
