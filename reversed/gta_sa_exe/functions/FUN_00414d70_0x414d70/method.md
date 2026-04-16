# Function: `FUN_00414d70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x414d70` |
| **Signature** | `undefined FUN_00414d70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x414d70\n0x414d80"]
    BB1["Block 1\n0x414d86\n0x414e51"]
    BB2["Block 2\n0x414e53\n0x414e53"]
    BB3["Block 3\n0x414e55\n0x414e68"]
    BB4["Block 4\n0x414e6a\n0x414e6a"]
    BB5["Block 5\n0x414e6c\n0x414e77"]
    BB6["Block 6\n0x414e79\n0x414e8c"]
    BB7["Block 7\n0x414e8e\n0x414e8e"]
    BB8["Block 8\n0x414e90\n0x414ea3"]
    BB9["Block 9\n0x414ea5\n0x414ea5"]
    BB10["Block 10\n0x414ea7\n0x414eb2"]
    BB11["Block 11\n0x414ecd\n0x414ee0"]
    BB12["Block 12\n0x414ee2\n0x414ee2"]
    BB13["Block 13\n0x414ee4\n0x414ef7"]
    BB14["Block 14\n0x414ef9\n0x414ef9"]
    BB15["Block 15\n0x414efb\n0x414f06"]
    BB16["Block 16\n0x414f21\n0x414f32"]
    BB17["Block 17\n0x414f34\n0x414f34"]
    BB18["Block 18\n0x414f08\n0x414f17"]
    BB19["Block 19\n0x414f1d\n0x414f1f"]
    BB20["Block 20\n0x414f19\n0x414f1b"]
    BB21["Block 21\n0x414eb4\n0x414ec3"]
    BB22["Block 22\n0x414ec9\n0x414ecb"]
    BB23["Block 23\n0x414ec5\n0x414ec7"]
    BB24["Block 24\n0x414f36\n0x414f91"]
    BB25["Block 25\n0x414f97\n0x415021"]
    BB26["Block 26\n0x41511d\n0x415135"]
    BB27["Block 27\n0x4150ff\n0x41511b"]
    BB28["Block 28\n0x415139\n0x41514e"]
    BB29["Block 29\n0x4150cc\n0x4150fd"]
    BB30["Block 30\n0x415096\n0x4150c7"]
    BB31["Block 31\n0x41505f\n0x415091"]
    BB32["Block 32\n0x415028\n0x41505a"]
    BB33["Block 33\n0x415158\n0x415181"]
    BB34["Block 34\n0x415196\n0x4151bb"]
    BB35["Block 35\n0x4151bd\n0x4151ee"]
    BB36["Block 36\n0x4151f0\n0x41520f"]
    BB37["Block 37\n0x41518b\n0x41518b"]
    BB38["Block 38\n0x41518e\n0x415195"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB38
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB21
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB24
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB24
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB24
    BB20 -->|"fallthrough"| BB24
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB37
    BB25 -->|"switch case"| BB32
    BB25 -->|"switch case"| BB31
    BB25 -->|"switch case"| BB30
    BB25 -->|"switch case"| BB29
    BB25 -->|"switch case"| BB27
    BB25 -->|"switch case"| BB26
    BB25 -->|"switch case"| BB33
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB33
    BB29 -->|"fallthrough"| BB33
    BB30 -->|"fallthrough"| BB33
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB37 -->|"fallthrough"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x414d70 | 0x414d80 | 0 | 2 |
| 1 | 0x414d86 | 0x414e51 | 1 | 2 |
| 2 | 0x414e53 | 0x414e53 | 1 | 1 |
| 3 | 0x414e55 | 0x414e68 | 2 | 2 |
| 4 | 0x414e6a | 0x414e6a | 1 | 1 |
| 5 | 0x414e6c | 0x414e77 | 2 | 2 |
| 6 | 0x414e79 | 0x414e8c | 1 | 2 |
| 7 | 0x414e8e | 0x414e8e | 1 | 1 |
| 8 | 0x414e90 | 0x414ea3 | 2 | 2 |
| 9 | 0x414ea5 | 0x414ea5 | 1 | 1 |
| 10 | 0x414ea7 | 0x414eb2 | 2 | 2 |
| 11 | 0x414ecd | 0x414ee0 | 2 | 2 |
| 12 | 0x414ee2 | 0x414ee2 | 1 | 1 |
| 13 | 0x414ee4 | 0x414ef7 | 2 | 2 |
| 14 | 0x414ef9 | 0x414ef9 | 1 | 1 |
| 15 | 0x414efb | 0x414f06 | 2 | 2 |
| 16 | 0x414f21 | 0x414f32 | 1 | 2 |
| 17 | 0x414f34 | 0x414f34 | 1 | 1 |
| 18 | 0x414f08 | 0x414f17 | 1 | 2 |
| 19 | 0x414f1d | 0x414f1f | 1 | 1 |
| 20 | 0x414f19 | 0x414f1b | 1 | 1 |
| 21 | 0x414eb4 | 0x414ec3 | 1 | 2 |
| 22 | 0x414ec9 | 0x414ecb | 1 | 1 |
| 23 | 0x414ec5 | 0x414ec7 | 1 | 1 |
| 24 | 0x414f36 | 0x414f91 | 6 | 2 |
| 25 | 0x414f97 | 0x415021 | 1 | 7 |
| 26 | 0x41511d | 0x415135 | 1 | 1 |
| 27 | 0x4150ff | 0x41511b | 1 | 1 |
| 28 | 0x415139 | 0x41514e | 2 | 1 |
| 29 | 0x4150cc | 0x4150fd | 1 | 1 |
| 30 | 0x415096 | 0x4150c7 | 1 | 1 |
| 31 | 0x41505f | 0x415091 | 1 | 1 |
| 32 | 0x415028 | 0x41505a | 1 | 1 |
| 33 | 0x415158 | 0x415181 | 6 | 2 |
| 34 | 0x415196 | 0x4151bb | 1 | 2 |
| 35 | 0x4151bd | 0x4151ee | 1 | 2 |
| 36 | 0x4151f0 | 0x41520f | 1 | 0 |
| 37 | 0x41518b | 0x41518b | 4 | 1 |
| 38 | 0x41518e | 0x415195 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_var` | local | 1 |
| `fStack_10` | local | 3 |
| `fStack_18` | local | 4 |
| `fStack_1c` | local | 4 |
| `fStack_20` | local | 4 |
| `fStack_30` | local | 3 |
| `fStack_34` | local | 3 |
| `fStack_38` | local | 3 |
| `fStack_3c` | local | 3 |
| `fStack_40` | local | 3 |
| `fStack_44` | local | 3 |
| `fStack_54` | local | 9 |
| `fStack_58` | local | 7 |
| `fStack_5c` | local | 9 |
| `fStack_60` | local | 7 |
| `fStack_64` | local | 9 |
| `fStack_8` | local | 3 |
| `fStack_c` | local | 3 |
| `fVar1` | local | 10 |
| `fVar2` | local | 8 |
| `fVar3` | local | 9 |
| `fVar4` | local | 1 |
| `fVar5` | local | 10 |
| `fVar9` | local | 22 |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 5 |
| `pfVar6` | local | 1 |
| `pfVar8` | local | 1 |
| `uVar10` | local | 1 |
| `uVar7` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | float * |
| parameter | param_1 | float * |
| parameter | param_3 | float * |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| global_write | addr: (unique, 0x100007c0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00414d70["FUN_00414d70"]
    FUN_0042ec90_caller["FUN_0042ec90"]
    FUN_0042ec90_caller --> FUN_00414d70
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_00414d70 -->|"call"| FUN_0059c730_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00414d70 -->|"call"| FUN_0059c910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0042ec90` | `—` | `0x42ec90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c730` | `—` | `0x59c730` | `0x414dfd` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x414e1d` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x42ef42` | FUN_0042ec90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42f085` | FUN_0042ec90 | — | UNCONDITIONAL_CALL | Yes | Yes |
