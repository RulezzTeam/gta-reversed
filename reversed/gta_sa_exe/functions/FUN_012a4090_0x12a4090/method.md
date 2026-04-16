# Function: `FUN_012a4090`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a4090` |
| **Signature** | `undefined FUN_012a4090(void)` |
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
    BB0["Block 0\n0x12a4090\n0x12a40a3"]
    BB1["Block 1\n0x12a40ae\n0x12a40c3"]
    BB2["Block 2\n0x12a40a5\n0x12a40ac"]
    BB3["Block 3\n0x12a40c6\n0x12a40ff"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a4090 | 0x12a40a3 | 0 | 2 |
| 1 | 0x12a40ae | 0x12a40c3 | 1 | 1 |
| 2 | 0x12a40a5 | 0x12a40ac | 1 | 1 |
| 3 | 0x12a40c6 | 0x12a40ff | 2 | 0 |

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
| call_arg | callee: (ram, 0x12a41c0, 8) |
| call_arg | callee: (ram, 0x11696c0, 8) |
| call_arg | callee: (ram, 0x12a8fa0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a4090["FUN_012a4090"]
    FUN_012a3ff0_caller["FUN_012a3ff0"]
    FUN_012a3ff0_caller --> FUN_012a4090
    FUN_0108a710_callee["FUN_0108a710"]
    FUN_012a4090 -->|"call"| FUN_0108a710_callee
    FUN_011696c0_callee["FUN_011696c0"]
    FUN_012a4090 -->|"call"| FUN_011696c0_callee
    FUN_012a4580_callee["FUN_012a4580"]
    FUN_012a4090 -->|"call"| FUN_012a4580_callee
    FUN_012a41c0_callee["FUN_012a41c0"]
    FUN_012a4090 -->|"call"| FUN_012a41c0_callee
    FUN_011696c0_callee["FUN_011696c0"]
    FUN_012a4090 -->|"call"| FUN_011696c0_callee
    iterator__operator__callee["iterator::operator+"]
    FUN_012a4090 -->|"call"| iterator__operator__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a3ff0` | `—` | `0x12a3ff0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0108a710` | `—` | `0x108a710` | `0x12a409c` | No | No |  |
| `FUN_011696c0` | `—` | `0x11696c0` | `0x12a40b5` | No | No |  |
| `FUN_012a4580` | `—` | `0x12a4580` | `0x12a40be` | No | No |  |
| `FUN_012a41c0` | `—` | `0x12a41c0` | `0x12a40d9` | No | No |  |
| `FUN_011696c0` | `—` | `0x11696c0` | `0x12a40ed` | No | No |  |
| `iterator::operator+` | `iterator` | `0x12a8fa0` | `0x12a40f4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a4047` | FUN_012a3ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
