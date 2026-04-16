# Function: `FUN_011697b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11697b0` |
| **Signature** | `undefined FUN_011697b0(void)` |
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
    BB0["Block 0\n0x11697b0\n0x11697c3"]
    BB1["Block 1\n0x11697ce\n0x11697e3"]
    BB2["Block 2\n0x11697c5\n0x11697cc"]
    BB3["Block 3\n0x11697e6\n0x116981f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11697b0 | 0x11697c3 | 0 | 2 |
| 1 | 0x11697ce | 0x11697e3 | 1 | 1 |
| 2 | 0x11697c5 | 0x11697cc | 1 | 1 |
| 3 | 0x11697e6 | 0x116981f | 2 | 0 |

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
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x108a710, 8) |
| call_arg | callee: (ram, 0x11696c0, 8) |
| call_arg | callee: (ram, 0x12a4580, 8) |
| call_arg | callee: (ram, 0x1169830, 8) |
| call_arg | callee: (ram, 0x11696c0, 8) |
| call_arg | callee: (ram, 0x12a8fa0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_011697b0["FUN_011697b0"]
    FUN_01169700_caller["FUN_01169700"]
    FUN_01169700_caller --> FUN_011697b0
    FUN_0108a710_callee["FUN_0108a710"]
    FUN_011697b0 -->|"call"| FUN_0108a710_callee
    FUN_011696c0_callee["FUN_011696c0"]
    FUN_011697b0 -->|"call"| FUN_011696c0_callee
    FUN_012a4580_callee["FUN_012a4580"]
    FUN_011697b0 -->|"call"| FUN_012a4580_callee
    FUN_01169830_callee["FUN_01169830"]
    FUN_011697b0 -->|"call"| FUN_01169830_callee
    FUN_011696c0_callee["FUN_011696c0"]
    FUN_011697b0 -->|"call"| FUN_011696c0_callee
    iterator__operator__callee["iterator::operator+"]
    FUN_011697b0 -->|"call"| iterator__operator__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01169700` | `—` | `0x1169700` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0108a710` | `—` | `0x108a710` | `0x11697bc` | No | No |  |
| `FUN_011696c0` | `—` | `0x11696c0` | `0x11697d5` | No | No |  |
| `FUN_012a4580` | `—` | `0x12a4580` | `0x11697de` | No | No |  |
| `FUN_01169830` | `—` | `0x1169830` | `0x11697f9` | No | No |  |
| `FUN_011696c0` | `—` | `0x11696c0` | `0x116980d` | No | No |  |
| `iterator::operator+` | `iterator` | `0x12a8fa0` | `0x1169814` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1169757` | FUN_01169700 | — | UNCONDITIONAL_CALL | Yes | Yes |
