# Function: `FUN_00783b46`

| Property | Value |
| -------- | ----- |
| **Address** | `0x783b46` |
| **Signature** | `undefined FUN_00783b46(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x783b46\n0x783b51"]
    BB1["Block 1\n0x783b60\n0x783b6d"]
    BB2["Block 2\n0x783b77\n0x783c2e"]
    BB3["Block 3\n0x783b53\n0x783b5e"]
    BB4["Block 4\n0x783b6f\n0x783b75"]
    BB5["Block 5\n0x783b81\n0x783bad"]
    BB6["Block 6\n0x783bad\n0x783bad"]
    BB7["Block 7\n0x783bb0\n0x783bb4"]
    BB8["Block 8\n0x783bb6\n0x783bcc"]
    BB9["Block 9\n0x783bd1\n0x783bd1"]
    BB10["Block 10\n0x783bd1\n0x783bd1"]
    BB11["Block 11\n0x783bd3\n0x783bd5"]
    BB12["Block 12\n0x783bd8\n0x783bd8"]
    BB13["Block 13\n0x783bd8\n0x783bd8"]
    BB14["Block 14\n0x783bda\n0x783bdf"]
    BB15["Block 15\n0x783be2\n0x783bec"]
    BB16["Block 16\n0x783bef\n0x783bef"]
    BB17["Block 17\n0x783bef\n0x783bef"]
    BB18["Block 18\n0x783bf1\n0x783bf3"]
    BB19["Block 19\n0x783bf6\n0x783bf6"]
    BB20["Block 20\n0x783bf6\n0x783bf6"]
    BB21["Block 21\n0x783bf8\n0x783c06"]
    BB22["Block 22\n0x783c09\n0x783c1d"]
    BB23["Block 23\n0x783c20\n0x783c20"]
    BB24["Block 24\n0x783c20\n0x783c20"]
    BB25["Block 25\n0x783c22\n0x783c24"]
    BB26["Block 26\n0x783c27\n0x783c27"]
    BB27["Block 27\n0x783c27\n0x783c27"]
    BB28["Block 28\n0x783c29\n0x783c2e"]
    BB29["Block 29\n0x783b77\n0x783c2e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB29
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB29
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB22
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB10
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB13
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB17
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB20
    BB21 -->|"fallthrough"| BB6
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB24
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x783b46 | 0x783b51 | 0 | 2 |
| 1 | 0x783b60 | 0x783b6d | 1 | 2 |
| 2 | 0x783b77 | 0x783c2e | 1 | 0 |
| 3 | 0x783b53 | 0x783b5e | 1 | 1 |
| 4 | 0x783b6f | 0x783b75 | 2 | 2 |
| 5 | 0x783b81 | 0x783bad | 1 | 1 |
| 6 | 0x783bad | 0x783bad | 2 | 2 |
| 7 | 0x783bb0 | 0x783bb4 | 1 | 2 |
| 8 | 0x783bb6 | 0x783bcc | 1 | 1 |
| 9 | 0x783bd1 | 0x783bd1 | 2 | 2 |
| 10 | 0x783bd1 | 0x783bd1 | 1 | 1 |
| 11 | 0x783bd3 | 0x783bd5 | 1 | 1 |
| 12 | 0x783bd8 | 0x783bd8 | 2 | 2 |
| 13 | 0x783bd8 | 0x783bd8 | 1 | 1 |
| 14 | 0x783bda | 0x783bdf | 1 | 1 |
| 15 | 0x783be2 | 0x783bec | 2 | 1 |
| 16 | 0x783bef | 0x783bef | 2 | 2 |
| 17 | 0x783bef | 0x783bef | 1 | 1 |
| 18 | 0x783bf1 | 0x783bf3 | 1 | 1 |
| 19 | 0x783bf6 | 0x783bf6 | 2 | 2 |
| 20 | 0x783bf6 | 0x783bf6 | 1 | 1 |
| 21 | 0x783bf8 | 0x783c06 | 1 | 1 |
| 22 | 0x783c09 | 0x783c1d | 1 | 1 |
| 23 | 0x783c20 | 0x783c20 | 2 | 2 |
| 24 | 0x783c20 | 0x783c20 | 1 | 1 |
| 25 | 0x783c22 | 0x783c24 | 1 | 1 |
| 26 | 0x783c27 | 0x783c27 | 2 | 2 |
| 27 | 0x783c27 | 0x783c27 | 1 | 1 |
| 28 | 0x783c29 | 0x783c2e | 1 | 0 |
| 29 | 0x783b77 | 0x783c2e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 6 |
| `param_2` | param | 12 |
| `puVar1` | local | 3 |
| `puVar5` | local | 13 |
| `puVar6` | local | 6 |
| `uVar2` | local | 9 |
| `uVar3` | local | 9 |
| `uVar4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint * |
| parameter | param_2 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000ac, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000114, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000013c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000160, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00783b46["FUN_00783b46"]
    FUN_0077129f_caller["FUN_0077129f"]
    FUN_0077129f_caller --> FUN_00783b46
    FUN_007b2c7b_caller["FUN_007b2c7b"]
    FUN_007b2c7b_caller --> FUN_00783b46
    FUN_007b25d6_caller["FUN_007b25d6"]
    FUN_007b25d6_caller --> FUN_00783b46
    FUN_0077107f_caller["FUN_0077107f"]
    FUN_0077107f_caller --> FUN_00783b46
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0077129f` | `—` | `0x77129f` |
| `FUN_007b2c7b` | `—` | `0x7b2c7b` |
| `FUN_007b25d6` | `—` | `0x7b25d6` |
| `FUN_0077107f` | `—` | `0x77107f` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x771246` | FUN_0077107f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77152c` | FUN_0077129f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b2c01` | FUN_007b25d6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b3245` | FUN_007b2c7b | — | UNCONDITIONAL_CALL | Yes | Yes |
