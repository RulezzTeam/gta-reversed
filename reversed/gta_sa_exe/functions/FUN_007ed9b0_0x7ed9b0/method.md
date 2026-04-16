# Function: `FUN_007ed9b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ed9b0` |
| **Signature** | `undefined FUN_007ed9b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7ed9b0\n0x7ed9ec"]
    BB1["Block 1\n0x7ed9ee\n0x7eda61"]
    BB2["Block 2\n0x7eda65\n0x7eda95"]
    BB3["Block 3\n0x7eda97\n0x7edab4"]
    BB4["Block 4\n0x7edab7\n0x7edabe"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ed9b0 | 0x7ed9ec | 0 | 2 |
| 1 | 0x7ed9ee | 0x7eda61 | 1 | 1 |
| 2 | 0x7eda65 | 0x7eda95 | 2 | 2 |
| 3 | 0x7eda97 | 0x7edab4 | 1 | 1 |
| 4 | 0x7edab7 | 0x7edabe | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `pfVar1` | local | 1 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_007ed9b0["FUN_007ed9b0"]
    FUN_007eb7c0_caller["FUN_007eb7c0"]
    FUN_007eb7c0_caller --> FUN_007ed9b0
    FUN_006178b0_caller["FUN_006178b0"]
    FUN_006178b0_caller --> FUN_007ed9b0
    FUN_0059d570_caller["FUN_0059d570"]
    FUN_0059d570_caller --> FUN_007ed9b0
    FUN_00619910_caller["FUN_00619910"]
    FUN_00619910_caller --> FUN_007ed9b0
    FUN_004a1940_caller["FUN_004a1940"]
    FUN_004a1940_caller --> FUN_007ed9b0
    FUN_004a1660_caller["FUN_004a1660"]
    FUN_004a1660_caller --> FUN_007ed9b0
    FUN_0059de40_caller["FUN_0059de40"]
    FUN_0059de40_caller --> FUN_007ed9b0
    FUN_0049e950_caller["FUN_0049e950"]
    FUN_0049e950_caller --> FUN_007ed9b0
    FUN_005a4940_caller["FUN_005a4940"]
    FUN_005a4940_caller --> FUN_007ed9b0
    FUN_0059e220_caller["FUN_0059e220"]
    FUN_0059e220_caller --> FUN_007ed9b0
    FUN_00617e60_caller["FUN_00617e60"]
    FUN_00617e60_caller --> FUN_007ed9b0
    FUN_004a258e_caller["FUN_004a258e"]
    FUN_004a258e_caller --> FUN_007ed9b0
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007ed9b0 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007ed9b0 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007eb7c0` | `—` | `0x7eb7c0` |
| `FUN_006178b0` | `—` | `0x6178b0` |
| `FUN_0059d570` | `—` | `0x59d570` |
| `FUN_00619910` | `—` | `0x619910` |
| `FUN_004a1940` | `—` | `0x4a1940` |
| `FUN_004a1660` | `—` | `0x4a1660` |
| `FUN_0059de40` | `—` | `0x59de40` |
| `FUN_0049e950` | `—` | `0x49e950` |
| `FUN_005a4940` | `—` | `0x5a4940` |
| `FUN_0059e220` | `—` | `0x59e220` |
| `FUN_00617e60` | `—` | `0x617e60` |
| `FUN_004a258e` | `—` | `0x4a258e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7edaa1` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7edaaf` | No | No |  |

## Reference Graph

**Incoming:** 24 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a4b38` | FUN_005a4940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e9ba` | FUN_0049e950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d7bd` | FUN_0059d570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e38a` | FUN_0059e220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59df10` | FUN_0059de40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59df79` | FUN_0059de40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7eb85d` | FUN_007eb7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7eb94c` | FUN_007eb7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7eba1b` | FUN_007eb7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617a16` | FUN_006178b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617a66` | FUN_006178b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6199fe` | FUN_00619910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617e9e` | FUN_00617e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617ed0` | FUN_00617e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a3300` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a3331` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a349b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a34d3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a1ae9` | FUN_004a1940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a1b1f` | FUN_004a1940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a2a59` | FUN_004a258e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a16b9` | FUN_004a1660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a53ad` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a541d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
