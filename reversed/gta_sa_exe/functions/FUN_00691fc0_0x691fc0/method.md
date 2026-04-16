# Function: `FUN_00691fc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x691fc0` |
| **Signature** | `undefined FUN_00691fc0(void)` |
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
    BB0["Block 0\n0x691fc0\n0x691fdd"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x691fc0 | 0x691fdd | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a390, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x40a43c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00691fc0["FUN_00691fc0"]
    FUN_004bf9b0_caller["FUN_004bf9b0"]
    FUN_004bf9b0_caller --> FUN_00691fc0
    FUN_004c2840_caller["FUN_004c2840"]
    FUN_004c2840_caller --> FUN_00691fc0
    FUN_004bc710_caller["FUN_004bc710"]
    FUN_004bc710_caller --> FUN_00691fc0
    FUN_004bbe30_caller["FUN_004bbe30"]
    FUN_004bbe30_caller --> FUN_00691fc0
    FUN_00626fc0_caller["FUN_00626fc0"]
    FUN_00626fc0_caller --> FUN_00691fc0
    FUN_00601230_caller["FUN_00601230"]
    FUN_00601230_caller --> FUN_00691fc0
    FUN_004baad0_caller["FUN_004baad0"]
    FUN_004baad0_caller --> FUN_00691fc0
    FUN_004bac10_caller["FUN_004bac10"]
    FUN_004bac10_caller --> FUN_00691fc0
    FUN_004b9470_caller["FUN_004b9470"]
    FUN_004b9470_caller --> FUN_00691fc0
    FUN_004c19a0_caller["FUN_004c19a0"]
    FUN_004c19a0_caller --> FUN_00691fc0
    FUN_00692cf0_caller["FUN_00692cf0"]
    FUN_00692cf0_caller --> FUN_00691fc0
    FUN_004c35f0_caller["FUN_004c35f0"]
    FUN_004c35f0_caller --> FUN_00691fc0
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_00691fc0 -->|"call"| FUN_0061a390_callee
    FUN_0040a43c_callee["FUN_0040a43c"]
    FUN_00691fc0 -->|"call"| FUN_0040a43c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004bf9b0` | `—` | `0x4bf9b0` |
| `FUN_004c2840` | `—` | `0x4c2840` |
| `FUN_004bc710` | `—` | `0x4bc710` |
| `FUN_004bbe30` | `—` | `0x4bbe30` |
| `FUN_00626fc0` | `—` | `0x626fc0` |
| `FUN_00601230` | `—` | `0x601230` |
| `FUN_004baad0` | `—` | `0x4baad0` |
| `FUN_004bac10` | `—` | `0x4bac10` |
| `FUN_004b9470` | `—` | `0x4b9470` |
| `FUN_004c19a0` | `—` | `0x4c19a0` |
| `FUN_00692cf0` | `—` | `0x692cf0` |
| `FUN_004c35f0` | `—` | `0x4c35f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a390` | `—` | `0x61a390` | `0x691fc3` | No | No |  |
| `FUN_0040a43c` | `—` | `0x40a43c` | `0x691fdd` | No | No |  |

## Reference Graph

**Incoming:** 22 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bfb15` | FUN_004bf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bfb6f` | FUN_004bf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9618` | FUN_004b9470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bc7af` | FUN_004bc710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bc7e1` | FUN_004bc710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1b8c` | FUN_004c19a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1bd6` | FUN_004c19a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bab39` | FUN_004baad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bac79` | FUN_004bac10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bbf19` | FUN_004bbe30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3716` | FUN_004c35f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2a4e` | FUN_004c2840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2b01` | FUN_004c2840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6012de` | FUN_00601230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692d39` | FUN_00692cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62705e` | FUN_00626fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c74d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f7cc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f88a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49021b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x490256` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49027c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
