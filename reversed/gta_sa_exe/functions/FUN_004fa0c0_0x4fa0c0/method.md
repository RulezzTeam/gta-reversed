# Function: `FUN_004fa0c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4fa0c0` |
| **Signature** | `undefined FUN_004fa0c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4fa0c0\n0x4fa0db"]
    BB1["Block 1\n0x4fa0dd\n0x4fa0df"]
    BB2["Block 2\n0x4fa0e5\n0x4fa0f7"]
    BB3["Block 3\n0x4fa0f9\n0x4fa108"]
    BB4["Block 4\n0x4fa114\n0x4fa11b"]
    BB5["Block 5\n0x4fa135\n0x4fa145"]
    BB6["Block 6\n0x4fa11d\n0x4fa133"]
    BB7["Block 7\n0x4fa14b\n0x4fa14f"]
    BB8["Block 8\n0x4fa10a\n0x4fa112"]
    BB9["Block 9\n0x4fa152\n0x4fa177"]
    BB10["Block 10\n0x4fa179\n0x4fa191"]
    BB11["Block 11\n0x4fa195\n0x4fa1ae"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4fa0c0 | 0x4fa0db | 0 | 2 |
| 1 | 0x4fa0dd | 0x4fa0df | 1 | 1 |
| 2 | 0x4fa0e5 | 0x4fa0f7 | 2 | 2 |
| 3 | 0x4fa0f9 | 0x4fa108 | 1 | 2 |
| 4 | 0x4fa114 | 0x4fa11b | 1 | 2 |
| 5 | 0x4fa135 | 0x4fa145 | 1 | 1 |
| 6 | 0x4fa11d | 0x4fa133 | 1 | 1 |
| 7 | 0x4fa14b | 0x4fa14f | 2 | 1 |
| 8 | 0x4fa10a | 0x4fa112 | 2 | 1 |
| 9 | 0x4fa152 | 0x4fa177 | 2 | 2 |
| 10 | 0x4fa179 | 0x4fa191 | 1 | 1 |
| 11 | 0x4fa195 | 0x4fa1ae | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 4 |
| `fVar2` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 6 |
| `uStack_4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4f9e90, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004fa0c0["FUN_004fa0c0"]
    FUN_00501e10_caller["FUN_00501e10"]
    FUN_00501e10_caller --> FUN_004fa0c0
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004fa0c0 -->|"call"| FUN_004d9e50_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004fa0c0 -->|"call"| FUN_004d9e50_callee
    FUN_004f9e90_callee["FUN_004f9e90"]
    FUN_004fa0c0 -->|"call"| FUN_004f9e90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00501e10` | `—` | `0x501e10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4fa122` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4fa13a` | No | No |  |
| `FUN_004f9e90` | `—` | `0x4f9e90` | `0x4fa1a7` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x501f26` | FUN_00501e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x502131` | FUN_00501e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
