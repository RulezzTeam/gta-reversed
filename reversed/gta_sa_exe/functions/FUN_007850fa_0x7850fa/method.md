# Function: `FUN_007850fa`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7850fa` |
| **Signature** | `undefined FUN_007850fa(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x7850fa\n0x78510a"]
    BB1["Block 1\n0x785133\n0x785136"]
    BB2["Block 2\n0x78515f\n0x785162"]
    BB3["Block 3\n0x78518b\n0x78518e"]
    BB4["Block 4\n0x785164\n0x785169"]
    BB5["Block 5\n0x78516b\n0x785173"]
    BB6["Block 6\n0x785175\n0x785177"]
    BB7["Block 7\n0x78517c\n0x785180"]
    BB8["Block 8\n0x785182\n0x785185"]
    BB9["Block 9\n0x785138\n0x78513d"]
    BB10["Block 10\n0x78513f\n0x785147"]
    BB11["Block 11\n0x785149\n0x78514b"]
    BB12["Block 12\n0x785150\n0x785154"]
    BB13["Block 13\n0x785156\n0x785159"]
    BB14["Block 14\n0x78510c\n0x785111"]
    BB15["Block 15\n0x785113\n0x78511b"]
    BB16["Block 16\n0x78511d\n0x78511f"]
    BB17["Block 17\n0x785124\n0x785128"]
    BB18["Block 18\n0x78512a\n0x78512d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB14
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB9
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB10
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7850fa | 0x78510a | 0 | 2 |
| 1 | 0x785133 | 0x785136 | 1 | 2 |
| 2 | 0x78515f | 0x785162 | 1 | 2 |
| 3 | 0x78518b | 0x78518e | 1 | 0 |
| 4 | 0x785164 | 0x785169 | 1 | 2 |
| 5 | 0x78516b | 0x785173 | 2 | 2 |
| 6 | 0x785175 | 0x785177 | 1 | 1 |
| 7 | 0x78517c | 0x785180 | 2 | 2 |
| 8 | 0x785182 | 0x785185 | 2 | 0 |
| 9 | 0x785138 | 0x78513d | 1 | 2 |
| 10 | 0x78513f | 0x785147 | 2 | 2 |
| 11 | 0x785149 | 0x78514b | 1 | 1 |
| 12 | 0x785150 | 0x785154 | 2 | 2 |
| 13 | 0x785156 | 0x785159 | 2 | 0 |
| 14 | 0x78510c | 0x785111 | 1 | 2 |
| 15 | 0x785113 | 0x78511b | 2 | 2 |
| 16 | 0x78511d | 0x78511f | 1 | 1 |
| 17 | 0x785124 | 0x785128 | 2 | 2 |
| 18 | 0x78512a | 0x78512d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uVar1` | local | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x784b99, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x784bb5, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x784bd1, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007850fa["FUN_007850fa"]
    FUN_0078518f_caller["FUN_0078518f"]
    FUN_0078518f_caller --> FUN_007850fa
    FUN_00784b99_callee["FUN_00784b99"]
    FUN_007850fa -->|"call"| FUN_00784b99_callee
    _free_callee["_free"]
    FUN_007850fa -->|"call"| _free_callee
    FUN_00784bb5_callee["FUN_00784bb5"]
    FUN_007850fa -->|"call"| FUN_00784bb5_callee
    _free_callee["_free"]
    FUN_007850fa -->|"call"| _free_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_007850fa -->|"call"| FUN_00784bd1_callee
    _free_callee["_free"]
    FUN_007850fa -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0078518f` | `—` | `0x78518f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00784b99` | `—` | `0x784b99` | `0x78511f` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x78512d` | No | Yes | _free |
| `FUN_00784bb5` | `—` | `0x784bb5` | `0x78514b` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x785159` | No | Yes | _free |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x785177` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x785185` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x785192` | FUN_0078518f | — | UNCONDITIONAL_CALL | Yes | Yes |
