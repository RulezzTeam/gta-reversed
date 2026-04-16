# Function: `thunk_FUN_01567650`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4154a0` |
| **Signature** | `undefined thunk_FUN_01567650(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01567650` @ `0x1567650` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4154a0\n0x156765a"]
    BB1["Block 1\n0x156765c\n0x1567661"]
    BB2["Block 2\n0x1567662\n0x156768d"]
    BB3["Block 3\n0x156768d\n0x156768d"]
    BB4["Block 4\n0x15676a0\n0x15676a0"]
    BB5["Block 5\n0x15676a2\n0x15676b5"]
    BB6["Block 6\n0x15676b7\n0x15676b7"]
    BB7["Block 7\n0x15676bc\n0x15676c3"]
    BB8["Block 8\n0x15676cd\n0x15676d0"]
    BB9["Block 9\n0x15676d4\n0x15676dd"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB4
    BB8 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4154a0 | 0x156765a | 0 | 2 |
| 1 | 0x156765c | 0x1567661 | 1 | 0 |
| 2 | 0x1567662 | 0x156768d | 1 | 1 |
| 3 | 0x156768d | 0x156768d | 2 | 2 |
| 4 | 0x15676a0 | 0x15676a0 | 2 | 2 |
| 5 | 0x15676a2 | 0x15676b5 | 1 | 2 |
| 6 | 0x15676b7 | 0x15676b7 | 1 | 1 |
| 7 | 0x15676bc | 0x15676c3 | 2 | 1 |
| 8 | 0x15676cd | 0x15676d0 | 1 | 1 |
| 9 | 0x15676d4 | 0x15676dd | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar5` | local | 1 |
| `iVar1` | local | 3 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `iVar6` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_d` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x415320, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01567650["thunk_FUN_01567650"]
    FUN_00516b20_caller["FUN_00516b20"]
    FUN_00516b20_caller --> thunk_FUN_01567650
    FUN_00415320_callee["FUN_00415320"]
    thunk_FUN_01567650 -->|"call"| FUN_00415320_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00516b20` | `—` | `0x516b20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00415320` | `—` | `0x415320` | `0x15676ab` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x517115` | FUN_00516b20 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1567650` | FUN_01567650 | thunk_FUN_01567650 | — | UNCONDITIONAL_JUMP | No | Yes |
