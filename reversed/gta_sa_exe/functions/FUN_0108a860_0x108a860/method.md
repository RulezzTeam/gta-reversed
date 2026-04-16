# Function: `FUN_0108a860`

| Property | Value |
| -------- | ----- |
| **Address** | `0x108a860` |
| **Signature** | `undefined FUN_0108a860(void)` |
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
    BB0["Block 0\n0x108a860\n0x108a873"]
    BB1["Block 1\n0x108a87e\n0x108a893"]
    BB2["Block 2\n0x108a875\n0x108a87c"]
    BB3["Block 3\n0x108a896\n0x108a8cf"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x108a860 | 0x108a873 | 0 | 2 |
| 1 | 0x108a87e | 0x108a893 | 1 | 1 |
| 2 | 0x108a875 | 0x108a87c | 1 | 1 |
| 3 | 0x108a896 | 0x108a8cf | 2 | 0 |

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
| call_arg | callee: (ram, 0x108a710, 8) |
| call_arg | callee: (ram, 0x11696c0, 8) |
| call_arg | callee: (ram, 0x12a4580, 8) |
| call_arg | callee: (ram, 0x108a960, 8) |
| call_arg | callee: (ram, 0x11696c0, 8) |
| call_arg | callee: (ram, 0x12a8fa0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0108a860["FUN_0108a860"]
    FUN_0108a790_caller["FUN_0108a790"]
    FUN_0108a790_caller --> FUN_0108a860
    FUN_0108a710_callee["FUN_0108a710"]
    FUN_0108a860 -->|"call"| FUN_0108a710_callee
    FUN_011696c0_callee["FUN_011696c0"]
    FUN_0108a860 -->|"call"| FUN_011696c0_callee
    FUN_012a4580_callee["FUN_012a4580"]
    FUN_0108a860 -->|"call"| FUN_012a4580_callee
    FUN_0108a960_callee["FUN_0108a960"]
    FUN_0108a860 -->|"call"| FUN_0108a960_callee
    FUN_011696c0_callee["FUN_011696c0"]
    FUN_0108a860 -->|"call"| FUN_011696c0_callee
    iterator__operator__callee["iterator::operator+"]
    FUN_0108a860 -->|"call"| iterator__operator__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0108a790` | `—` | `0x108a790` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0108a710` | `—` | `0x108a710` | `0x108a86c` | No | No |  |
| `FUN_011696c0` | `—` | `0x11696c0` | `0x108a885` | No | No |  |
| `FUN_012a4580` | `—` | `0x12a4580` | `0x108a88e` | No | No |  |
| `FUN_0108a960` | `—` | `0x108a960` | `0x108a8a9` | No | No |  |
| `FUN_011696c0` | `—` | `0x11696c0` | `0x108a8bd` | No | No |  |
| `iterator::operator+` | `iterator` | `0x12a8fa0` | `0x108a8c4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x108a7e7` | FUN_0108a790 | — | UNCONDITIONAL_CALL | Yes | Yes |
