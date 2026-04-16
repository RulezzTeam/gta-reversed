# Function: `FUN_00589190`

| Property | Value |
| -------- | ----- |
| **Address** | `0x589190` |
| **Signature** | `undefined FUN_00589190(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x589190\n0x58919b"]
    BB1["Block 1\n0x58919d\n0x5891a4"]
    BB2["Block 2\n0x5891aa\n0x58925a"]
    BB3["Block 3\n0x58925b\n0x58925e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x589190 | 0x58919b | 0 | 2 |
| 1 | 0x58919d | 0x5891a4 | 1 | 2 |
| 2 | 0x5891aa | 0x58925a | 2 | 1 |
| 3 | 0x58925b | 0x58925e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar6` | local | 1 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar3` | local | 1 |
| `puVar4` | local | 1 |
| `uVar5` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x559af0, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x58fea0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x728640, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00589190["FUN_00589190"]
    FUN_0058eaf0_caller["FUN_0058eaf0"]
    FUN_0058eaf0_caller --> FUN_00589190
    FUN_00559af0_callee["FUN_00559af0"]
    FUN_00589190 -->|"call"| FUN_00559af0_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00589190 -->|"call"| FUN_007170c0_callee
    FUN_0058fea0_callee["FUN_0058fea0"]
    FUN_00589190 -->|"call"| FUN_0058fea0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00589190 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00589190 -->|"call"| FUN_00821b40_callee
    FUN_00728640_callee["FUN_00728640"]
    FUN_00589190 -->|"call"| FUN_00728640_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0058eaf0` | `—` | `0x58eaf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00559af0` | `—` | `0x559af0` | `0x5891c3` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x5891de` | No | No |  |
| `FUN_0058fea0` | `—` | `0x58fea0` | `0x5891f1` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x589222` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58923a` | No | No |  |
| `FUN_00728640` | `—` | `0x728640` | `0x589252` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x58f131` | FUN_0058eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58f1ad` | FUN_0058eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
