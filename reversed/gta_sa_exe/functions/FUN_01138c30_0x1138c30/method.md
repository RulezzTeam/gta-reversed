# Function: `FUN_01138c30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1138c30` |
| **Signature** | `undefined FUN_01138c30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x1138c30\n0x1138c3d"]
    BB1["Block 1\n0x1138c3f\n0x1138c69"]
    BB2["Block 2\n0x1138c6b\n0x1138c96"]
    BB3["Block 3\n0x1138c6f\n0x1138c76"]
    BB4["Block 4\n0x1138c78\n0x1138c7f"]
    BB5["Block 5\n0x1138c81\n0x1138c88"]
    BB6["Block 6\n0x1138c91\n0x1138c91"]
    BB7["Block 7\n0x1138c8a\n0x1138c8f"]
    BB8["Block 8\n0x1138c93\n0x1138c96"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1138c30 | 0x1138c3d | 0 | 2 |
| 1 | 0x1138c3f | 0x1138c69 | 1 | 2 |
| 2 | 0x1138c6b | 0x1138c96 | 1 | 0 |
| 3 | 0x1138c6f | 0x1138c76 | 2 | 2 |
| 4 | 0x1138c78 | 0x1138c7f | 1 | 2 |
| 5 | 0x1138c81 | 0x1138c88 | 1 | 2 |
| 6 | 0x1138c91 | 0x1138c91 | 3 | 1 |
| 7 | 0x1138c8a | 0x1138c8f | 1 | 1 |
| 8 | 0x1138c93 | 0x1138c96 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 3 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1137d70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01138c30["FUN_01138c30"]
    FUN_01158c50_caller["FUN_01158c50"]
    FUN_01158c50_caller --> FUN_01138c30
    FUN_011594a0_caller["FUN_011594a0"]
    FUN_011594a0_caller --> FUN_01138c30
    FUN_01137d70_callee["FUN_01137d70"]
    FUN_01138c30 -->|"call"| FUN_01137d70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01158c50` | `—` | `0x1158c50` |
| `FUN_011594a0` | `—` | `0x11594a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01137d70` | `—` | `0x1137d70` | `0x1138c5f` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1159898` | FUN_011594a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1158cbf` | FUN_01158c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
