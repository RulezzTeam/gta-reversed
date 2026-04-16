# Function: `thunk_FUN_0156ab70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x460df0` |
| **Signature** | `undefined thunk_FUN_0156ab70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156ab70` @ `0x156ab70` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x460df0\n0x156ab72"]
    BB1["Block 1\n0x156ab77\n0x156ab7c"]
    BB2["Block 2\n0x156ab82\n0x156ab85"]
    BB3["Block 3\n0x156abc7\n0x156abc8"]
    BB4["Block 4\n0x156ab87\n0x156ab8c"]
    BB5["Block 5\n0x156abca\n0x156abcd"]
    BB6["Block 6\n0x156ab8e\n0x156ab93"]
    BB7["Block 7\n0x156abcf\n0x156abd2"]
    BB8["Block 8\n0x156ab95\n0x156ab9a"]
    BB9["Block 9\n0x156abd4\n0x156abd7"]
    BB10["Block 10\n0x156ab9c\n0x156aba1"]
    BB11["Block 11\n0x156abd9\n0x156abdc"]
    BB12["Block 12\n0x156aba3\n0x156abab"]
    BB13["Block 13\n0x156abde\n0x156abe1"]
    BB14["Block 14\n0x156abad\n0x156abb5"]
    BB15["Block 15\n0x156abe3\n0x156ac01"]
    BB16["Block 16\n0x156ac02\n0x156ac05"]
    BB17["Block 17\n0x156ac07\n0x156ac52"]
    BB18["Block 18\n0x156ac58\n0x156ac58"]
    BB19["Block 19\n0x156abb7\n0x156abc4"]
    BB20["Block 20\n0x156abc6\n0x156abc6"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB16
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB16
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB16
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB16
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB16
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB16
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB19 -->|"branch false"| BB1
    BB19 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x460df0 | 0x156ab72 | 0 | 1 |
| 1 | 0x156ab77 | 0x156ab7c | 2 | 2 |
| 2 | 0x156ab82 | 0x156ab85 | 1 | 2 |
| 3 | 0x156abc7 | 0x156abc8 | 1 | 1 |
| 4 | 0x156ab87 | 0x156ab8c | 1 | 2 |
| 5 | 0x156abca | 0x156abcd | 1 | 1 |
| 6 | 0x156ab8e | 0x156ab93 | 1 | 2 |
| 7 | 0x156abcf | 0x156abd2 | 1 | 1 |
| 8 | 0x156ab95 | 0x156ab9a | 1 | 2 |
| 9 | 0x156abd4 | 0x156abd7 | 1 | 1 |
| 10 | 0x156ab9c | 0x156aba1 | 1 | 2 |
| 11 | 0x156abd9 | 0x156abdc | 1 | 1 |
| 12 | 0x156aba3 | 0x156abab | 1 | 2 |
| 13 | 0x156abde | 0x156abe1 | 1 | 1 |
| 14 | 0x156abad | 0x156abb5 | 1 | 2 |
| 15 | 0x156abe3 | 0x156ac01 | 1 | 1 |
| 16 | 0x156ac02 | 0x156ac05 | 8 | 2 |
| 17 | 0x156ac07 | 0x156ac52 | 1 | 1 |
| 18 | 0x156ac58 | 0x156ac58 | 2 | 0 |
| 19 | 0x156abb7 | 0x156abc4 | 1 | 2 |
| 20 | 0x156abc6 | 0x156abc6 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_ECX` | local | 1 |
| `iVar1` | local | 12 |
| `in_AC` | local | 1 |
| `in_AF` | local | 1 |
| `in_ID` | local | 1 |
| `in_IF` | local | 1 |
| `in_NT` | local | 1 |
| `in_TF` | local | 1 |
| `in_VIF` | local | 1 |
| `in_VIP` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `pcStack_4` | local | 7 |
| `uStack_8` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_7 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0xcb73e0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x10000038, 4) |
| global_write | addr: (unique, 0x1000003c, 4) |
| global_write | addr: (unique, 0x10000040, 4) |
| global_write | addr: (unique, 0x10000044, 4) |
| global_write | addr: (unique, 0x10000048, 4) |
| global_write | addr: (unique, 0x1000004c, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156ab70["thunk_FUN_0156ab70"]
    FUN_0048b590_caller["FUN_0048b590"]
    FUN_0048b590_caller --> thunk_FUN_0156ab70
    FUN_00cb73e0_callee["FUN_00cb73e0"]
    thunk_FUN_0156ab70 -->|"call"| FUN_00cb73e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0048b590` | `—` | `0x48b590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00cb73e0` | `—` | `0xcb73e0` | `0x156abfb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48ba7c` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156ab70` | FUN_0156ab70 | thunk_FUN_0156ab70 | — | UNCONDITIONAL_JUMP | No | Yes |
