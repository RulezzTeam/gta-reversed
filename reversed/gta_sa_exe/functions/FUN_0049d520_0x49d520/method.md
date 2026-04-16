# Function: `FUN_0049d520`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49d520` |
| **Signature** | `undefined FUN_0049d520(void)` |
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
    BB0["Block 0\n0x49d520\n0x49d52b"]
    BB1["Block 1\n0x49d52d\n0x49d53b"]
    BB2["Block 2\n0x49d540\n0x49d545"]
    BB3["Block 3\n0x49d547\n0x49d555"]
    BB4["Block 4\n0x49d55a\n0x49d575"]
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
| 0 | 0x49d520 | 0x49d52b | 0 | 2 |
| 1 | 0x49d52d | 0x49d53b | 1 | 1 |
| 2 | 0x49d540 | 0x49d545 | 2 | 2 |
| 3 | 0x49d547 | 0x49d555 | 1 | 1 |
| 4 | 0x49d55a | 0x49d575 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 1 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_0049d520["FUN_0049d520"]
    FUN_0049dab0_caller["FUN_0049dab0"]
    FUN_0049dab0_caller --> FUN_0049d520
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0049d520 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0049d520 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0049d520 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0049d520 -->|"call"| FUN_0054f1b0_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_0049d520 -->|"call"| FUN_0053cc70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0049dab0` | `—` | `0x49dab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0054f560` | `—` | `0x54f560` | `0x49d52f` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x49d53b` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x49d549` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x49d555` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x49d565` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49db4a` | FUN_0049dab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
