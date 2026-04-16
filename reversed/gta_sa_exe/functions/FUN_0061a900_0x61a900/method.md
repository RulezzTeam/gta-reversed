# Function: `FUN_0061a900`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61a900` |
| **Signature** | `undefined FUN_0061a900(void)` |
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
    BB0["Block 0\n0x61a900\n0x61a94a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61a900 | 0x61a94a | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_6` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | byte |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined2 |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a390, 8) |
| global_write | addr: (unique, 0x10000031, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000035, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0061a900["FUN_0061a900"]
    FUN_0062ec60_caller["FUN_0062ec60"]
    FUN_0062ec60_caller --> FUN_0061a900
    FUN_00652ee0_caller["FUN_00652ee0"]
    FUN_00652ee0_caller --> FUN_0061a900
    FUN_0062ee70_caller["FUN_0062ee70"]
    FUN_0062ee70_caller --> FUN_0061a900
    FUN_0062eea0_caller["FUN_0062eea0"]
    FUN_0062eea0_caller --> FUN_0061a900
    FUN_0062edf0_caller["FUN_0062edf0"]
    FUN_0062edf0_caller --> FUN_0061a900
    FUN_00637290_caller["FUN_00637290"]
    FUN_00637290_caller --> FUN_0061a900
    FUN_006586a0_caller["FUN_006586a0"]
    FUN_006586a0_caller --> FUN_0061a900
    FUN_0062edc0_caller["FUN_0062edc0"]
    FUN_0062edc0_caller --> FUN_0061a900
    FUN_0048e010_caller["FUN_0048e010"]
    FUN_0048e010_caller --> FUN_0061a900
    FUN_0156f220_caller["FUN_0156f220"]
    FUN_0156f220_caller --> FUN_0061a900
    FUN_0062ef20_caller["FUN_0062ef20"]
    FUN_0062ef20_caller --> FUN_0061a900
    FUN_00638296_caller["FUN_00638296"]
    FUN_00638296_caller --> FUN_0061a900
    FUN_00652f10_caller["FUN_00652f10"]
    FUN_00652f10_caller --> FUN_0061a900
    FUN_00637250_caller["FUN_00637250"]
    FUN_00637250_caller --> FUN_0061a900
    FUN_00655390_caller["FUN_00655390"]
    FUN_00655390_caller --> FUN_0061a900
    FUN_0048deb0_caller["FUN_0048deb0"]
    FUN_0048deb0_caller --> FUN_0061a900
    FUN_0062ed40_caller["FUN_0062ed40"]
    FUN_0062ed40_caller --> FUN_0061a900
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_0061a900 -->|"call"| FUN_0061a390_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0062ec60` | `—` | `0x62ec60` |
| `FUN_00652ee0` | `—` | `0x652ee0` |
| `FUN_0062ee70` | `—` | `0x62ee70` |
| `FUN_0062eea0` | `—` | `0x62eea0` |
| `FUN_0062edf0` | `—` | `0x62edf0` |
| `FUN_00637290` | `—` | `0x637290` |
| `FUN_006586a0` | `—` | `0x6586a0` |
| `FUN_0062edc0` | `—` | `0x62edc0` |
| `FUN_0048e010` | `—` | `0x48e010` |
| `FUN_0156f220` | `—` | `0x156f220` |
| `FUN_0062ef20` | `—` | `0x62ef20` |
| `FUN_00638296` | `—` | `0x638296` |
| `FUN_00652f10` | `—` | `0x652f10` |
| `FUN_00637250` | `—` | `0x637250` |
| `FUN_00655390` | `—` | `0x655390` |
| `FUN_0048deb0` | `—` | `0x48deb0` |
| `FUN_0062ed40` | `—` | `0x62ed40` |
| `FUN_0062f080` | `—` | `0x62f080` |
| `FUN_0062ed10` | `—` | `0x62ed10` |
| `FUN_0062ec90` | `—` | `0x62ec90` |
| `FUN_0062f000` | `—` | `0x62f000` |
| `FUN_0062ef50` | `—` | `0x62ef50` |
| `FUN_006586d0` | `—` | `0x6586d0` |
| `FUN_00655577` | `—` | `0x655577` |
| `FUN_00652f90` | `—` | `0x652f90` |
| `FUN_0062f0b0` | `—` | `0x62f0b0` |
| `FUN_01562470` | `—` | `0x1562470` |
| `FUN_0048df60` | `—` | `0x48df60` |
| `FUN_0062efd0` | `—` | `0x62efd0` |
| `FUN_01565d10` | `—` | `0x1565d10` |
| `FUN_00652fc0` | `—` | `0x652fc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a390` | `—` | `0x61a390` | `0x61a903` | No | No |  |

## Reference Graph

**Incoming:** 38 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156f23b` | FUN_0156f220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48def9` | FUN_0048deb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48dfa9` | FUN_0048df60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48e059` | FUN_0048e010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ecd6` | FUN_0062ec90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ed86` | FUN_0062ed40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ee36` | FUN_0062edf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62eee6` | FUN_0062eea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ef96` | FUN_0062ef50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f046` | FUN_0062f000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f0f6` | FUN_0062f0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6372d6` | FUN_00637290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x638343` | FUN_00638296 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6384f0` | FUN_00638296 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x638544` | FUN_00638296 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652f56` | FUN_00652f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653006` | FUN_00652fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x655679` | FUN_00655577 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65540b` | FUN_00655390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652ef8` | FUN_00652ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x658719` | FUN_006586d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6586bb` | FUN_006586a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156248b` | FUN_01562470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652fa8` | FUN_00652f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62efe8` | FUN_0062efd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f098` | FUN_0062f080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ee88` | FUN_0062ee70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ef38` | FUN_0062ef20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ed28` | FUN_0062ed10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62edd8` | FUN_0062edc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x637268` | FUN_00637250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ec78` | FUN_0062ec60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634ad4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634b5a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634d25` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634e63` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63501a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1565d2b` | FUN_01565d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
