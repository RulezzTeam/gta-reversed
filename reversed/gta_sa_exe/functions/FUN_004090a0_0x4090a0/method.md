# Function: `FUN_004090a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4090a0` |
| **Signature** | `undefined FUN_004090a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x4090a0\n0x4090aa"]
    BB1["Block 1\n0x4090b1\n0x4090b1"]
    BB2["Block 2\n0x4090ac\n0x4090af"]
    BB3["Block 3\n0x4090b6\n0x40910e"]
    BB4["Block 4\n0x409110\n0x409121"]
    BB5["Block 5\n0x409125\n0x40912c"]
    BB6["Block 6\n0x40912e\n0x40912e"]
    BB7["Block 7\n0x409133\n0x409142"]
    BB8["Block 8\n0x409144\n0x409144"]
    BB9["Block 9\n0x409149\n0x409157"]
    BB10["Block 10\n0x409157\n0x409157"]
    BB11["Block 11\n0x409160\n0x40916b"]
    BB12["Block 12\n0x40916d\n0x40916f"]
    BB13["Block 13\n0x409176\n0x40918c"]
    BB14["Block 14\n0x40918c\n0x40918c"]
    BB15["Block 15\n0x409190\n0x40919b"]
    BB16["Block 16\n0x40919d\n0x40919f"]
    BB17["Block 17\n0x4091a6\n0x4091ad"]
    BB18["Block 18\n0x4091af\n0x4091af"]
    BB19["Block 19\n0x4091b4\n0x4091b9"]
    BB20["Block 20\n0x4091bb\n0x4091bb"]
    BB21["Block 21\n0x4091c0\n0x4091ce"]
    BB22["Block 22\n0x4091ce\n0x4091ce"]
    BB23["Block 23\n0x4091d0\n0x4091db"]
    BB24["Block 24\n0x4091dd\n0x4091df"]
    BB25["Block 25\n0x4091e6\n0x4091ea"]
    BB26["Block 26\n0x4091f0\n0x4091fc"]
    BB27["Block 27\n0x409202\n0x409209"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB10
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB10
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB14
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB14
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB22
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB22
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB5
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4090a0 | 0x4090aa | 0 | 2 |
| 1 | 0x4090b1 | 0x4090b1 | 1 | 1 |
| 2 | 0x4090ac | 0x4090af | 1 | 1 |
| 3 | 0x4090b6 | 0x40910e | 2 | 1 |
| 4 | 0x409110 | 0x409121 | 2 | 1 |
| 5 | 0x409125 | 0x40912c | 2 | 2 |
| 6 | 0x40912e | 0x40912e | 1 | 1 |
| 7 | 0x409133 | 0x409142 | 2 | 2 |
| 8 | 0x409144 | 0x409144 | 1 | 1 |
| 9 | 0x409149 | 0x409157 | 2 | 1 |
| 10 | 0x409157 | 0x409157 | 3 | 2 |
| 11 | 0x409160 | 0x40916b | 1 | 2 |
| 12 | 0x40916d | 0x40916f | 1 | 1 |
| 13 | 0x409176 | 0x40918c | 1 | 1 |
| 14 | 0x40918c | 0x40918c | 3 | 2 |
| 15 | 0x409190 | 0x40919b | 1 | 2 |
| 16 | 0x40919d | 0x40919f | 1 | 1 |
| 17 | 0x4091a6 | 0x4091ad | 1 | 2 |
| 18 | 0x4091af | 0x4091af | 1 | 1 |
| 19 | 0x4091b4 | 0x4091b9 | 2 | 2 |
| 20 | 0x4091bb | 0x4091bb | 1 | 1 |
| 21 | 0x4091c0 | 0x4091ce | 2 | 1 |
| 22 | 0x4091ce | 0x4091ce | 3 | 2 |
| 23 | 0x4091d0 | 0x4091db | 1 | 2 |
| 24 | 0x4091dd | 0x4091df | 1 | 1 |
| 25 | 0x4091e6 | 0x4091ea | 1 | 2 |
| 26 | 0x4091f0 | 0x4091fc | 1 | 2 |
| 27 | 0x409202 | 0x409209 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `pfVar4` | local | 3 |
| `piVar2` | local | 9 |
| `piVar3` | local | 3 |
| `uStack_10` | local | 3 |
| `uVar5` | local | 3 |
| `uVar6` | local | 1 |
| `uVar7` | local | 6 |
| `uVar8` | local | 3 |
| `uVar9` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004090a0["FUN_004090a0"]
    FUN_0156d000_caller["FUN_0156d000"]
    FUN_0156d000_caller --> FUN_004090a0
    FUN_005d1380_caller["FUN_005d1380"]
    FUN_005d1380_caller --> FUN_004090a0
    FUN_0040eb70_caller["FUN_0040eb70"]
    FUN_0040eb70_caller --> FUN_004090a0
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_004090a0 -->|"call"| FUN_008219f0_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_004090a0 -->|"call"| FUN_008219f0_callee
    None_callee[""]
    FUN_004090a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004090a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004090a0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0156d000` | `—` | `0x156d000` |
| `FUN_005d1380` | `—` | `0x5d1380` |
| `FUN_0040eb70` | `—` | `0x40eb70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x4090e0` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x4090fa` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x40916f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x40919f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4091df` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156d012` | FUN_0156d000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ec56` | FUN_0040eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d13b1` | FUN_005d1380 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb6f03c` | — | FUN_004090a0 | — | READ | Yes | Yes |
