# Function: `FUN_0070c500`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70c500` |
| **Signature** | `undefined FUN_0070c500(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x70c500\n0x70c50e"]
    BB1["Block 1\n0x70c510\n0x70c510"]
    BB2["Block 2\n0x70c515\n0x70c565"]
    BB3["Block 3\n0x70c567\n0x70c56b"]
    BB4["Block 4\n0x70c56d\n0x70c574"]
    BB5["Block 5\n0x70c57a\n0x70c57a"]
    BB6["Block 6\n0x70c576\n0x70c578"]
    BB7["Block 7\n0x70c57c\n0x70c58b"]
    BB8["Block 8\n0x70c597\n0x70c599"]
    BB9["Block 9\n0x70c59b\n0x70c59d"]
    BB10["Block 10\n0x70c5a6\n0x70c5ab"]
    BB11["Block 11\n0x70c59f\n0x70c5a4"]
    BB12["Block 12\n0x70c5ad\n0x70c5d2"]
    BB13["Block 13\n0x70c74a\n0x70c74e"]
    BB14["Block 14\n0x70c58d\n0x70c58f"]
    BB15["Block 15\n0x70c74a\n0x70c74e"]
    BB16["Block 16\n0x70c5d8\n0x70c5ed"]
    BB17["Block 17\n0x70c5ef\n0x70c5f1"]
    BB18["Block 18\n0x70c5f3\n0x70c64f"]
    BB19["Block 19\n0x70c653\n0x70c68a"]
    BB20["Block 20\n0x70c68c\n0x70c69a"]
    BB21["Block 21\n0x70c69c\n0x70c6f3"]
    BB22["Block 22\n0x70c6f4\n0x70c74e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70c500 | 0x70c50e | 0 | 2 |
| 1 | 0x70c510 | 0x70c510 | 1 | 1 |
| 2 | 0x70c515 | 0x70c565 | 2 | 2 |
| 3 | 0x70c567 | 0x70c56b | 1 | 2 |
| 4 | 0x70c56d | 0x70c574 | 1 | 2 |
| 5 | 0x70c57a | 0x70c57a | 3 | 1 |
| 6 | 0x70c576 | 0x70c578 | 1 | 1 |
| 7 | 0x70c57c | 0x70c58b | 2 | 2 |
| 8 | 0x70c597 | 0x70c599 | 1 | 2 |
| 9 | 0x70c59b | 0x70c59d | 1 | 2 |
| 10 | 0x70c5a6 | 0x70c5ab | 1 | 1 |
| 11 | 0x70c59f | 0x70c5a4 | 1 | 1 |
| 12 | 0x70c5ad | 0x70c5d2 | 2 | 2 |
| 13 | 0x70c74a | 0x70c74e | 1 | 0 |
| 14 | 0x70c58d | 0x70c58f | 1 | 2 |
| 15 | 0x70c74a | 0x70c74e | 1 | 0 |
| 16 | 0x70c5d8 | 0x70c5ed | 3 | 2 |
| 17 | 0x70c5ef | 0x70c5f1 | 1 | 2 |
| 18 | 0x70c5f3 | 0x70c64f | 1 | 1 |
| 19 | 0x70c653 | 0x70c68a | 3 | 2 |
| 20 | 0x70c68c | 0x70c69a | 1 | 2 |
| 21 | 0x70c69c | 0x70c6f3 | 1 | 0 |
| 22 | 0x70c6f4 | 0x70c74e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 3 |
| `fVar1` | local | 1 |
| `iVar4` | local | 2 |
| `param_1` | param | 1 |
| `param_10` | param | 3 |
| `param_11` | param | 3 |
| `param_12` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 3 |
| `pfVar3` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | undefined4 |
| parameter | param_8 | undefined4 |
| parameter | param_9 | undefined1 |
| parameter | param_10 | undefined1 |
| parameter | param_11 | undefined1 |
| parameter | param_4 | float * |
| parameter | param_5 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_12 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x70ba00, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x707390, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0070c500["FUN_0070c500"]
    FUN_006e1600_caller["FUN_006e1600"]
    FUN_006e1600_caller --> FUN_0070c500
    FUN_006e1440_caller["FUN_006e1440"]
    FUN_006e1440_caller --> FUN_0070c500
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0070c500 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0070c500 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0070c500 -->|"call"| FUN_00821b40_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0070c500 -->|"call"| FUN_0056e0d0_callee
    thunk_FUN_00401efa_callee["thunk_FUN_00401efa"]
    FUN_0070c500 -->|"call"| thunk_FUN_00401efa_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0070c500 -->|"call"| FUN_0056e0d0_callee
    FUN_00707390_callee["FUN_00707390"]
    FUN_0070c500 -->|"call"| FUN_00707390_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006e1600` | `—` | `0x6e1600` |
| `FUN_006e1440` | `—` | `0x6e1440` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x70c618` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x70c630` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x70c648` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x70c690` | No | No |  |
| `thunk_FUN_00401efa` | `—` | `0x70ba00` | `0x70c6e6` | No | Yes | FUN_00401efa |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x70c6f8` | No | No |  |
| `FUN_00707390` | `—` | `0x707390` | `0x70c741` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e15e2` | FUN_006e1440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e170f` | FUN_006e1600 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb6f03c` | — | FUN_0070c500 | — | READ | Yes | Yes |
