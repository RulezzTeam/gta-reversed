# Function: `FUN_004b23d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b23d0` |
| **Signature** | `undefined FUN_004b23d0(void)` |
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
    BB0["Block 0\n0x4b23d0\n0x4b2421"]
    BB1["Block 1\n0x4b2423\n0x4b2424"]
    BB2["Block 2\n0x4b2429\n0x4b243a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b23d0 | 0x4b2421 | 0 | 2 |
| 1 | 0x4b2423 | 0x4b2424 | 1 | 1 |
| 2 | 0x4b2429 | 0x4b243a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 2 |
| `pvStack_c` | local | 3 |
| `uStack_4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000004a, 4) |
| global_write | addr: (unique, 0x1000004e, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000005a, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b23d0["FUN_004b23d0"]
    FUN_005f7cc0_caller["FUN_005f7cc0"]
    FUN_005f7cc0_caller --> FUN_004b23d0
    FUN_00609280_caller["FUN_00609280"]
    FUN_00609280_caller --> FUN_004b23d0
    FUN_005f6370_caller["FUN_005f6370"]
    FUN_005f6370_caller --> FUN_004b23d0
    FUN_0060cd20_caller["FUN_0060cd20"]
    FUN_0060cd20_caller --> FUN_004b23d0
    FUN_0060a1d0_caller["FUN_0060a1d0"]
    FUN_0060a1d0_caller --> FUN_004b23d0
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_004b23d0 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005f7cc0` | `—` | `0x5f7cc0` |
| `FUN_00609280` | `—` | `0x609280` |
| `FUN_005f6370` | `—` | `0x5f6370` |
| `FUN_0060cd20` | `—` | `0x60cd20` |
| `FUN_0060a1d0` | `—` | `0x60a1d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571b70` | `—` | `0x571b70` | `0x4b2424` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60cf01` | FUN_0060cd20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60cf61` | FUN_0060cd20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f63ab` | FUN_005f6370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f7d02` | FUN_005f7cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6092bc` | FUN_00609280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a27c` | FUN_0060a1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a2dc` | FUN_0060a1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
