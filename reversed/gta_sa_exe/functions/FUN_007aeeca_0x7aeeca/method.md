# Function: `FUN_007aeeca`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7aeeca` |
| **Signature** | `undefined FUN_007aeeca(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 58 | **Edges:** 86

```mermaid
flowchart TD
    BB0["Block 0\n0x7aeeca\n0x7aeefa"]
    BB1["Block 1\n0x7aef03\n0x7aef0c"]
    BB2["Block 2\n0x7aef0e\n0x7aef11"]
    BB3["Block 3\n0x7aef14\n0x7aef21"]
    BB4["Block 4\n0x7aef23\n0x7aef29"]
    BB5["Block 5\n0x7aef2b\n0x7aef2d"]
    BB6["Block 6\n0x7af11d\n0x7af120"]
    BB7["Block 7\n0x7aef33\n0x7aef40"]
    BB8["Block 8\n0x7aef42\n0x7aef50"]
    BB9["Block 9\n0x7aef56\n0x7aef5f"]
    BB10["Block 10\n0x7aef61\n0x7aef64"]
    BB11["Block 11\n0x7aef67\n0x7aef72"]
    BB12["Block 12\n0x7af11d\n0x7af120"]
    BB13["Block 13\n0x7aef78\n0x7aef7b"]
    BB14["Block 14\n0x7af11d\n0x7af120"]
    BB15["Block 15\n0x7aef81\n0x7aef84"]
    BB16["Block 16\n0x7aefa1\n0x7aefa7"]
    BB17["Block 17\n0x7af11d\n0x7af120"]
    BB18["Block 18\n0x7aef86\n0x7aef96"]
    BB19["Block 19\n0x7af11d\n0x7af120"]
    BB20["Block 20\n0x7aefad\n0x7aefbd"]
    BB21["Block 21\n0x7aefbf\n0x7aefcb"]
    BB22["Block 22\n0x7aefd1\n0x7aefdc"]
    BB23["Block 23\n0x7aefe2\n0x7aefe8"]
    BB24["Block 24\n0x7aefea\n0x7aeff6"]
    BB25["Block 25\n0x7aeffb\n0x7af005"]
    BB26["Block 26\n0x7af007\n0x7af00d"]
    BB27["Block 27\n0x7af11d\n0x7af120"]
    BB28["Block 28\n0x7af013\n0x7af01f"]
    BB29["Block 29\n0x7af021\n0x7af027"]
    BB30["Block 30\n0x7af029\n0x7af029"]
    BB31["Block 31\n0x7af02c\n0x7af031"]
    BB32["Block 32\n0x7af033\n0x7af03c"]
    BB33["Block 33\n0x7af03e\n0x7af041"]
    BB34["Block 34\n0x7af047\n0x7af04a"]
    BB35["Block 35\n0x7af04c\n0x7af050"]
    BB36["Block 36\n0x7af052\n0x7af054"]
    BB37["Block 37\n0x7af057\n0x7af071"]
    BB38["Block 38\n0x7af079\n0x7af07d"]
    BB39["Block 39\n0x7af083\n0x7af091"]
    BB40["Block 40\n0x7af098\n0x7af09a"]
    BB41["Block 41\n0x7af09c\n0x7af0a9"]
    BB42["Block 42\n0x7af0ac\n0x7af0b3"]
    BB43["Block 43\n0x7af0b6\n0x7af0be"]
    BB44["Block 44\n0x7af0d1\n0x7af0da"]
    BB45["Block 45\n0x7af0c0\n0x7af0cd"]
    BB46["Block 46\n0x7af0dd\n0x7af0e3"]
    BB47["Block 47\n0x7af0e5\n0x7af0f1"]
    BB48["Block 48\n0x7af0f4\n0x7af0f4"]
    BB49["Block 49\n0x7af0f4\n0x7af0f4"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB3
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB21
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB13 -->|"branch false"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB20
    BB18 -->|"branch false"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB11
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB25
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB31
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB37
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB47
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB43
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB42
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB49
    MORE["... 8 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7aeeca | 0x7aeefa | 0 | 2 |
| 1 | 0x7aef03 | 0x7aef0c | 1 | 2 |
| 2 | 0x7aef0e | 0x7aef11 | 1 | 1 |
| 3 | 0x7aef14 | 0x7aef21 | 2 | 2 |
| 4 | 0x7aef23 | 0x7aef29 | 1 | 2 |
| 5 | 0x7aef2b | 0x7aef2d | 1 | 2 |
| 6 | 0x7af11d | 0x7af120 | 1 | 0 |
| 7 | 0x7aef33 | 0x7aef40 | 3 | 2 |
| 8 | 0x7aef42 | 0x7aef50 | 2 | 2 |
| 9 | 0x7aef56 | 0x7aef5f | 1 | 2 |
| 10 | 0x7aef61 | 0x7aef64 | 1 | 1 |
| 11 | 0x7aef67 | 0x7aef72 | 2 | 2 |
| 12 | 0x7af11d | 0x7af120 | 1 | 0 |
| 13 | 0x7aef78 | 0x7aef7b | 1 | 2 |
| 14 | 0x7af11d | 0x7af120 | 1 | 0 |
| 15 | 0x7aef81 | 0x7aef84 | 1 | 2 |
| 16 | 0x7aefa1 | 0x7aefa7 | 1 | 2 |
| 17 | 0x7af11d | 0x7af120 | 1 | 0 |
| 18 | 0x7aef86 | 0x7aef96 | 1 | 2 |
| 19 | 0x7af11d | 0x7af120 | 1 | 0 |
| 20 | 0x7aefad | 0x7aefbd | 2 | 2 |
| 21 | 0x7aefbf | 0x7aefcb | 2 | 2 |
| 22 | 0x7aefd1 | 0x7aefdc | 1 | 2 |
| 23 | 0x7aefe2 | 0x7aefe8 | 1 | 2 |
| 24 | 0x7aefea | 0x7aeff6 | 1 | 1 |
| 25 | 0x7aeffb | 0x7af005 | 2 | 2 |
| 26 | 0x7af007 | 0x7af00d | 1 | 2 |
| 27 | 0x7af11d | 0x7af120 | 1 | 0 |
| 28 | 0x7af013 | 0x7af01f | 2 | 2 |
| 29 | 0x7af021 | 0x7af027 | 2 | 2 |
| 30 | 0x7af029 | 0x7af029 | 1 | 1 |
| 31 | 0x7af02c | 0x7af031 | 2 | 2 |
| 32 | 0x7af033 | 0x7af03c | 1 | 2 |
| 33 | 0x7af03e | 0x7af041 | 3 | 2 |
| 34 | 0x7af047 | 0x7af04a | 1 | 2 |
| 35 | 0x7af04c | 0x7af050 | 1 | 2 |
| 36 | 0x7af052 | 0x7af054 | 1 | 1 |
| 37 | 0x7af057 | 0x7af071 | 2 | 2 |
| 38 | 0x7af079 | 0x7af07d | 3 | 2 |
| 39 | 0x7af083 | 0x7af091 | 1 | 2 |
| 40 | 0x7af098 | 0x7af09a | 2 | 2 |
| 41 | 0x7af09c | 0x7af0a9 | 1 | 1 |
| 42 | 0x7af0ac | 0x7af0b3 | 2 | 1 |
| 43 | 0x7af0b6 | 0x7af0be | 2 | 2 |
| 44 | 0x7af0d1 | 0x7af0da | 1 | 1 |
| 45 | 0x7af0c0 | 0x7af0cd | 1 | 2 |
| 46 | 0x7af0dd | 0x7af0e3 | 2 | 2 |
| 47 | 0x7af0e5 | 0x7af0f1 | 2 | 1 |
| 48 | 0x7af0f4 | 0x7af0f4 | 2 | 2 |
| 49 | 0x7af0f4 | 0x7af0f4 | 1 | 1 |
| 50 | 0x7af0f6 | 0x7af0fb | 1 | 1 |
| 51 | 0x7af0fe | 0x7af0fe | 2 | 2 |
| 52 | 0x7af0fe | 0x7af0fe | 1 | 1 |
| 53 | 0x7af100 | 0x7af10a | 1 | 2 |
| 54 | 0x7af10c | 0x7af111 | 3 | 2 |
| 55 | 0x7af113 | 0x7af120 | 1 | 0 |
| 56 | 0x7af11d | 0x7af120 | 1 | 0 |
| 57 | 0x7af11d | 0x7af120 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `iVar9` | local | 7 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 4 |
| `param_5` | param | 4 |
| `piStack_24` | local | 6 |
| `piStack_c` | local | 6 |
| `piVar3` | local | 1 |
| `piVar5` | local | 7 |
| `puStack_20` | local | 6 |
| `puVar10` | local | 9 |
| `puVar11` | local | 6 |
| `puVar2` | local | 1 |
| `puVar8` | local | 4 |
| `uStack_10` | local | 2 |
| `uStack_14` | local | 8 |
| `uStack_18` | local | 8 |
| `uStack_8` | local | 14 |
| `uVar4` | local | 1 |
| `uVar6` | local | 5 |
| `uVar7` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int * |
| parameter | param_5 | uint |
| parameter | param_2 | int |
| parameter | param_3 | uint * |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100001f4, 4) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007aeeca["FUN_007aeeca"]
    FUN_007b1da3_caller["FUN_007b1da3"]
    FUN_007b1da3_caller --> FUN_007aeeca
    FUN_007b1b7f_caller["FUN_007b1b7f"]
    FUN_007b1b7f_caller --> FUN_007aeeca
    FUN_007b1c14_caller["FUN_007b1c14"]
    FUN_007b1c14_caller --> FUN_007aeeca
    FUN_007a8ff5_caller["FUN_007a8ff5"]
    FUN_007a8ff5_caller --> FUN_007aeeca
    FUN_007b207b_caller["FUN_007b207b"]
    FUN_007b207b_caller --> FUN_007aeeca
    FUN_007b23a7_caller["FUN_007b23a7"]
    FUN_007b23a7_caller --> FUN_007aeeca
    FUN_007b0316_caller["FUN_007b0316"]
    FUN_007b0316_caller --> FUN_007aeeca
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007b1da3` | `—` | `0x7b1da3` |
| `FUN_007b1b7f` | `—` | `0x7b1b7f` |
| `FUN_007b1c14` | `—` | `0x7b1c14` |
| `FUN_007a8ff5` | `—` | `0x7a8ff5` |
| `FUN_007b207b` | `—` | `0x7b207b` |
| `FUN_007b23a7` | `—` | `0x7b23a7` |
| `FUN_007b0316` | `—` | `0x7b0316` |

## Reference Graph

**Incoming:** 20 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7b0390` | FUN_007b0316 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b03c7` | FUN_007b0316 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b1bf1` | FUN_007b1b7f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b1c85` | FUN_007b1c14 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b1d33` | FUN_007b1c14 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b1de0` | FUN_007b1da3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b1dfd` | FUN_007b1da3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b1e1b` | FUN_007b1da3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b20b7` | FUN_007b207b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b20df` | FUN_007b207b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b23e7` | FUN_007b23a7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b2404` | FUN_007b23a7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b2422` | FUN_007b23a7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9029` | FUN_007a8ff5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9042` | FUN_007a8ff5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a905b` | FUN_007a8ff5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a91ef` | FUN_007a8ff5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a920d` | FUN_007a8ff5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a922f` | FUN_007a8ff5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a924d` | FUN_007a8ff5 | — | UNCONDITIONAL_CALL | Yes | Yes |
