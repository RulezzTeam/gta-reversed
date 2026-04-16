# Function: `FUN_008265a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8265a0` |
| **Signature** | `undefined FUN_008265a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x8265a0\n0x8265ab"]
    BB1["Block 1\n0x8265ab\n0x8265ab"]
    BB2["Block 2\n0x8265ad\n0x8265b4"]
    BB3["Block 3\n0x8265c0\n0x8265d6"]
    BB4["Block 4\n0x8265d8\n0x8265dd"]
    BB5["Block 5\n0x8265df\n0x8265e1"]
    BB6["Block 6\n0x8265fd\n0x826600"]
    BB7["Block 7\n0x8265e3\n0x8265e8"]
    BB8["Block 8\n0x8265f8\n0x8265fb"]
    BB9["Block 9\n0x8265ea\n0x8265ef"]
    BB10["Block 10\n0x8265f3\n0x8265f6"]
    BB11["Block 11\n0x82660f\n0x82660f"]
    BB12["Block 12\n0x826611\n0x826618"]
    BB13["Block 13\n0x82661a\n0x826625"]
    BB14["Block 14\n0x82662e\n0x826646"]
    BB15["Block 15\n0x826648\n0x82664a"]
    BB16["Block 16\n0x826680\n0x826687"]
    BB17["Block 17\n0x82664c\n0x82664e"]
    BB18["Block 18\n0x826677\n0x82667f"]
    BB19["Block 19\n0x826650\n0x826656"]
    BB20["Block 20\n0x82666a\n0x826676"]
    BB21["Block 21\n0x826658\n0x82665e"]
    BB22["Block 22\n0x826662\n0x826669"]
    BB23["Block 23\n0x826629\n0x82662b"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB1
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB11
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB11
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB3
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"fallthrough"| BB11
    BB14 -->|"branch false"| BB23
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB23 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8265a0 | 0x8265ab | 0 | 1 |
| 1 | 0x8265ab | 0x8265ab | 2 | 2 |
| 2 | 0x8265ad | 0x8265b4 | 1 | 2 |
| 3 | 0x8265c0 | 0x8265d6 | 3 | 2 |
| 4 | 0x8265d8 | 0x8265dd | 1 | 2 |
| 5 | 0x8265df | 0x8265e1 | 1 | 2 |
| 6 | 0x8265fd | 0x826600 | 1 | 1 |
| 7 | 0x8265e3 | 0x8265e8 | 1 | 2 |
| 8 | 0x8265f8 | 0x8265fb | 1 | 1 |
| 9 | 0x8265ea | 0x8265ef | 1 | 2 |
| 10 | 0x8265f3 | 0x8265f6 | 2 | 1 |
| 11 | 0x82660f | 0x82660f | 5 | 2 |
| 12 | 0x826611 | 0x826618 | 1 | 2 |
| 13 | 0x82661a | 0x826625 | 1 | 1 |
| 14 | 0x82662e | 0x826646 | 2 | 2 |
| 15 | 0x826648 | 0x82664a | 1 | 2 |
| 16 | 0x826680 | 0x826687 | 2 | 0 |
| 17 | 0x82664c | 0x82664e | 1 | 2 |
| 18 | 0x826677 | 0x82667f | 1 | 0 |
| 19 | 0x826650 | 0x826656 | 1 | 2 |
| 20 | 0x82666a | 0x826676 | 1 | 0 |
| 21 | 0x826658 | 0x82665e | 1 | 2 |
| 22 | 0x826662 | 0x826669 | 1 | 0 |
| 23 | 0x826629 | 0x82662b | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 5 |
| `puVar3` | local | 9 |
| `puVar5` | local | 9 |
| `uVar2` | local | 1 |
| `uVar4` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint * |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000007a, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x1000008e, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x1000008a, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x10000086, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_008265a0["FUN_008265a0"]
    FUN_00833a20_caller["FUN_00833a20"]
    FUN_00833a20_caller --> FUN_008265a0
    FUN_0082d520_caller["FUN_0082d520"]
    FUN_0082d520_caller --> FUN_008265a0
    __strcats_caller["__strcats"]
    __strcats_caller --> FUN_008265a0
    FUN_00825491_caller["FUN_00825491"]
    FUN_00825491_caller --> FUN_008265a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00833a20` | `—` | `0x833a20` |
| `FUN_0082d520` | `—` | `0x82d520` |
| `__strcats` | `—` | `0x825312` |
| `FUN_00825491` | `—` | `0x825491` |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82d62b` | FUN_0082d520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82d636` | FUN_0082d520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82d642` | FUN_0082d520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833b28` | FUN_00833a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833b33` | FUN_00833a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833b3a` | FUN_00833a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833b41` | FUN_00833a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833b4a` | FUN_00833a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8254ee` | FUN_00825491 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x825329` | __strcats | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a284` | FUN_0080a240 | — | DATA | No | Yes |
