# Function: `FUN_0055f870`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55f870` |
| **Signature** | `undefined FUN_0055f870(void)` |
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
    BB0["Block 0\n0x55f870\n0x55f883"]
    BB1["Block 1\n0x55f889\n0x55fb9e"]
    BB2["Block 2\n0x55fba2\n0x55feb7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55f870 | 0x55f883 | 0 | 2 |
| 1 | 0x55f889 | 0x55fb9e | 1 | 1 |
| 2 | 0x55fba2 | 0x55feb7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `uVar1` | local | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_1 | float * |
| parameter | param_5 | char |
| parameter | param_4 | float |
| parameter | param_3 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x10000618, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x10000624, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x10000630, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x1000063c, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x10000648, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x10000654, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x10000660, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0055f870["FUN_0055f870"]
    FUN_005603d0_caller["FUN_005603d0"]
    FUN_005603d0_caller --> FUN_0055f870
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055f870 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055f870 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055f870 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055f870 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055f870 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055f870 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055f870 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055f870 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055f870 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055f870 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055f870 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055f870 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055f870 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055f870 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055f870 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055f870 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055f870 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005603d0` | `—` | `0x5603d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55f8ab` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55f8d6` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55f901` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55f92c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55f957` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55f982` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55f9ad` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55f9d8` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55fa03` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55fa2e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55fa59` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55fa84` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55fac2` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55faed` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55fb18` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55fb43` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55fb6e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55fb99` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55fc59` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55fc84` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55fcaf` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55fdf1` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55fe24` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5606ee` | FUN_005603d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x560767` | FUN_005603d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x560790` | FUN_005603d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5607cf` | FUN_005603d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x560823` | FUN_005603d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x560852` | FUN_005603d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x560877` | FUN_005603d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x560897` | FUN_005603d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5608c1` | FUN_005603d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x560ffe` | FUN_005603d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x561060` | FUN_005603d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56111f` | FUN_005603d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5611bd` | FUN_005603d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
