# Function: `FUN_00591920`

| Property | Value |
| -------- | ----- |
| **Address** | `0x591920` |
| **Signature** | `undefined FUN_00591920(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x591920\n0x591944"]
    BB1["Block 1\n0x591946\n0x591948"]
    BB2["Block 2\n0x59194a\n0x59194a"]
    BB3["Block 3\n0x591952\n0x591955"]
    BB4["Block 4\n0x591957\n0x59195a"]
    BB5["Block 5\n0x591960\n0x591968"]
    BB6["Block 6\n0x59196a\n0x59197c"]
    BB7["Block 7\n0x591980\n0x591982"]
    BB8["Block 8\n0x591a46\n0x591a51"]
    BB9["Block 9\n0x591988\n0x59198e"]
    BB10["Block 10\n0x591a46\n0x591a51"]
    BB11["Block 11\n0x591994\n0x591996"]
    BB12["Block 12\n0x591a46\n0x591a51"]
    BB13["Block 13\n0x59199c\n0x59199e"]
    BB14["Block 14\n0x591a46\n0x591a51"]
    BB15["Block 15\n0x5919a4\n0x5919a9"]
    BB16["Block 16\n0x591a46\n0x591a51"]
    BB17["Block 17\n0x5919af\n0x5919ba"]
    BB18["Block 18\n0x5919c0\n0x5919cf"]
    BB19["Block 19\n0x5919d1\n0x5919e9"]
    BB20["Block 20\n0x5919f0\n0x5919f8"]
    BB21["Block 21\n0x5919fa\n0x591a01"]
    BB22["Block 22\n0x591a05\n0x591a07"]
    BB23["Block 23\n0x591a09\n0x591a0f"]
    BB24["Block 24\n0x591a11\n0x591a13"]
    BB25["Block 25\n0x591a15\n0x591a17"]
    BB26["Block 26\n0x591a19\n0x591a1f"]
    BB27["Block 27\n0x591a46\n0x591a51"]
    BB28["Block 28\n0x591a21\n0x591a29"]
    BB29["Block 29\n0x591a33\n0x591a44"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB19
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB19
    BB5 -->|"branch false"| BB18
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB27
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB27
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB27
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB27
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB27
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB7
    BB18 -->|"fallthrough"| BB5
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB29
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB27
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB27
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB27
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB22
    BB29 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x591920 | 0x591944 | 0 | 2 |
| 1 | 0x591946 | 0x591948 | 1 | 2 |
| 2 | 0x59194a | 0x59194a | 2 | 1 |
| 3 | 0x591952 | 0x591955 | 2 | 2 |
| 4 | 0x591957 | 0x59195a | 1 | 2 |
| 5 | 0x591960 | 0x591968 | 2 | 2 |
| 6 | 0x59196a | 0x59197c | 1 | 1 |
| 7 | 0x591980 | 0x591982 | 2 | 2 |
| 8 | 0x591a46 | 0x591a51 | 1 | 0 |
| 9 | 0x591988 | 0x59198e | 1 | 2 |
| 10 | 0x591a46 | 0x591a51 | 1 | 0 |
| 11 | 0x591994 | 0x591996 | 1 | 2 |
| 12 | 0x591a46 | 0x591a51 | 1 | 0 |
| 13 | 0x59199c | 0x59199e | 1 | 2 |
| 14 | 0x591a46 | 0x591a51 | 1 | 0 |
| 15 | 0x5919a4 | 0x5919a9 | 1 | 2 |
| 16 | 0x591a46 | 0x591a51 | 1 | 0 |
| 17 | 0x5919af | 0x5919ba | 1 | 2 |
| 18 | 0x5919c0 | 0x5919cf | 2 | 1 |
| 19 | 0x5919d1 | 0x5919e9 | 2 | 1 |
| 20 | 0x5919f0 | 0x5919f8 | 2 | 2 |
| 21 | 0x5919fa | 0x591a01 | 1 | 1 |
| 22 | 0x591a05 | 0x591a07 | 2 | 2 |
| 23 | 0x591a09 | 0x591a0f | 1 | 2 |
| 24 | 0x591a11 | 0x591a13 | 1 | 2 |
| 25 | 0x591a15 | 0x591a17 | 1 | 2 |
| 26 | 0x591a19 | 0x591a1f | 1 | 2 |
| 27 | 0x591a46 | 0x591a51 | 5 | 0 |
| 28 | 0x591a21 | 0x591a29 | 1 | 2 |
| 29 | 0x591a33 | 0x591a44 | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 3 |
| `iStack_c` | local | 5 |
| `iVar1` | local | 6 |
| `iVar2` | local | 3 |
| `iVar3` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 3 |
| `param_2` | param | 3 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pcVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_3 | int |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00591920["FUN_00591920"]
    FUN_00599223_caller["FUN_00599223"]
    FUN_00599223_caller --> FUN_00591920
    FUN_005995b0_caller["FUN_005995b0"]
    FUN_005995b0_caller --> FUN_00591920
    FUN_00599dc0_caller["FUN_00599dc0"]
    FUN_00599dc0_caller --> FUN_00591920
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00599223` | `—` | `0x599223` |
| `FUN_005995b0` | `—` | `0x5995b0` |
| `FUN_00599dc0` | `—` | `0x599dc0` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x599266` | FUN_00599223 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59962f` | FUN_005995b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599deb` | FUN_00599dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
