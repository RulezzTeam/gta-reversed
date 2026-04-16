# Function: `FUN_00e3d740`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3d740` |
| **Signature** | `undefined FUN_00e3d740(void)` |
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
    BB0["Block 0\n0xe3d740\n0xe3d76d"]
    BB1["Block 1\n0xe3d781\n0xe3d785"]
    BB2["Block 2\n0xe3d799\n0xe3d7dc"]
    BB3["Block 3\n0xe3d76f\n0xe3d797"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3d740 | 0xe3d76d | 0 | 1 |
| 1 | 0xe3d781 | 0xe3d785 | 2 | 2 |
| 2 | 0xe3d799 | 0xe3d7dc | 1 | 0 |
| 3 | 0xe3d76f | 0xe3d797 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 3 |
| `param_3` | param | 1 |
| `puStack_c` | local | 3 |
| `pvStack_10` | local | 3 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3d890, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00e3d740["FUN_00e3d740"]
    FUN_00e3d600_caller["FUN_00e3d600"]
    FUN_00e3d600_caller --> FUN_00e3d740
    FUN_00e3d890_callee["FUN_00e3d890"]
    FUN_00e3d740 -->|"call"| FUN_00e3d890_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00e3d600` | `—` | `0xe3d600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3d890` | `—` | `0xe3d890` | `0xe3d792` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xe3d62b` | FUN_00e3d600 | — | UNCONDITIONAL_CALL | Yes | Yes |
