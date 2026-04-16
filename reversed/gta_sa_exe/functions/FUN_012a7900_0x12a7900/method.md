# Function: `FUN_012a7900`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a7900` |
| **Signature** | `undefined FUN_012a7900(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x12a7900\n0x12a7913"]
    BB1["Block 1\n0x12a791e\n0x12a7933"]
    BB2["Block 2\n0x12a7915\n0x12a791c"]
    BB3["Block 3\n0x12a7936\n0x12a796f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a7900 | 0x12a7913 | 0 | 2 |
| 1 | 0x12a791e | 0x12a7933 | 1 | 1 |
| 2 | 0x12a7915 | 0x12a791c | 1 | 1 |
| 3 | 0x12a7936 | 0x12a796f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_18` | local | 3 |
| `uStack_8` | local | 4 |
| `uVar2` | local | 3 |
| `uVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a78c0, 8) |
| call_arg | callee: (ram, 0x11696c0, 8) |
| call_arg | callee: (ram, 0x12a8350, 8) |
| call_arg | callee: (ram, 0x12a7fe0, 8) |
| call_arg | callee: (ram, 0x11696c0, 8) |
| call_arg | callee: (ram, 0x12a7ad0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a7900["FUN_012a7900"]
    FUN_012a7560_caller["FUN_012a7560"]
    FUN_012a7560_caller --> FUN_012a7900
    FUN_012a78c0_callee["FUN_012a78c0"]
    FUN_012a7900 -->|"call"| FUN_012a78c0_callee
    FUN_011696c0_callee["FUN_011696c0"]
    FUN_012a7900 -->|"call"| FUN_011696c0_callee
    FUN_012a8350_callee["FUN_012a8350"]
    FUN_012a7900 -->|"call"| FUN_012a8350_callee
    FUN_012a7fe0_callee["FUN_012a7fe0"]
    FUN_012a7900 -->|"call"| FUN_012a7fe0_callee
    FUN_011696c0_callee["FUN_011696c0"]
    FUN_012a7900 -->|"call"| FUN_011696c0_callee
    FUN_012a7ad0_callee["FUN_012a7ad0"]
    FUN_012a7900 -->|"call"| FUN_012a7ad0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a7560` | `—` | `0x12a7560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a78c0` | `—` | `0x12a78c0` | `0x12a790c` | No | No |  |
| `FUN_011696c0` | `—` | `0x11696c0` | `0x12a7925` | No | No |  |
| `FUN_012a8350` | `—` | `0x12a8350` | `0x12a792e` | No | No |  |
| `FUN_012a7fe0` | `—` | `0x12a7fe0` | `0x12a7949` | No | No |  |
| `FUN_011696c0` | `—` | `0x11696c0` | `0x12a795d` | No | No |  |
| `FUN_012a7ad0` | `—` | `0x12a7ad0` | `0x12a7964` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a75b7` | FUN_012a7560 | — | UNCONDITIONAL_CALL | Yes | Yes |
