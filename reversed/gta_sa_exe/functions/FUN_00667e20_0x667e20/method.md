# Function: `FUN_00667e20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x667e20` |
| **Signature** | `undefined FUN_00667e20(void)` |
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
    BB0["Block 0\n0x667e20\n0x667e4e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x667e20 | 0x667e4e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a390, 8) |
| global_write | addr: (unique, 0x10000029, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00667e20["FUN_00667e20"]
    FUN_004bcc30_caller["FUN_004bcc30"]
    FUN_004bcc30_caller --> FUN_00667e20
    FUN_00654c86_caller["FUN_00654c86"]
    FUN_00654c86_caller --> FUN_00667e20
    FUN_004c0bd0_caller["FUN_004c0bd0"]
    FUN_004c0bd0_caller --> FUN_00667e20
    FUN_006973b0_caller["FUN_006973b0"]
    FUN_006973b0_caller --> FUN_00667e20
    FUN_00653820_caller["FUN_00653820"]
    FUN_00653820_caller --> FUN_00667e20
    FUN_00631996_caller["FUN_00631996"]
    FUN_00631996_caller --> FUN_00667e20
    FUN_006962a6_caller["FUN_006962a6"]
    FUN_006962a6_caller --> FUN_00667e20
    FUN_005f8180_caller["FUN_005f8180"]
    FUN_005f8180_caller --> FUN_00667e20
    FUN_00655577_caller["FUN_00655577"]
    FUN_00655577_caller --> FUN_00667e20
    FUN_00696f90_caller["FUN_00696f90"]
    FUN_00696f90_caller --> FUN_00667e20
    FUN_00631b60_caller["FUN_00631b60"]
    FUN_00631b60_caller --> FUN_00667e20
    FUN_00659e96_caller["FUN_00659e96"]
    FUN_00659e96_caller --> FUN_00667e20
    FUN_00668d50_caller["FUN_00668d50"]
    FUN_00668d50_caller --> FUN_00667e20
    FUN_006533e0_caller["FUN_006533e0"]
    FUN_006533e0_caller --> FUN_00667e20
    FUN_0065a110_caller["FUN_0065a110"]
    FUN_0065a110_caller --> FUN_00667e20
    FUN_00697b76_caller["FUN_00697b76"]
    FUN_00697b76_caller --> FUN_00667e20
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_00667e20 -->|"call"| FUN_0061a390_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004bcc30` | `—` | `0x4bcc30` |
| `FUN_00654c86` | `—` | `0x654c86` |
| `FUN_004c0bd0` | `—` | `0x4c0bd0` |
| `FUN_006973b0` | `—` | `0x6973b0` |
| `FUN_00653820` | `—` | `0x653820` |
| `FUN_00631996` | `—` | `0x631996` |
| `FUN_006962a6` | `—` | `0x6962a6` |
| `FUN_005f8180` | `—` | `0x5f8180` |
| `FUN_00655577` | `—` | `0x655577` |
| `FUN_00696f90` | `—` | `0x696f90` |
| `FUN_00631b60` | `—` | `0x631b60` |
| `FUN_00659e96` | `—` | `0x659e96` |
| `FUN_00668d50` | `—` | `0x668d50` |
| `FUN_006533e0` | `—` | `0x6533e0` |
| `FUN_0065a110` | `—` | `0x65a110` |
| `FUN_00697b76` | `—` | `0x697b76` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a390` | `—` | `0x61a390` | `0x667e23` | No | No |  |

## Reference Graph

**Incoming:** 26 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bce4e` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd2f9` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd51a` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c13ee` | FUN_004c0bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c14ea` | FUN_004c0bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f8311` | FUN_005f8180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631a08` | FUN_00631996 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631bd8` | FUN_00631b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653482` | FUN_006533e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65396f` | FUN_00653820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x655612` | FUN_00655577 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654f11` | FUN_00654c86 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659f85` | FUN_00659e96 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a197` | FUN_0065a110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x668e41` | FUN_00668d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x696606` | FUN_006962a6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69665c` | FUN_006962a6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6970f5` | FUN_00696f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x697d9d` | FUN_00697b76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6575bf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6584a4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x664684` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67598a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691b9b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x697539` | FUN_006973b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49095c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
