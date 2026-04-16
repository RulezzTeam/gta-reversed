# Function: `FUN_0070ccb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70ccb0` |
| **Signature** | `undefined FUN_0070ccb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x70ccb0\n0x70cce2"]
    BB1["Block 1\n0x70cce4\n0x70cce8"]
    BB2["Block 2\n0x70ccee\n0x70cd34"]
    BB3["Block 3\n0x70cd36\n0x70cd3a"]
    BB4["Block 4\n0x70cd40\n0x70cd81"]
    BB5["Block 5\n0x70cd83\n0x70cd8b"]
    BB6["Block 6\n0x70cd95\n0x70cdc8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70ccb0 | 0x70cce2 | 0 | 2 |
| 1 | 0x70cce4 | 0x70cce8 | 1 | 1 |
| 2 | 0x70ccee | 0x70cd34 | 2 | 2 |
| 3 | 0x70cd36 | 0x70cd3a | 1 | 1 |
| 4 | 0x70cd40 | 0x70cd81 | 2 | 2 |
| 5 | 0x70cd83 | 0x70cd8b | 1 | 1 |
| 6 | 0x70cd95 | 0x70cdc8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 6 |
| `param_1` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 2 |
| `param_8` | param | 5 |
| `uStack_4` | local | 4 |
| `uStack_8` | local | 4 |
| `uStack_c` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_8 | float |
| parameter | param_4 | undefined4 * |
| parameter | param_5 | float |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x725ba0, 8) |
| call_arg | callee: (ram, 0x725ba0, 8) |
| call_arg | callee: (ram, 0x725ba0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0070ccb0["FUN_0070ccb0"]
    FUN_00485e00_caller["FUN_00485e00"]
    FUN_00485e00_caller --> FUN_0070ccb0
    FUN_00485ef0_caller["FUN_00485ef0"]
    FUN_00485ef0_caller --> FUN_0070ccb0
    thunk_FUN_00402085_callee["thunk_FUN_00402085"]
    FUN_0070ccb0 -->|"call"| thunk_FUN_00402085_callee
    thunk_FUN_00402085_callee["thunk_FUN_00402085"]
    FUN_0070ccb0 -->|"call"| thunk_FUN_00402085_callee
    thunk_FUN_00402085_callee["thunk_FUN_00402085"]
    FUN_0070ccb0 -->|"call"| thunk_FUN_00402085_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00485e00` | `—` | `0x485e00` |
| `FUN_00485ef0` | `—` | `0x485ef0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00402085` | `—` | `0x725ba0` | `0x70cd1f` | No | Yes | FUN_00402085 |
| `thunk_FUN_00402085` | `—` | `0x725ba0` | `0x70cd6c` | No | Yes | FUN_00402085 |
| `thunk_FUN_00402085` | `—` | `0x725ba0` | `0x70cdbc` | No | Yes | FUN_00402085 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4860fe` | FUN_00485ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485edc` | FUN_00485e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
