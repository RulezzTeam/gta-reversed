# Function: `FUN_00784fd7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x784fd7` |
| **Signature** | `undefined FUN_00784fd7(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x784fd7\n0x784fe5"]
    BB1["Block 1\n0x784ff2\n0x784ff2"]
    BB2["Block 2\n0x784fe7\n0x784ff0"]
    BB3["Block 3\n0x784ff4\n0x784ff6"]
    BB4["Block 4\n0x784ff8\n0x785005"]
    BB5["Block 5\n0x785015\n0x78501f"]
    BB6["Block 6\n0x785007\n0x78500b"]
    BB7["Block 7\n0x785010\n0x78501f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x784fd7 | 0x784fe5 | 0 | 2 |
| 1 | 0x784ff2 | 0x784ff2 | 1 | 1 |
| 2 | 0x784fe7 | 0x784ff0 | 1 | 1 |
| 3 | 0x784ff4 | 0x784ff6 | 2 | 2 |
| 4 | 0x784ff8 | 0x785005 | 1 | 2 |
| 5 | 0x785015 | 0x78501f | 1 | 0 |
| 6 | 0x785007 | 0x78500b | 1 | 1 |
| 7 | 0x785010 | 0x78501f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `pvVar1` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x7b4d5c, 8) |
| call_arg | callee: (ram, 0x7b4da6, 8) |
| call_arg | callee: (ram, 0x784b99, 8) |
| call_arg | callee: (ram, 0x784bf9, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00784fd7["FUN_00784fd7"]
    FUN_007764ad_caller["FUN_007764ad"]
    FUN_007764ad_caller --> FUN_00784fd7
    FUN_00775d82_caller["FUN_00775d82"]
    FUN_00775d82_caller --> FUN_00784fd7
    operator_new_callee["operator_new"]
    FUN_00784fd7 -->|"call"| operator_new_callee
    FUN_007b4d5c_callee["FUN_007b4d5c"]
    FUN_00784fd7 -->|"call"| FUN_007b4d5c_callee
    FUN_007b4da6_callee["FUN_007b4da6"]
    FUN_00784fd7 -->|"call"| FUN_007b4da6_callee
    FUN_00784b99_callee["FUN_00784b99"]
    FUN_00784fd7 -->|"call"| FUN_00784b99_callee
    FUN_00784bf9_callee["FUN_00784bf9"]
    FUN_00784fd7 -->|"call"| FUN_00784bf9_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007764ad` | `—` | `0x7764ad` |
| `FUN_00775d82` | `—` | `0x775d82` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x784fdd` | No | No |  |
| `FUN_007b4d5c` | `—` | `0x7b4d5c` | `0x784fe9` | No | No |  |
| `FUN_007b4da6` | `—` | `0x7b4da6` | `0x784ffe` | No | No |  |
| `FUN_00784b99` | `—` | `0x784b99` | `0x78500b` | No | No |  |
| `FUN_00784bf9` | `—` | `0x784bf9` | `0x785018` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7764dd` | FUN_007764ad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775e61` | FUN_00775d82 | — | UNCONDITIONAL_CALL | Yes | Yes |
