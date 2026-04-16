# Function: `FUN_012a5610`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a5610` |
| **Signature** | `undefined FUN_012a5610(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 55 | **Edges:** 82

```mermaid
flowchart TD
    BB0["Block 0\n0x12a5610\n0x12a5623"]
    BB1["Block 1\n0x12a562a\n0x12a5654"]
    BB2["Block 2\n0x12a5656\n0x12a565f"]
    BB3["Block 3\n0x12a566e\n0x12a5677"]
    BB4["Block 4\n0x12a5661\n0x12a566c"]
    BB5["Block 5\n0x12a567a\n0x12a5683"]
    BB6["Block 6\n0x12a5685\n0x12a56a4"]
    BB7["Block 7\n0x12a56a7\n0x12a56ab"]
    BB8["Block 8\n0x12a56ad\n0x12a58be"]
    BB9["Block 9\n0x12a56b5\n0x12a56bb"]
    BB10["Block 10\n0x12a56cb\n0x12a56d4"]
    BB11["Block 11\n0x12a56d6\n0x12a56dd"]
    BB12["Block 12\n0x12a56ea\n0x12a56f0"]
    BB13["Block 13\n0x12a56df\n0x12a56e8"]
    BB14["Block 14\n0x12a56f3\n0x12a56fc"]
    BB15["Block 15\n0x12a5702\n0x12a5733"]
    BB16["Block 16\n0x12a5739\n0x12a573f"]
    BB17["Block 17\n0x12a578b\n0x12a5792"]
    BB18["Block 18\n0x12a5794\n0x12a579c"]
    BB19["Block 19\n0x12a579f\n0x12a57a9"]
    BB20["Block 20\n0x12a57ab\n0x12a57b4"]
    BB21["Block 21\n0x12a57b7\n0x12a57be"]
    BB22["Block 22\n0x12a57c0\n0x12a57d2"]
    BB23["Block 23\n0x12a57d5\n0x12a57dc"]
    BB24["Block 24\n0x12a57de\n0x12a57e4"]
    BB25["Block 25\n0x12a57e6\n0x12a57ee"]
    BB26["Block 26\n0x12a5741\n0x12a5747"]
    BB27["Block 27\n0x12a5749\n0x12a5750"]
    BB28["Block 28\n0x12a5752\n0x12a575a"]
    BB29["Block 29\n0x12a575d\n0x12a5764"]
    BB30["Block 30\n0x12a5766\n0x12a576f"]
    BB31["Block 31\n0x12a5772\n0x12a577b"]
    BB32["Block 32\n0x12a577d\n0x12a5786"]
    BB33["Block 33\n0x12a57f1\n0x12a57fa"]
    BB34["Block 34\n0x12a57fc\n0x12a5802"]
    BB35["Block 35\n0x12a5811\n0x12a581a"]
    BB36["Block 36\n0x12a5804\n0x12a580f"]
    BB37["Block 37\n0x12a581d\n0x12a5823"]
    BB38["Block 38\n0x12a5825\n0x12a582b"]
    BB39["Block 39\n0x12a5838\n0x12a583e"]
    BB40["Block 40\n0x12a582d\n0x12a5836"]
    BB41["Block 41\n0x12a5841\n0x12a5849"]
    BB42["Block 42\n0x12a584b\n0x12a5851"]
    BB43["Block 43\n0x12a5854\n0x12a585d"]
    BB44["Block 44\n0x12a585f\n0x12a5865"]
    BB45["Block 45\n0x12a5868\n0x12a5871"]
    BB46["Block 46\n0x12a5873\n0x12a5879"]
    BB47["Block 47\n0x12a587c\n0x12a5882"]
    BB48["Block 48\n0x12a5884\n0x12a588a"]
    BB49["Block 49\n0x12a588d\n0x12a5893"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB33
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB33
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB26
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB33
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB33
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB33
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB41
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 5 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a5610 | 0x12a5623 | 0 | 1 |
| 1 | 0x12a562a | 0x12a5654 | 2 | 2 |
| 2 | 0x12a5656 | 0x12a565f | 1 | 2 |
| 3 | 0x12a566e | 0x12a5677 | 1 | 1 |
| 4 | 0x12a5661 | 0x12a566c | 1 | 1 |
| 5 | 0x12a567a | 0x12a5683 | 3 | 2 |
| 6 | 0x12a5685 | 0x12a56a4 | 1 | 1 |
| 7 | 0x12a56a7 | 0x12a56ab | 2 | 2 |
| 8 | 0x12a56ad | 0x12a58be | 1 | 0 |
| 9 | 0x12a56b5 | 0x12a56bb | 1 | 2 |
| 10 | 0x12a56cb | 0x12a56d4 | 1 | 2 |
| 11 | 0x12a56d6 | 0x12a56dd | 1 | 2 |
| 12 | 0x12a56ea | 0x12a56f0 | 1 | 1 |
| 13 | 0x12a56df | 0x12a56e8 | 1 | 1 |
| 14 | 0x12a56f3 | 0x12a56fc | 3 | 2 |
| 15 | 0x12a5702 | 0x12a5733 | 1 | 2 |
| 16 | 0x12a5739 | 0x12a573f | 1 | 2 |
| 17 | 0x12a578b | 0x12a5792 | 1 | 2 |
| 18 | 0x12a5794 | 0x12a579c | 1 | 1 |
| 19 | 0x12a579f | 0x12a57a9 | 2 | 2 |
| 20 | 0x12a57ab | 0x12a57b4 | 1 | 1 |
| 21 | 0x12a57b7 | 0x12a57be | 2 | 2 |
| 22 | 0x12a57c0 | 0x12a57d2 | 1 | 1 |
| 23 | 0x12a57d5 | 0x12a57dc | 2 | 2 |
| 24 | 0x12a57de | 0x12a57e4 | 1 | 2 |
| 25 | 0x12a57e6 | 0x12a57ee | 1 | 1 |
| 26 | 0x12a5741 | 0x12a5747 | 1 | 2 |
| 27 | 0x12a5749 | 0x12a5750 | 1 | 2 |
| 28 | 0x12a5752 | 0x12a575a | 1 | 1 |
| 29 | 0x12a575d | 0x12a5764 | 3 | 2 |
| 30 | 0x12a5766 | 0x12a576f | 1 | 1 |
| 31 | 0x12a5772 | 0x12a577b | 2 | 2 |
| 32 | 0x12a577d | 0x12a5786 | 1 | 1 |
| 33 | 0x12a57f1 | 0x12a57fa | 7 | 2 |
| 34 | 0x12a57fc | 0x12a5802 | 1 | 2 |
| 35 | 0x12a5811 | 0x12a581a | 1 | 1 |
| 36 | 0x12a5804 | 0x12a580f | 1 | 1 |
| 37 | 0x12a581d | 0x12a5823 | 3 | 2 |
| 38 | 0x12a5825 | 0x12a582b | 1 | 2 |
| 39 | 0x12a5838 | 0x12a583e | 1 | 1 |
| 40 | 0x12a582d | 0x12a5836 | 1 | 1 |
| 41 | 0x12a5841 | 0x12a5849 | 3 | 2 |
| 42 | 0x12a584b | 0x12a5851 | 1 | 1 |
| 43 | 0x12a5854 | 0x12a585d | 2 | 2 |
| 44 | 0x12a585f | 0x12a5865 | 1 | 1 |
| 45 | 0x12a5868 | 0x12a5871 | 2 | 2 |
| 46 | 0x12a5873 | 0x12a5879 | 1 | 1 |
| 47 | 0x12a587c | 0x12a5882 | 2 | 2 |
| 48 | 0x12a5884 | 0x12a588a | 1 | 1 |
| 49 | 0x12a588d | 0x12a5893 | 2 | 2 |
| 50 | 0x12a5895 | 0x12a589b | 1 | 1 |
| 51 | 0x12a589e | 0x12a58a4 | 2 | 2 |
| 52 | 0x12a58a6 | 0x12a58ac | 1 | 1 |
| 53 | 0x12a58af | 0x12a58be | 2 | 0 |
| 54 | 0x12a56bd | 0x12a56c6 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_15` | local | 3 |
| `bStack_d` | local | 3 |
| `bVar1` | local | 1 |
| `param_1` | param | 1 |
| `pbStack_c` | local | 17 |
| `pbVar2` | local | 14 |
| `uStack_8` | local | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a5610["FUN_012a5610"]
    FUN_012a59c0_caller["FUN_012a59c0"]
    FUN_012a59c0_caller --> FUN_012a5610
    FUN_012a49d0_caller["FUN_012a49d0"]
    FUN_012a49d0_caller --> FUN_012a5610
    FUN_012a58c0_caller["FUN_012a58c0"]
    FUN_012a58c0_caller --> FUN_012a5610
    FUN_012a5940_caller["FUN_012a5940"]
    FUN_012a5940_caller --> FUN_012a5610
    FUN_012a9f10_caller["FUN_012a9f10"]
    FUN_012a9f10_caller --> FUN_012a5610
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a59c0` | `—` | `0x12a59c0` |
| `FUN_012a49d0` | `—` | `0x12a49d0` |
| `FUN_012a58c0` | `—` | `0x12a58c0` |
| `FUN_012a5940` | `—` | `0x12a5940` |
| `FUN_012a9f10` | `—` | `0x12a9f10` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a4a01` | FUN_012a49d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a58e4` | FUN_012a58c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a596b` | FUN_012a5940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a59e4` | FUN_012a59c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a9f77` | FUN_012a9f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
