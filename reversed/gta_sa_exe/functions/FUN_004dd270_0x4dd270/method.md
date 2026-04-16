# Function: `FUN_004dd270`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dd270` |
| **Signature** | `undefined FUN_004dd270(void)` |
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
    BB0["Block 0\n0x4dd270\n0x4dd3bd"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dd270 | 0x4dd3bd | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_84` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 6 |
| `pvStack_14` | local | 6 |
| `pvStack_c` | local | 7 |
| `uStack_4` | local | 6 |
| `uStack_60` | local | 5 |
| `uStack_64` | local | 3 |
| `uStack_74` | local | 5 |
| `uStack_78` | local | 7 |
| `uVar1` | local | 2 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4ef660, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004dd270["FUN_004dd270"]
    FUN_004dd3c0_caller["FUN_004dd3c0"]
    FUN_004dd3c0_caller --> FUN_004dd270
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004dd270 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004dd270 -->|"call"| FUN_004efb10_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004dd270 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004dd270 -->|"call"| FUN_004efb10_callee
    FUN_004ef660_callee["FUN_004ef660"]
    FUN_004dd270 -->|"call"| FUN_004ef660_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004dd3c0` | `—` | `0x4dd3c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4dd2ff` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4dd31e` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4dd369` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4dd388` | No | No |  |
| `FUN_004ef660` | `—` | `0x4ef660` | `0x4dd3a2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4dd411` | FUN_004dd3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
