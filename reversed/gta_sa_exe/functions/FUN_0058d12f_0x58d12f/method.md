# Function: `FUN_0058d12f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58d12f` |
| **Signature** | `undefined FUN_0058d12f(void)` |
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
    BB0["Block 0\n0x58d12f\n0x58d131"]
    BB1["Block 1\n0x58d137\n0x58d21f"]
    BB2["Block 2\n0x58d222\n0x58d222"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58d12f | 0x58d131 | 0 | 2 |
| 1 | 0x58d137 | 0x58d21f | 1 | 1 |
| 2 | 0x58d222 | 0x58d222 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_AL` | local | 1 |
| `param_1` | param | 14 |
| `puVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7195c0, 8) |
| call_arg | callee: (ram, 0x7193a0, 8) |
| call_arg | callee: (ram, 0x719610, 8) |
| call_arg | callee: (ram, 0x7195b0, 8) |
| call_arg | callee: (ram, 0x7194e0, 8) |
| call_arg | callee: (ram, 0x719490, 8) |
| call_arg | callee: (ram, 0x719590, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719510, 8) |
| call_arg | callee: (ram, 0x58fea0, 8) |
| call_arg | callee: (ram, 0x719430, 8) |
| call_arg | callee: (ram, 0x71a700, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0058d12f["FUN_0058d12f"]
    thunk_FUN_0058d12f_caller["thunk_FUN_0058d12f"]
    thunk_FUN_0058d12f_caller --> FUN_0058d12f
    FUN_007195c0_callee["FUN_007195c0"]
    FUN_0058d12f -->|"call"| FUN_007195c0_callee
    FUN_007193a0_callee["FUN_007193a0"]
    FUN_0058d12f -->|"call"| FUN_007193a0_callee
    FUN_00719610_callee["FUN_00719610"]
    FUN_0058d12f -->|"call"| FUN_00719610_callee
    FUN_007195b0_callee["FUN_007195b0"]
    FUN_0058d12f -->|"call"| FUN_007195b0_callee
    FUN_007194e0_callee["FUN_007194e0"]
    FUN_0058d12f -->|"call"| FUN_007194e0_callee
    FUN_00719490_callee["FUN_00719490"]
    FUN_0058d12f -->|"call"| FUN_00719490_callee
    FUN_00719590_callee["FUN_00719590"]
    FUN_0058d12f -->|"call"| FUN_00719590_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_0058d12f -->|"call"| FUN_007170c0_callee
    FUN_00719510_callee["FUN_00719510"]
    FUN_0058d12f -->|"call"| FUN_00719510_callee
    FUN_0058fea0_callee["FUN_0058fea0"]
    FUN_0058d12f -->|"call"| FUN_0058fea0_callee
    FUN_00719430_callee["FUN_00719430"]
    FUN_0058d12f -->|"call"| FUN_00719430_callee
    FUN_0071a700_callee["FUN_0071a700"]
    FUN_0058d12f -->|"call"| FUN_0071a700_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_0058d12f` | `—` | `0x409704` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007195c0` | `—` | `0x7195c0` | `0x58d13b` | No | No |  |
| `FUN_007193a0` | `—` | `0x7193a0` | `0x58d16b` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x58d172` | No | No |  |
| `FUN_007195b0` | `—` | `0x7195b0` | `0x58d179` | No | No |  |
| `FUN_007194e0` | `—` | `0x7194e0` | `0x58d196` | No | No |  |
| `FUN_00719490` | `—` | `0x719490` | `0x58d19d` | No | No |  |
| `FUN_00719590` | `—` | `0x719590` | `0x58d1a4` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x58d1bb` | No | No |  |
| `FUN_00719510` | `—` | `0x719510` | `0x58d1c3` | No | No |  |
| `FUN_0058fea0` | `—` | `0x58fea0` | `0x58d1d7` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x58d1df` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x58d21a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x409709` | thunk_FUN_0058d12f | — | UNCONDITIONAL_CALL | Yes | Yes |
