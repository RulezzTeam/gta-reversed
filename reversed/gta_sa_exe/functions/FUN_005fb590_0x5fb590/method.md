# Function: `FUN_005fb590`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fb590` |
| **Signature** | `undefined FUN_005fb590(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5fb590\n0x5fb5bc"]
    BB1["Block 1\n0x5fb64d\n0x5fb66e"]
    BB2["Block 2\n0x5fb5c2\n0x5fb5cc"]
    BB3["Block 3\n0x5fb61c\n0x5fb632"]
    BB4["Block 4\n0x5fb634\n0x5fb64c"]
    BB5["Block 5\n0x5fb5ce\n0x5fb5e6"]
    BB6["Block 6\n0x5fb609\n0x5fb61b"]
    BB7["Block 7\n0x5fb5e8\n0x5fb608"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fb590 | 0x5fb5bc | 0 | 2 |
| 1 | 0x5fb64d | 0x5fb66e | 1 | 0 |
| 2 | 0x5fb5c2 | 0x5fb5cc | 1 | 2 |
| 3 | 0x5fb61c | 0x5fb632 | 1 | 2 |
| 4 | 0x5fb634 | 0x5fb64c | 1 | 0 |
| 5 | 0x5fb5ce | 0x5fb5e6 | 1 | 2 |
| 6 | 0x5fb609 | 0x5fb61b | 2 | 0 |
| 7 | 0x5fb5e8 | 0x5fb608 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puStack_8` | local | 7 |
| `puVar2` | local | 3 |
| `pvStack_c` | local | 8 |
| `uStack_4` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f7a60, 8) |
| call_arg | callee: (ram, 0x69d980, 8) |
| call_arg | callee: (ram, 0x69c710, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x69d980, 8) |
| call_arg | callee: (ram, 0x69c710, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5fa130, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005fb590["FUN_005fb590"]
    FUN_005fbdf0_caller["FUN_005fbdf0"]
    FUN_005fbdf0_caller --> FUN_005fb590
    FUN_005fc070_caller["FUN_005fc070"]
    FUN_005fc070_caller --> FUN_005fb590
    FUN_005fbf50_caller["FUN_005fbf50"]
    FUN_005fbf50_caller --> FUN_005fb590
    FUN_005fbd10_caller["FUN_005fbd10"]
    FUN_005fbd10_caller --> FUN_005fb590
    FUN_005fbe70_caller["FUN_005fbe70"]
    FUN_005fbe70_caller --> FUN_005fb590
    FUN_005fbb90_caller["FUN_005fbb90"]
    FUN_005fbb90_caller --> FUN_005fb590
    FUN_005fbcb0_caller["FUN_005fbcb0"]
    FUN_005fbcb0_caller --> FUN_005fb590
    FUN_005f7a60_callee["FUN_005f7a60"]
    FUN_005fb590 -->|"call"| FUN_005f7a60_callee
    thunk_FUN_00401e3e_callee["thunk_FUN_00401e3e"]
    FUN_005fb590 -->|"call"| thunk_FUN_00401e3e_callee
    FUN_0069c710_callee["FUN_0069c710"]
    FUN_005fb590 -->|"call"| FUN_0069c710_callee
    thunk_FUN_00401e3e_callee["thunk_FUN_00401e3e"]
    FUN_005fb590 -->|"call"| thunk_FUN_00401e3e_callee
    FUN_0069c710_callee["FUN_0069c710"]
    FUN_005fb590 -->|"call"| FUN_0069c710_callee
    FUN_005fa130_callee["FUN_005fa130"]
    FUN_005fb590 -->|"call"| FUN_005fa130_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fbdf0` | `—` | `0x5fbdf0` |
| `FUN_005fc070` | `—` | `0x5fc070` |
| `FUN_005fbf50` | `—` | `0x5fbf50` |
| `FUN_005fbd10` | `—` | `0x5fbd10` |
| `FUN_005fbe70` | `—` | `0x5fbe70` |
| `FUN_005fbb90` | `—` | `0x5fbb90` |
| `FUN_005fbcb0` | `—` | `0x5fbcb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f7a60` | `—` | `0x5f7a60` | `0x5fb5b2` | No | No |  |
| `thunk_FUN_00401e3e` | `—` | `0x69d980` | `0x5fb5ce` | No | Yes | FUN_00401e3e |
| `FUN_0069c710` | `—` | `0x69c710` | `0x5fb5eb` | No | No |  |
| `thunk_FUN_00401e3e` | `—` | `0x69d980` | `0x5fb61c` | No | Yes | FUN_00401e3e |
| `FUN_0069c710` | `—` | `0x69c710` | `0x5fb637` | No | No |  |
| `FUN_005fa130` | `—` | `0x5fa130` | `0x5fb656` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fbd06` | FUN_005fbcb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fbdd5` | FUN_005fbd10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fbe58` | FUN_005fbdf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fc0bb` | FUN_005fc070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fbeef` | FUN_005fbe70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fbbed` | FUN_005fbb90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fbff0` | FUN_005fbf50 | — | UNCONDITIONAL_CALL | Yes | Yes |
