# Function: `FUN_0065c900`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65c900` |
| **Signature** | `undefined FUN_0065c900(void)` |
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
    BB0["Block 0\n0x65c900\n0x65c96f"]
    BB1["Block 1\n0x65c971\n0x65c972"]
    BB2["Block 2\n0x65c977\n0x65c988"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65c900 | 0x65c96f | 0 | 2 |
| 1 | 0x65c971 | 0x65c972 | 1 | 1 |
| 2 | 0x65c977 | 0x65c988 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_8 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_6 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x65c430, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000006b, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0065c900["FUN_0065c900"]
    FUN_0065d2e6_caller["FUN_0065d2e6"]
    FUN_0065d2e6_caller --> FUN_0065c900
    FUN_0065cfb0_caller["FUN_0065cfb0"]
    FUN_0065cfb0_caller --> FUN_0065c900
    FUN_0065c430_callee["FUN_0065c430"]
    FUN_0065c900 -->|"call"| FUN_0065c430_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0065c900 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0065d2e6` | `—` | `0x65d2e6` |
| `FUN_0065cfb0` | `—` | `0x65cfb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0065c430` | `—` | `0x65c430` | `0x65c93d` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x65c972` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65d007` | FUN_0065cfb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d520` | FUN_0065d2e6 | — | UNCONDITIONAL_CALL | Yes | Yes |
