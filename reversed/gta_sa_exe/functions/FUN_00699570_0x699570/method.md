# Function: `FUN_00699570`

| Property | Value |
| -------- | ----- |
| **Address** | `0x699570` |
| **Signature** | `undefined FUN_00699570(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x699570\n0x699591"]
    BB1["Block 1\n0x699593\n0x699595"]
    BB2["Block 2\n0x69959b\n0x69959f"]
    BB3["Block 3\n0x6996f2\n0x6996f7"]
    BB4["Block 4\n0x6996fd\n0x699716"]
    BB5["Block 5\n0x69971d\n0x69971d"]
    BB6["Block 6\n0x699718\n0x69971b"]
    BB7["Block 7\n0x699720\n0x69972f"]
    BB8["Block 8\n0x699736\n0x699736"]
    BB9["Block 9\n0x699731\n0x699734"]
    BB10["Block 10\n0x699739\n0x699784"]
    BB11["Block 11\n0x69978b\n0x69978b"]
    BB12["Block 12\n0x699786\n0x699789"]
    BB13["Block 13\n0x69978e\n0x6997d3"]
    BB14["Block 14\n0x6995a5\n0x6995a6"]
    BB15["Block 15\n0x6995d4\n0x6995d9"]
    BB16["Block 16\n0x6995df\n0x699638"]
    BB17["Block 17\n0x69963e\n0x699646"]
    BB18["Block 18\n0x699648\n0x699648"]
    BB19["Block 19\n0x69964b\n0x69966c"]
    BB20["Block 20\n0x699673\n0x699673"]
    BB21["Block 21\n0x69966e\n0x699671"]
    BB22["Block 22\n0x699676\n0x6996a4"]
    BB23["Block 23\n0x6996cc\n0x6996f1"]
    BB24["Block 24\n0x6996a6\n0x6996cb"]
    BB25["Block 25\n0x6995a8\n0x6995a9"]
    BB26["Block 26\n0x6995af\n0x6995d3"]
    BB27["Block 27\n0x6997d4\n0x6997de"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB27
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB27
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB14 -->|"branch false"| BB25
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB27
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB27
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x699570 | 0x699591 | 0 | 2 |
| 1 | 0x699593 | 0x699595 | 1 | 2 |
| 2 | 0x69959b | 0x69959f | 2 | 2 |
| 3 | 0x6996f2 | 0x6996f7 | 1 | 2 |
| 4 | 0x6996fd | 0x699716 | 1 | 2 |
| 5 | 0x69971d | 0x69971d | 1 | 1 |
| 6 | 0x699718 | 0x69971b | 1 | 1 |
| 7 | 0x699720 | 0x69972f | 2 | 2 |
| 8 | 0x699736 | 0x699736 | 1 | 1 |
| 9 | 0x699731 | 0x699734 | 1 | 1 |
| 10 | 0x699739 | 0x699784 | 2 | 2 |
| 11 | 0x69978b | 0x69978b | 1 | 1 |
| 12 | 0x699786 | 0x699789 | 1 | 1 |
| 13 | 0x69978e | 0x6997d3 | 2 | 0 |
| 14 | 0x6995a5 | 0x6995a6 | 1 | 2 |
| 15 | 0x6995d4 | 0x6995d9 | 1 | 2 |
| 16 | 0x6995df | 0x699638 | 1 | 2 |
| 17 | 0x69963e | 0x699646 | 1 | 2 |
| 18 | 0x699648 | 0x699648 | 1 | 1 |
| 19 | 0x69964b | 0x69966c | 2 | 2 |
| 20 | 0x699673 | 0x699673 | 1 | 1 |
| 21 | 0x69966e | 0x699671 | 1 | 1 |
| 22 | 0x699676 | 0x6996a4 | 2 | 2 |
| 23 | 0x6996cc | 0x6996f1 | 1 | 0 |
| 24 | 0x6996a6 | 0x6996cb | 1 | 0 |
| 25 | 0x6995a8 | 0x6995a9 | 1 | 2 |
| 26 | 0x6995af | 0x6995d3 | 1 | 0 |
| 27 | 0x6997d4 | 0x6997de | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar8` | local | 1 |
| `fStack_124` | local | 3 |
| `fStack_128` | local | 3 |
| `fStack_12c` | local | 3 |
| `fStack_130` | local | 3 |
| `fStack_134` | local | 3 |
| `fStack_138` | local | 3 |
| `fVar1` | local | 4 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `iVar10` | local | 2 |
| `iVar9` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pcStack_13c` | local | 3 |
| `pfVar11` | local | 3 |
| `pfVar12` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |
| parameter | param_3 | float * |
| parameter | param_2 | int |
| parameter | param_4 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x699f00, 8) |
| call_arg | callee: (ram, 0x699ff0, 8) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x59c910, 8) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00699570["FUN_00699570"]
    FUN_00699f00_callee["FUN_00699f00"]
    FUN_00699570 -->|"call"| FUN_00699f00_callee
    FUN_00699ff0_callee["FUN_00699ff0"]
    FUN_00699570 -->|"call"| FUN_00699ff0_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00699570 -->|"call"| FUN_0059c910_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00699f00` | `—` | `0x699f00` | `0x6995e3` | No | No |  |
| `FUN_00699ff0` | `—` | `0x699ff0` | `0x699629` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x69975e` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62c06a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c666` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c8d1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
