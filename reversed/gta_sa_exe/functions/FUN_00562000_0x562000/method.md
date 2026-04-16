# Function: `FUN_00562000`

| Property | Value |
| -------- | ----- |
| **Address** | `0x562000` |
| **Signature** | `undefined FUN_00562000(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x562000\n0x56200d"]
    BB1["Block 1\n0x562010\n0x562013"]
    BB2["Block 2\n0x562015\n0x562017"]
    BB3["Block 3\n0x562085\n0x56208f"]
    BB4["Block 4\n0x562099\n0x56209f"]
    BB5["Block 5\n0x5620a1\n0x5620a8"]
    BB6["Block 6\n0x562091\n0x562096"]
    BB7["Block 7\n0x562019\n0x562020"]
    BB8["Block 8\n0x562022\n0x562027"]
    BB9["Block 9\n0x562030\n0x562035"]
    BB10["Block 10\n0x56203b\n0x56203e"]
    BB11["Block 11\n0x5620ab\n0x5620ac"]
    BB12["Block 12\n0x562040\n0x562045"]
    BB13["Block 13\n0x5620ae\n0x5620b1"]
    BB14["Block 14\n0x562047\n0x56204c"]
    BB15["Block 15\n0x5620b3\n0x5620b6"]
    BB16["Block 16\n0x56204e\n0x562053"]
    BB17["Block 17\n0x5620b8\n0x5620bb"]
    BB18["Block 18\n0x562055\n0x56205a"]
    BB19["Block 19\n0x5620bd\n0x5620c0"]
    BB20["Block 20\n0x56205c\n0x562064"]
    BB21["Block 21\n0x5620c2\n0x5620c5"]
    BB22["Block 22\n0x562066\n0x56206e"]
    BB23["Block 23\n0x5620c7\n0x5620c7"]
    BB24["Block 24\n0x5620ca\n0x5620cd"]
    BB25["Block 25\n0x5620cf\n0x56210d"]
    BB26["Block 26\n0x562110\n0x562115"]
    BB27["Block 27\n0x562070\n0x56207b"]
    BB28["Block 28\n0x56207d\n0x562082"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB26
    BB4 -->|"branch true"| BB5
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB24
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB24
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB24
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB24
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB24
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB24
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB24
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB27 -->|"branch false"| BB9
    BB27 -->|"branch true"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x562000 | 0x56200d | 0 | 1 |
| 1 | 0x562010 | 0x562013 | 2 | 2 |
| 2 | 0x562015 | 0x562017 | 1 | 2 |
| 3 | 0x562085 | 0x56208f | 1 | 2 |
| 4 | 0x562099 | 0x56209f | 1 | 2 |
| 5 | 0x5620a1 | 0x5620a8 | 1 | 0 |
| 6 | 0x562091 | 0x562096 | 1 | 0 |
| 7 | 0x562019 | 0x562020 | 2 | 2 |
| 8 | 0x562022 | 0x562027 | 1 | 1 |
| 9 | 0x562030 | 0x562035 | 2 | 2 |
| 10 | 0x56203b | 0x56203e | 1 | 2 |
| 11 | 0x5620ab | 0x5620ac | 1 | 1 |
| 12 | 0x562040 | 0x562045 | 1 | 2 |
| 13 | 0x5620ae | 0x5620b1 | 1 | 1 |
| 14 | 0x562047 | 0x56204c | 1 | 2 |
| 15 | 0x5620b3 | 0x5620b6 | 1 | 1 |
| 16 | 0x56204e | 0x562053 | 1 | 2 |
| 17 | 0x5620b8 | 0x5620bb | 1 | 1 |
| 18 | 0x562055 | 0x56205a | 1 | 2 |
| 19 | 0x5620bd | 0x5620c0 | 1 | 1 |
| 20 | 0x56205c | 0x562064 | 1 | 2 |
| 21 | 0x5620c2 | 0x5620c5 | 1 | 1 |
| 22 | 0x562066 | 0x56206e | 1 | 2 |
| 23 | 0x5620c7 | 0x5620c7 | 1 | 1 |
| 24 | 0x5620ca | 0x5620cd | 8 | 2 |
| 25 | 0x5620cf | 0x56210d | 1 | 1 |
| 26 | 0x562110 | 0x562115 | 3 | 0 |
| 27 | 0x562070 | 0x56207b | 1 | 2 |
| 28 | 0x56207d | 0x562082 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 14 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `piVar2` | local | 9 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | char |
| parameter | param_4 | char |
| parameter | param_3 | int * |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x100000b2, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000c2, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00562000["FUN_00562000"]
    FUN_00562430_caller["FUN_00562430"]
    FUN_00562430_caller --> FUN_00562000
    FUN_00562410_caller["FUN_00562410"]
    FUN_00562410_caller --> FUN_00562000
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00562430` | `—` | `0x562430` |
| `FUN_00562410` | `—` | `0x562410` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x562426` | FUN_00562410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56244c` | FUN_00562430 | — | UNCONDITIONAL_CALL | Yes | Yes |
