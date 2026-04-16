# Function: `FUN_01094b80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1094b80` |
| **Signature** | `undefined FUN_01094b80(void)` |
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
    BB0["Block 0\n0x1094b80\n0x1094c45"]
    BB1["Block 1\n0x1094c47\n0x1094c4d"]
    BB2["Block 2\n0x1094c50\n0x1094c54"]
    BB3["Block 3\n0x1094c56\n0x1094c5c"]
    BB4["Block 4\n0x1094c5f\n0x1094c63"]
    BB5["Block 5\n0x1094c65\n0x1094c6a"]
    BB6["Block 6\n0x1094c6d\n0x1094c97"]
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
| 0 | 0x1094b80 | 0x1094c45 | 0 | 2 |
| 1 | 0x1094c47 | 0x1094c4d | 1 | 1 |
| 2 | 0x1094c50 | 0x1094c54 | 2 | 2 |
| 3 | 0x1094c56 | 0x1094c5c | 1 | 1 |
| 4 | 0x1094c5f | 0x1094c63 | 2 | 2 |
| 5 | 0x1094c65 | 0x1094c6a | 1 | 1 |
| 6 | 0x1094c6d | 0x1094c97 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_6` | local | 4 |
| `bStack_7` | local | 10 |
| `bStack_f` | local | 4 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_12` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `uStack_10` | local | 2 |
| `uStack_8` | local | 2 |
| `uStack_9` | local | 2 |
| `uStack_a` | local | 2 |
| `uStack_b` | local | 2 |
| `uStack_c` | local | 2 |
| `uStack_d` | local | 2 |
| `uStack_e` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_8 | byte |
| parameter | param_7 | byte |
| parameter | param_10 | int |
| parameter | param_9 | byte |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined * |
| parameter | param_12 | int |
| parameter | param_11 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x10948f0, 8) |
| call_arg | callee: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01094b80["FUN_01094b80"]
    FUN_01093a60_caller["FUN_01093a60"]
    FUN_01093a60_caller --> FUN_01094b80
    FUN_010948f0_callee["FUN_010948f0"]
    FUN_01094b80 -->|"call"| FUN_010948f0_callee
    None_callee[""]
    FUN_01094b80 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01093a60` | `—` | `0x1093a60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_010948f0` | `—` | `0x10948f0` | `0x1094b8c` | No | No |  |
| `(stack, 0x4, 4)` | `—` | `(stack, 0x4, 4)` | `0x1094c7f` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1093a95` | FUN_01093a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
