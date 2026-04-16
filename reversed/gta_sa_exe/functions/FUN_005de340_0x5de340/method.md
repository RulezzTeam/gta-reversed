# Function: `FUN_005de340`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5de340` |
| **Signature** | `undefined FUN_005de340(void)` |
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
    BB0["Block 0\n0x5de340\n0x5de39e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5de340 | 0x5de39e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 4 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e8030, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x5e4880, 8) |
| call_arg | callee: (ram, 0x4e68d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005de340["FUN_005de340"]
    FUN_00612716_caller["FUN_00612716"]
    FUN_00612716_caller --> FUN_005de340
    FUN_005e8030_callee["FUN_005e8030"]
    FUN_005de340 -->|"call"| FUN_005e8030_callee
    FUN_005e4880_callee["FUN_005e4880"]
    FUN_005de340 -->|"call"| FUN_005e4880_callee
    FUN_004e68d0_callee["FUN_004e68d0"]
    FUN_005de340 -->|"call"| FUN_004e68d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00612716` | `—` | `0x612716` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e8030` | `—` | `0x5e8030` | `0x5de362` | No | No |  |
| `FUN_005e4880` | `—` | `0x5e4880` | `0x5de37c` | No | No |  |
| `FUN_004e68d0` | `—` | `0x4e68d0` | `0x5de388` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61286d` | FUN_00612716 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6128ab` | FUN_00612716 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d91a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469d0f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46760e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491d6d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
