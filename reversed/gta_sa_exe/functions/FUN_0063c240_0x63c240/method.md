# Function: `FUN_0063c240`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63c240` |
| **Signature** | `undefined FUN_0063c240(void)` |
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
    BB0["Block 0\n0x63c240\n0x63c28f"]
    BB1["Block 1\n0x63c291\n0x63c292"]
    BB2["Block 2\n0x63c297\n0x63c2a8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63c240 | 0x63c28f | 0 | 2 |
| 1 | 0x63c291 | 0x63c292 | 1 | 1 |
| 2 | 0x63c297 | 0x63c2a8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000053, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0063c240["FUN_0063c240"]
    FUN_004c1590_caller["FUN_004c1590"]
    FUN_004c1590_caller --> FUN_0063c240
    FUN_0063dbb0_caller["FUN_0063dbb0"]
    FUN_0063dbb0_caller --> FUN_0063c240
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_0063c240 -->|"call"| FUN_0061a3b0_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0063c240 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c1590` | `—` | `0x4c1590` |
| `FUN_0063dbb0` | `—` | `0x63dbb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x63c25d` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x63c292` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c17bd` | FUN_004c1590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63dbed` | FUN_0063dbb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
