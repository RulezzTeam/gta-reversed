# Function: `FUN_007dd610`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dd610` |
| **Signature** | `undefined FUN_007dd610(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x7dd610\n0x7dd652"]
    BB1["Block 1\n0x7dd654\n0x7dd66b"]
    BB2["Block 2\n0x7dd66e\n0x7dd675"]
    BB3["Block 3\n0x7dd67b\n0x7dd694"]
    BB4["Block 4\n0x7dd697\n0x7dd697"]
    BB5["Block 5\n0x7dd699\n0x7dd69b"]
    BB6["Block 6\n0x7dd69e\n0x7dd69e"]
    BB7["Block 7\n0x7dd6a0\n0x7dd6a9"]
    BB8["Block 8\n0x7dd6ab\n0x7dd6c2"]
    BB9["Block 9\n0x7dd6c5\n0x7dd6cc"]
    BB10["Block 10\n0x7dd6ce\n0x7dd6e5"]
    BB11["Block 11\n0x7dd6e8\n0x7dd6f0"]
    BB12["Block 12\n0x7dd6f2\n0x7dd709"]
    BB13["Block 13\n0x7dd70c\n0x7dd714"]
    BB14["Block 14\n0x7dd76f\n0x7dd77b"]
    BB15["Block 15\n0x7dd716\n0x7dd720"]
    BB16["Block 16\n0x7dd75b\n0x7dd76d"]
    BB17["Block 17\n0x7dd722\n0x7dd759"]
    BB18["Block 18\n0x7dd781\n0x7dd781"]
    BB19["Block 19\n0x7dd787\n0x7dd7a1"]
    BB20["Block 20\n0x7dd69e\n0x7dd69e"]
    BB21["Block 21\n0x7dd697\n0x7dd697"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB21
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB21
    BB5 -->|"fallthrough"| BB20
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB20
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
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB20 -->|"fallthrough"| BB20
    BB21 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dd610 | 0x7dd652 | 0 | 2 |
| 1 | 0x7dd654 | 0x7dd66b | 1 | 1 |
| 2 | 0x7dd66e | 0x7dd675 | 2 | 2 |
| 3 | 0x7dd67b | 0x7dd694 | 1 | 1 |
| 4 | 0x7dd697 | 0x7dd697 | 2 | 2 |
| 5 | 0x7dd699 | 0x7dd69b | 1 | 1 |
| 6 | 0x7dd69e | 0x7dd69e | 2 | 2 |
| 7 | 0x7dd6a0 | 0x7dd6a9 | 1 | 2 |
| 8 | 0x7dd6ab | 0x7dd6c2 | 1 | 1 |
| 9 | 0x7dd6c5 | 0x7dd6cc | 2 | 2 |
| 10 | 0x7dd6ce | 0x7dd6e5 | 1 | 1 |
| 11 | 0x7dd6e8 | 0x7dd6f0 | 2 | 2 |
| 12 | 0x7dd6f2 | 0x7dd709 | 1 | 1 |
| 13 | 0x7dd70c | 0x7dd714 | 3 | 2 |
| 14 | 0x7dd76f | 0x7dd77b | 1 | 1 |
| 15 | 0x7dd716 | 0x7dd720 | 1 | 2 |
| 16 | 0x7dd75b | 0x7dd76d | 1 | 1 |
| 17 | 0x7dd722 | 0x7dd759 | 1 | 1 |
| 18 | 0x7dd781 | 0x7dd781 | 2 | 1 |
| 19 | 0x7dd787 | 0x7dd7a1 | 2 | 0 |
| 20 | 0x7dd69e | 0x7dd69e | 1 | 1 |
| 21 | 0x7dd697 | 0x7dd697 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `puVar1` | local | 5 |
| `puVar2` | local | 7 |
| `uVar3` | local | 3 |
| `uVar4` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7debd0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x7debd0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x7debd0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000016d, 4) |
| call_arg | callee: (ram, 0x7debd0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x7debd0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x7debd0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007dd610["FUN_007dd610"]
    FUN_007d0720_caller["FUN_007d0720"]
    FUN_007d0720_caller --> FUN_007dd610
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007dd610 -->|"call"| FUN_007debd0_callee
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007dd610 -->|"call"| FUN_007debd0_callee
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007dd610 -->|"call"| FUN_007debd0_callee
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007dd610 -->|"call"| FUN_007debd0_callee
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007dd610 -->|"call"| FUN_007debd0_callee
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007dd610 -->|"call"| FUN_007debd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d0720` | `—` | `0x7d0720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7dd639` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7dd65d` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7dd67e` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7dd6b4` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7dd6d7` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7dd6fb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d073b` | FUN_007d0720 | — | UNCONDITIONAL_CALL | Yes | Yes |
