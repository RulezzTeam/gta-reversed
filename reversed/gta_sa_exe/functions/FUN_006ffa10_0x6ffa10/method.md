# Function: `FUN_006ffa10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ffa10` |
| **Signature** | `undefined FUN_006ffa10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x6ffa10\n0x6ffa3f"]
    BB1["Block 1\n0x6ffa45\n0x6ffa51"]
    BB2["Block 2\n0x6ffa53\n0x6ffa53"]
    BB3["Block 3\n0x6ffa53\n0x6ffa53"]
    BB4["Block 4\n0x6ffa55\n0x6ffa55"]
    BB5["Block 5\n0x6ffa57\n0x6ffa5a"]
    BB6["Block 6\n0x6ffa64\n0x6ffa65"]
    BB7["Block 7\n0x6ffa5c\n0x6ffa62"]
    BB8["Block 8\n0x6ffa6a\n0x6ffa88"]
    BB9["Block 9\n0x6ffb1f\n0x6ffb28"]
    BB10["Block 10\n0x6ffa8e\n0x6ffaf5"]
    BB11["Block 11\n0x6ffafb\n0x6ffb00"]
    BB12["Block 12\n0x6ffaf7\n0x6ffaf9"]
    BB13["Block 13\n0x6ffb03\n0x6ffb1e"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ffa10 | 0x6ffa3f | 0 | 2 |
| 1 | 0x6ffa45 | 0x6ffa51 | 1 | 1 |
| 2 | 0x6ffa53 | 0x6ffa53 | 2 | 2 |
| 3 | 0x6ffa53 | 0x6ffa53 | 1 | 2 |
| 4 | 0x6ffa55 | 0x6ffa55 | 2 | 2 |
| 5 | 0x6ffa57 | 0x6ffa5a | 1 | 2 |
| 6 | 0x6ffa64 | 0x6ffa65 | 2 | 1 |
| 7 | 0x6ffa5c | 0x6ffa62 | 1 | 1 |
| 8 | 0x6ffa6a | 0x6ffa88 | 2 | 2 |
| 9 | 0x6ffb1f | 0x6ffb28 | 2 | 0 |
| 10 | 0x6ffa8e | 0x6ffaf5 | 1 | 2 |
| 11 | 0x6ffafb | 0x6ffb00 | 1 | 1 |
| 12 | 0x6ffaf7 | 0x6ffaf9 | 1 | 1 |
| 13 | 0x6ffb03 | 0x6ffb1e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar6` | local | 4 |
| `iVar1` | local | 2 |
| `iVar4` | local | 4 |
| `param_1` | param | 1 |
| `pcVar5` | local | 3 |
| `pcVar7` | local | 6 |
| `puVar3` | local | 3 |
| `uStack_10` | local | 8 |
| `uStack_4` | local | 8 |
| `uStack_8` | local | 8 |
| `uStack_c` | local | 8 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7316a0, 8) |
| call_arg | callee: (ram, 0x7319c0, 8) |
| call_arg | callee: (ram, 0x7f3ac0, 8) |
| call_arg | callee: (ram, 0x7316b0, 8) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x7cdf60, 8) |
| call_arg | callee: (ram, 0x8042c0, 8) |
| call_arg | callee: (ram, 0x7fb230, 8) |
| call_arg | callee: (ram, 0x804290, 8) |
| call_arg | callee: (ram, 0x7f37c0, 8) |
| call_arg | callee: (ram, 0x7f38a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f3980, 8) |
| call_arg | callee: (ram, 0x802740, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006ffa10["FUN_006ffa10"]
    FUN_0056f7d0_caller["FUN_0056f7d0"]
    FUN_0056f7d0_caller --> FUN_006ffa10
    FUN_007316a0_callee["FUN_007316a0"]
    FUN_006ffa10 -->|"call"| FUN_007316a0_callee
    FUN_007319c0_callee["FUN_007319c0"]
    FUN_006ffa10 -->|"call"| FUN_007319c0_callee
    FUN_007f3ac0_callee["FUN_007f3ac0"]
    FUN_006ffa10 -->|"call"| FUN_007f3ac0_callee
    FUN_007316b0_callee["FUN_007316b0"]
    FUN_006ffa10 -->|"call"| FUN_007316b0_callee
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_006ffa10 -->|"call"| FUN_00821bb5_callee
    FUN_007cdf60_callee["FUN_007cdf60"]
    FUN_006ffa10 -->|"call"| FUN_007cdf60_callee
    FUN_008042c0_callee["FUN_008042c0"]
    FUN_006ffa10 -->|"call"| FUN_008042c0_callee
    FUN_007fb230_callee["FUN_007fb230"]
    FUN_006ffa10 -->|"call"| FUN_007fb230_callee
    FUN_00804290_callee["FUN_00804290"]
    FUN_006ffa10 -->|"call"| FUN_00804290_callee
    FUN_007f37c0_callee["FUN_007f37c0"]
    FUN_006ffa10 -->|"call"| FUN_007f37c0_callee
    FUN_007f38a0_callee["FUN_007f38a0"]
    FUN_006ffa10 -->|"call"| FUN_007f38a0_callee
    FUN_007f3980_callee["FUN_007f3980"]
    FUN_006ffa10 -->|"call"| FUN_007f3980_callee
    FUN_00802740_callee["FUN_00802740"]
    FUN_006ffa10 -->|"call"| FUN_00802740_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056f7d0` | `—` | `0x56f7d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007316a0` | `—` | `0x7316a0` | `0x6ffa17` | No | No |  |
| `FUN_007319c0` | `—` | `0x7319c0` | `0x6ffa22` | No | No |  |
| `FUN_007f3ac0` | `—` | `0x7f3ac0` | `0x6ffa2e` | No | No |  |
| `FUN_007316b0` | `—` | `0x7316b0` | `0x6ffa38` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x6ffa6f` | No | No |  |
| `FUN_007cdf60` | `—` | `0x7cdf60` | `0x6ffa7c` | No | No |  |
| `FUN_008042c0` | `—` | `0x8042c0` | `0x6ffaa5` | No | No |  |
| `FUN_007fb230` | `—` | `0x7fb230` | `0x6ffabe` | No | No |  |
| `FUN_00804290` | `—` | `0x804290` | `0x6ffac7` | No | No |  |
| `FUN_007f37c0` | `—` | `0x7f37c0` | `0x6ffacd` | No | No |  |
| `FUN_007f38a0` | `—` | `0x7f38a0` | `0x6ffad6` | No | No |  |
| `FUN_007f3980` | `—` | `0x7f3980` | `0x6ffb07` | No | No |  |
| `FUN_00802740` | `—` | `0x802740` | `0x6ffb0d` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c8800c` | `0xc8800c` | .data | 114 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56f7f7` | FUN_0056f7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
