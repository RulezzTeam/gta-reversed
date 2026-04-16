# Function: `FUN_0082fbe7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82fbe7` |
| **Signature** | `undefined FUN_0082fbe7(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x82fbe7\n0x82fbee"]
    BB1["Block 1\n0x82fd75\n0x82fd76"]
    BB2["Block 2\n0x82fbf4\n0x82fbf7"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82fbe7 | 0x82fbee | 0 | 2 |
| 1 | 0x82fd75 | 0x82fd76 | 1 | 0 |
| 2 | 0x82fbf4 | 0x82fbf7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0082fbe7["FUN_0082fbe7"]
    FUN_00825183_caller["FUN_00825183"]
    FUN_00825183_caller --> FUN_0082fbe7
    _free_callee["_free"]
    FUN_0082fbe7 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00825183` | `—` | `0x825183` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x82413f` | `0x82fbf7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x825234` | FUN_00825183 | — | UNCONDITIONAL_CALL | Yes | Yes |
