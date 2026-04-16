# Function: `FUN_0063a220`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63a220` |
| **Signature** | `undefined FUN_0063a220(void)` |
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
    BB0["Block 0\n0x63a220\n0x63a2ba"]
    BB1["Block 1\n0x63a2bc\n0x63a2bf"]
    BB2["Block 2\n0x63a2c4\n0x63a2d7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63a220 | 0x63a2ba | 0 | 2 |
| 1 | 0x63a2bc | 0x63a2bf | 1 | 1 |
| 2 | 0x63a2c4 | 0x63a2d7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | byte |
| parameter | param_3 | byte |
| parameter | param_5 | byte |
| parameter | param_2 | byte |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000007f, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000083, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000008f, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000093, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0063a220["FUN_0063a220"]
    FUN_00640340_caller["FUN_00640340"]
    FUN_00640340_caller --> FUN_0063a220
    FUN_006437f0_caller["FUN_006437f0"]
    FUN_006437f0_caller --> FUN_0063a220
    FUN_006438e0_caller["FUN_006438e0"]
    FUN_006438e0_caller --> FUN_0063a220
    FUN_006405b0_caller["FUN_006405b0"]
    FUN_006405b0_caller --> FUN_0063a220
    FUN_006403e0_caller["FUN_006403e0"]
    FUN_006403e0_caller --> FUN_0063a220
    FUN_00640660_caller["FUN_00640660"]
    FUN_00640660_caller --> FUN_0063a220
    FUN_006402f0_caller["FUN_006402f0"]
    FUN_006402f0_caller --> FUN_0063a220
    FUN_00640390_caller["FUN_00640390"]
    FUN_00640390_caller --> FUN_0063a220
    FUN_00643780_caller["FUN_00643780"]
    FUN_00643780_caller --> FUN_0063a220
    FUN_00640430_caller["FUN_00640430"]
    FUN_00640430_caller --> FUN_0063a220
    FUN_00643870_caller["FUN_00643870"]
    FUN_00643870_caller --> FUN_0063a220
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_0063a220 -->|"call"| FUN_0061a3b0_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0063a220 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00640340` | `—` | `0x640340` |
| `FUN_006437f0` | `—` | `0x6437f0` |
| `FUN_006438e0` | `—` | `0x6438e0` |
| `FUN_006405b0` | `—` | `0x6405b0` |
| `FUN_006403e0` | `—` | `0x6403e0` |
| `FUN_00640660` | `—` | `0x640660` |
| `FUN_006402f0` | `—` | `0x6402f0` |
| `FUN_00640390` | `—` | `0x640390` |
| `FUN_00643780` | `—` | `0x643780` |
| `FUN_00640430` | `—` | `0x640430` |
| `FUN_00643870` | `—` | `0x643870` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x63a23f` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x63a2bf` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x640300` | FUN_006402f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640355` | FUN_00640340 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640457` | FUN_00640430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64060b` | FUN_006405b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6406de` | FUN_00640660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6437bf` | FUN_00643780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643840` | FUN_006437f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6438b0` | FUN_00643870 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643923` | FUN_006438e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64357a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643664` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6403a0` | FUN_00640390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6403f0` | FUN_006403e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
