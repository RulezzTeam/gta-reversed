# Function: `FUN_0079f745`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79f745` |
| **Signature** | `undefined FUN_0079f745(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x79f745\n0x79f75a"]
    BB1["Block 1\n0x79f760\n0x79f768"]
    BB2["Block 2\n0x79f76e\n0x79f770"]
    BB3["Block 3\n0x79f776\n0x79f77c"]
    BB4["Block 4\n0x79f782\n0x79f796"]
    BB5["Block 5\n0x79f79c\n0x79f7a8"]
    BB6["Block 6\n0x79f7aa\n0x79f7b1"]
    BB7["Block 7\n0x79f7b3\n0x79f7b9"]
    BB8["Block 8\n0x79f7bb\n0x79f7cd"]
    BB9["Block 9\n0x79f7dc\n0x79f7f3"]
    BB10["Block 10\n0x79f841\n0x79f84d"]
    BB11["Block 11\n0x79f7f5\n0x79f813"]
    BB12["Block 12\n0x79f7cf\n0x79f7d8"]
    BB13["Block 13\n0x79f818\n0x79f81e"]
    BB14["Block 14\n0x79f841\n0x79f868"]
    BB15["Block 15\n0x79f820\n0x79f829"]
    BB16["Block 16\n0x79f82f\n0x79f839"]
    BB17["Block 17\n0x79f83f\n0x79f845"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB14
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB8
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB4
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79f745 | 0x79f75a | 0 | 2 |
| 1 | 0x79f760 | 0x79f768 | 2 | 2 |
| 2 | 0x79f76e | 0x79f770 | 1 | 2 |
| 3 | 0x79f776 | 0x79f77c | 1 | 2 |
| 4 | 0x79f782 | 0x79f796 | 2 | 2 |
| 5 | 0x79f79c | 0x79f7a8 | 1 | 2 |
| 6 | 0x79f7aa | 0x79f7b1 | 1 | 2 |
| 7 | 0x79f7b3 | 0x79f7b9 | 1 | 2 |
| 8 | 0x79f7bb | 0x79f7cd | 2 | 2 |
| 9 | 0x79f7dc | 0x79f7f3 | 1 | 2 |
| 10 | 0x79f841 | 0x79f84d | 1 | 0 |
| 11 | 0x79f7f5 | 0x79f813 | 1 | 1 |
| 12 | 0x79f7cf | 0x79f7d8 | 1 | 2 |
| 13 | 0x79f818 | 0x79f81e | 3 | 2 |
| 14 | 0x79f841 | 0x79f868 | 1 | 0 |
| 15 | 0x79f820 | 0x79f829 | 4 | 2 |
| 16 | 0x79f82f | 0x79f839 | 4 | 2 |
| 17 | 0x79f83f | 0x79f845 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `piVar1` | local | 1 |
| `piVar2` | local | 1 |
| `uStack_10` | local | 3 |
| `uStack_8` | local | 4 |
| `uStack_c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | uint |
| parameter | param_6 | int |
| parameter | param_3 | uint |
| parameter | param_4 | uint |
| parameter | param_1 | int |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x784f26, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7899a1, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0079f745["FUN_0079f745"]
    FUN_0079fb55_caller["FUN_0079fb55"]
    FUN_0079fb55_caller --> FUN_0079f745
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_0079f745 -->|"call"| FUN_00784f26_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_0079f745 -->|"call"| FUN_007899a1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079fb55` | `—` | `0x79fb55` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00784f26` | `—` | `0x784f26` | `0x79f7eb` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x79f85b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a010b` | FUN_0079fb55 | — | UNCONDITIONAL_CALL | Yes | Yes |
