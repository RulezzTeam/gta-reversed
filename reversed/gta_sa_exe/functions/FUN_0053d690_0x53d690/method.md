# Function: `FUN_0053d690`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53d690` |
| **Signature** | `undefined FUN_0053d690(void)` |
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
    BB0["Block 0\n0x53d690\n0x53d73d"]
    BB1["Block 1\n0x53d746\n0x53d74e"]
    BB2["Block 2\n0x53d750\n0x53d792"]
    BB3["Block 3\n0x53d795\n0x53d79b"]
    BB4["Block 4\n0x53d73f\n0x53d745"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53d690 | 0x53d73d | 0 | 2 |
| 1 | 0x53d746 | 0x53d74e | 1 | 2 |
| 2 | 0x53d750 | 0x53d792 | 1 | 1 |
| 3 | 0x53d795 | 0x53d79b | 2 | 0 |
| 4 | 0x53d73f | 0x53d745 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_8` | local | 2 |
| `fStack_c` | local | 2 |
| `fVar2` | local | 1 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `uStack_10` | local | 2 |
| `uStack_11` | local | 7 |
| `uStack_12` | local | 7 |
| `uStack_13` | local | 7 |
| `uStack_14` | local | 7 |
| `uStack_15` | local | 7 |
| `uStack_16` | local | 7 |
| `uStack_17` | local | 7 |
| `uStack_18` | local | 7 |
| `uStack_4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined1 |
| parameter | param_1 | undefined1 |
| parameter | param_6 | undefined1 |
| parameter | param_5 | undefined1 |
| parameter | param_4 | undefined1 |
| parameter | param_3 | undefined1 |
| parameter | param_7 | short |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ff420, 8) |
| call_arg | callee: (ram, 0x719500, 8) |
| call_arg | callee: (const, 0x67, 4) |
| call_arg | callee: (ram, 0x72fc70, 8) |
| call_arg | callee: (ram, 0x7328c0, 8) |
| call_arg | callee: (ram, 0x7ee340, 8) |
| call_arg | callee: (ram, 0x619450, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x727350, 8) |
| call_arg | callee: (ram, 0x727c10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0053d690["FUN_0053d690"]
    FUN_0057d731_caller["FUN_0057d731"]
    FUN_0057d731_caller --> FUN_0053d690
    FUN_0057c5e0_caller["FUN_0057c5e0"]
    FUN_0057c5e0_caller --> FUN_0053d690
    FUN_00576b70_caller["FUN_00576b70"]
    FUN_00576b70_caller --> FUN_0053d690
    FUN_006ff420_callee["FUN_006ff420"]
    FUN_0053d690 -->|"call"| FUN_006ff420_callee
    FUN_00719500_callee["FUN_00719500"]
    FUN_0053d690 -->|"call"| FUN_00719500_callee
    None_callee[""]
    FUN_0053d690 -->|"call"| None_callee
    FUN_0072fc70_callee["FUN_0072fc70"]
    FUN_0053d690 -->|"call"| FUN_0072fc70_callee
    FUN_007328c0_callee["FUN_007328c0"]
    FUN_0053d690 -->|"call"| FUN_007328c0_callee
    FUN_007ee340_callee["FUN_007ee340"]
    FUN_0053d690 -->|"call"| FUN_007ee340_callee
    thunk_FUN_00745210_callee["thunk_FUN_00745210"]
    FUN_0053d690 -->|"call"| thunk_FUN_00745210_callee
    FUN_00727350_callee["FUN_00727350"]
    FUN_0053d690 -->|"call"| FUN_00727350_callee
    FUN_00727c10_callee["FUN_00727c10"]
    FUN_0053d690 -->|"call"| FUN_00727c10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057d731` | `—` | `0x57d731` |
| `FUN_0057c5e0` | `—` | `0x57c5e0` |
| `FUN_00576b70` | `—` | `0x576b70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006ff420` | `—` | `0x6ff420` | `0x53d694` | No | No |  |
| `FUN_00719500` | `—` | `0x719500` | `0x53d6a0` | No | No |  |
| `(const, 0x67, 4)` | `—` | `(const, 0x67, 4)` | `0x53d6bd` | No | No |  |
| `FUN_0072fc70` | `—` | `0x72fc70` | `0x53d708` | No | No |  |
| `FUN_007328c0` | `—` | `0x7328c0` | `0x53d714` | No | No |  |
| `FUN_007ee340` | `—` | `0x7ee340` | `0x53d727` | No | No |  |
| `thunk_FUN_00745210` | `—` | `0x619450` | `0x53d733` | No | Yes | FUN_00745210 |
| `FUN_00727350` | `—` | `0x727350` | `0x53d746` | No | No |  |
| `FUN_00727c10` | `—` | `0x727c10` | `0x53d78d` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57d7eb` | FUN_0057d731 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576e1e` | FUN_00576b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576e33` | FUN_00576b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576f05` | FUN_00576b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576f1a` | FUN_00576b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c5f1` | FUN_0057c5e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
