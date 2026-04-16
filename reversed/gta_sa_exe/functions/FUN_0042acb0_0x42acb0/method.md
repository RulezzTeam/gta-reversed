# Function: `FUN_0042acb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42acb0` |
| **Signature** | `undefined FUN_0042acb0(void)` |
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
    BB0["Block 0\n0x42acb0\n0x42acc3"]
    BB1["Block 1\n0x42ad25\n0x42ad28"]
    BB2["Block 2\n0x42acc5\n0x42acc8"]
    BB3["Block 3\n0x42accb\n0x42ad24"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42acb0 | 0x42acc3 | 0 | 2 |
| 1 | 0x42ad25 | 0x42ad28 | 1 | 1 |
| 2 | 0x42acc5 | 0x42acc8 | 1 | 1 |
| 3 | 0x42accb | 0x42ad24 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar5` | local | 1 |
| `iVar2` | local | 2 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `pfVar1` | local | 1 |
| `pfVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| call_arg | callee: (ram, 0x429a70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0042acb0["FUN_0042acb0"]
    FUN_00436a90_caller["FUN_00436a90"]
    FUN_00436a90_caller --> FUN_0042acb0
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_0042acb0 -->|"call"| FUN_0056e010_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_0042acb0 -->|"call"| FUN_0056e010_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_0042acb0 -->|"call"| FUN_0053cc70_callee
    FUN_00429a70_callee["FUN_00429a70"]
    FUN_0042acb0 -->|"call"| FUN_00429a70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00436a90` | `—` | `0x436a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e010` | `—` | `0x56e010` | `0x42acd2` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x42ace0` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x42acf9` | No | No |  |
| `FUN_00429a70` | `—` | `0x429a70` | `0x42ad15` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x437926` | FUN_00436a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
