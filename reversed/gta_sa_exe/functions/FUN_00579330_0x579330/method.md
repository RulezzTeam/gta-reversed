# Function: `FUN_00579330`

| Property | Value |
| -------- | ----- |
| **Address** | `0x579330` |
| **Signature** | `undefined FUN_00579330(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x579330\n0x579341"]
    BB1["Block 1\n0x5793a3\n0x5793d6"]
    BB2["Block 2\n0x5793d8\n0x57941b"]
    BB3["Block 3\n0x57941e\n0x579434"]
    BB4["Block 4\n0x579343\n0x579343"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x579330 | 0x579341 | 0 | 2 |
| 1 | 0x5793a3 | 0x5793d6 | 1 | 2 |
| 2 | 0x5793d8 | 0x57941b | 1 | 1 |
| 3 | 0x57941e | 0x579434 | 2 | 0 |
| 4 | 0x579343 | 0x579343 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_8` | local | 12 |
| `fStack_c` | local | 12 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_10` | local | 12 |
| `uStack_4` | local | 12 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | char |
| parameter | param_3 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40783c, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x727260, 8) |
| call_arg | callee: (ram, 0x727350, 8) |
| call_arg | callee: (ram, 0x719800, 8) |
| call_arg | callee: (ram, 0x734750, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x727b60, 8) |
| call_arg | callee: (ram, 0x574010, 8) |
| call_arg | callee: (ram, 0x71a210, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00579330["FUN_00579330"]
    FUN_004053f0_caller["FUN_004053f0"]
    FUN_004053f0_caller --> FUN_00579330
    FUN_0053c680_caller["FUN_0053c680"]
    FUN_0053c680_caller --> FUN_00579330
    FUN_0057d731_caller["FUN_0057d731"]
    FUN_0057d731_caller --> FUN_00579330
    FUN_0057c5e0_caller["FUN_0057c5e0"]
    FUN_0057c5e0_caller --> FUN_00579330
    FUN_00410ad0_caller["FUN_00410ad0"]
    FUN_00410ad0_caller --> FUN_00579330
    FUN_0040783c_callee["FUN_0040783c"]
    FUN_00579330 -->|"call"| FUN_0040783c_callee
    FUN_00727260_callee["FUN_00727260"]
    FUN_00579330 -->|"call"| FUN_00727260_callee
    FUN_00727350_callee["FUN_00727350"]
    FUN_00579330 -->|"call"| FUN_00727350_callee
    FUN_00719800_callee["FUN_00719800"]
    FUN_00579330 -->|"call"| FUN_00719800_callee
    FUN_00734750_callee["FUN_00734750"]
    FUN_00579330 -->|"call"| FUN_00734750_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00579330 -->|"call"| FUN_007170c0_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00579330 -->|"call"| FUN_007170c0_callee
    thunk_FUN_00409737_callee["thunk_FUN_00409737"]
    FUN_00579330 -->|"call"| thunk_FUN_00409737_callee
    FUN_00574010_callee["FUN_00574010"]
    FUN_00579330 -->|"call"| FUN_00574010_callee
    thunk_FUN_00719840_callee["thunk_FUN_00719840"]
    FUN_00579330 -->|"call"| thunk_FUN_00719840_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004053f0` | `—` | `0x4053f0` |
| `FUN_0053c680` | `—` | `0x53c680` |
| `FUN_0057d731` | `—` | `0x57d731` |
| `FUN_0057c5e0` | `—` | `0x57c5e0` |
| `FUN_00410ad0` | `—` | `0x410ad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040783c` | `—` | `0x40783c` | `0x579343` | No | No |  |
| `FUN_00727260` | `—` | `0x727260` | `0x5793a3` | No | No |  |
| `FUN_00727350` | `—` | `0x727350` | `0x5793a8` | No | No |  |
| `FUN_00719800` | `—` | `0x719800` | `0x5793ad` | No | No |  |
| `FUN_00734750` | `—` | `0x734750` | `0x5793b2` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x5793cf` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x57940b` | No | No |  |
| `thunk_FUN_00409737` | `—` | `0x727b60` | `0x579416` | No | Yes | FUN_00409737 |
| `FUN_00574010` | `—` | `0x574010` | `0x579425` | No | No |  |
| `thunk_FUN_00719840` | `—` | `0x71a210` | `0x57942a` | No | Yes | FUN_00719840 |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c6c4` | FUN_0053c680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c743` | FUN_0053c680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d7d8` | FUN_0057d731 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c617` | FUN_0057c5e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4054e0` | FUN_004053f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410bb5` | FUN_00410ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
