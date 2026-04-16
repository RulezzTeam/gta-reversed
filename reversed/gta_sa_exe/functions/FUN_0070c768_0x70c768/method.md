# Function: `FUN_0070c768`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70c768` |
| **Signature** | `undefined FUN_0070c768(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x70c768\n0x70c768"]
    BB1["Block 1\n0x70c949\n0x70c94c"]
    BB2["Block 2\n0x70c76e\n0x70c778"]
    BB3["Block 3\n0x70c77a\n0x70c788"]
    BB4["Block 4\n0x70c949\n0x70c94c"]
    BB5["Block 5\n0x70c78e\n0x70c790"]
    BB6["Block 6\n0x70c792\n0x70c7a0"]
    BB7["Block 7\n0x70c7a5\n0x70c7d0"]
    BB8["Block 8\n0x70c7d2\n0x70c7d2"]
    BB9["Block 9\n0x70c7d5\n0x70c7eb"]
    BB10["Block 10\n0x70c7ed\n0x70c7fb"]
    BB11["Block 11\n0x70c800\n0x70c807"]
    BB12["Block 12\n0x70c809\n0x70c817"]
    BB13["Block 13\n0x70c81c\n0x70c838"]
    BB14["Block 14\n0x70c83a\n0x70c848"]
    BB15["Block 15\n0x70c84d\n0x70c852"]
    BB16["Block 16\n0x70c854\n0x70c862"]
    BB17["Block 17\n0x70c867\n0x70c94c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70c768 | 0x70c768 | 0 | 2 |
| 1 | 0x70c949 | 0x70c94c | 1 | 0 |
| 2 | 0x70c76e | 0x70c778 | 1 | 2 |
| 3 | 0x70c77a | 0x70c788 | 1 | 2 |
| 4 | 0x70c949 | 0x70c94c | 1 | 0 |
| 5 | 0x70c78e | 0x70c790 | 1 | 2 |
| 6 | 0x70c792 | 0x70c7a0 | 2 | 1 |
| 7 | 0x70c7a5 | 0x70c7d0 | 2 | 2 |
| 8 | 0x70c7d2 | 0x70c7d2 | 1 | 1 |
| 9 | 0x70c7d5 | 0x70c7eb | 2 | 2 |
| 10 | 0x70c7ed | 0x70c7fb | 1 | 1 |
| 11 | 0x70c800 | 0x70c807 | 2 | 2 |
| 12 | 0x70c809 | 0x70c817 | 1 | 1 |
| 13 | 0x70c81c | 0x70c838 | 2 | 2 |
| 14 | 0x70c83a | 0x70c848 | 1 | 1 |
| 15 | 0x70c84d | 0x70c852 | 2 | 2 |
| 16 | 0x70c854 | 0x70c862 | 1 | 1 |
| 17 | 0x70c867 | 0x70c94c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `iVar1` | local | 4 |
| `iVar4` | local | 1 |
| `iVar5` | local | 1 |
| `in_ZF` | local | 1 |
| `param_10` | param | 18 |
| `param_11` | param | 18 |
| `param_12` | param | 18 |
| `param_2` | param | 21 |
| `param_3` | param | 20 |
| `param_4` | param | 20 |
| `param_6` | param | 18 |
| `param_7` | param | 18 |
| `param_8` | param | 18 |
| `param_9` | param | 18 |
| `pfVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_10 | float |
| parameter | param_11 | float |
| parameter | param_12 | int |
| parameter | param_6 | int |
| parameter | param_7 | float |
| parameter | param_8 | float |
| parameter | param_9 | float |
| parameter | param_2 | float |
| parameter | param_3 | float |
| parameter | param_4 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x70ba00, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0070c768["FUN_0070c768"]
    thunk_FUN_0070c768_caller["thunk_FUN_0070c768"]
    thunk_FUN_0070c768_caller --> FUN_0070c768
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0070c768 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0070c768 -->|"call"| FUN_0054f1b0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0070c768 -->|"call"| FUN_00821b40_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0070c768 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0070c768 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0070c768 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0070c768 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0070c768 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0070c768 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0070c768 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0070c768 -->|"call"| FUN_0054f1b0_callee
    thunk_FUN_00401efa_callee["thunk_FUN_00401efa"]
    FUN_0070c768 -->|"call"| thunk_FUN_00401efa_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_0070c768` | `—` | `0x405b65` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0054f560` | `—` | `0x54f560` | `0x70c794` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x70c7a0` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x70c7c4` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x70c7ef` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x70c7fb` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x70c80b` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x70c817` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x70c83c` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x70c848` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x70c856` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x70c862` | No | No |  |
| `thunk_FUN_00401efa` | `—` | `0x70ba00` | `0x70c93e` | No | Yes | FUN_00401efa |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x405b6d` | thunk_FUN_0070c768 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x70c949` | FUN_0070c768 | FUN_0070c768 | — | CONDITIONAL_JUMP | No | Yes |
