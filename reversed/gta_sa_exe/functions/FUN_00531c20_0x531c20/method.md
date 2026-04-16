# Function: `FUN_00531c20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x531c20` |
| **Signature** | `undefined FUN_00531c20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x531c20\n0x531c2e"]
    BB1["Block 1\n0x531c41\n0x531c45"]
    BB2["Block 2\n0x531c35\n0x531c3f"]
    BB3["Block 3\n0x531c47\n0x531c47"]
    BB4["Block 4\n0x531c49\n0x531c50"]
    BB5["Block 5\n0x531c52\n0x531c57"]
    BB6["Block 6\n0x531c5c\n0x531c63"]
    BB7["Block 7\n0x531c65\n0x531c6a"]
    BB8["Block 8\n0x531c70\n0x531c72"]
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB8
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x531c20 | 0x531c2e | 0 | 3 |
| 1 | 0x531c41 | 0x531c45 | 1 | 1 |
| 2 | 0x531c35 | 0x531c3f | 1 | 1 |
| 3 | 0x531c47 | 0x531c47 | 2 | 2 |
| 4 | 0x531c49 | 0x531c50 | 1 | 2 |
| 5 | 0x531c52 | 0x531c57 | 1 | 1 |
| 6 | 0x531c5c | 0x531c63 | 2 | 2 |
| 7 | 0x531c65 | 0x531c6a | 1 | 1 |
| 8 | 0x531c70 | 0x531c72 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x52fd70, 8) |
| call_arg | callee: (ram, 0x52fd70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00531c20["FUN_00531c20"]
    FUN_00531c90_caller["FUN_00531c90"]
    FUN_00531c90_caller --> FUN_00531c20
    FUN_0052fd70_callee["FUN_0052fd70"]
    FUN_00531c20 -->|"call"| FUN_0052fd70_callee
    FUN_0052fd70_callee["FUN_0052fd70"]
    FUN_00531c20 -->|"call"| FUN_0052fd70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00531c90` | `—` | `0x531c90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0052fd70` | `—` | `0x52fd70` | `0x531c57` | No | No |  |
| `FUN_0052fd70` | `—` | `0x52fd70` | `0x531c6a` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x531ced` | FUN_00531c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531d7f` | FUN_00531c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531db8` | FUN_00531c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
