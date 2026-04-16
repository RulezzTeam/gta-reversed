# Function: `FUN_00669690`

| Property | Value |
| -------- | ----- |
| **Address** | `0x669690` |
| **Signature** | `undefined FUN_00669690(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x669690\n0x6696b6"]
    BB1["Block 1\n0x66984a\n0x669850"]
    BB2["Block 2\n0x669870\n0x66988a"]
    BB3["Block 3\n0x66988c\n0x6698da"]
    BB4["Block 4\n0x6696bc\n0x6696bc"]
    BB5["Block 5\n0x6697f7\n0x66980f"]
    BB6["Block 6\n0x669811\n0x669847"]
    BB7["Block 7\n0x6696c2\n0x6696c8"]
    BB8["Block 8\n0x669784\n0x66979c"]
    BB9["Block 9\n0x6697b4\n0x6697b4"]
    BB10["Block 10\n0x66979e\n0x6697b2"]
    BB11["Block 11\n0x6697b6\n0x6697f4"]
    BB12["Block 12\n0x6696ce\n0x6696d4"]
    BB13["Block 13\n0x669738\n0x669750"]
    BB14["Block 14\n0x669756\n0x669781"]
    BB15["Block 15\n0x6696d6\n0x6696dc"]
    BB16["Block 16\n0x6696e2\n0x6696fa"]
    BB17["Block 17\n0x669700\n0x669735"]
    BB18["Block 18\n0x66985c\n0x66986d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB18
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB18
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB18
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x669690 | 0x6696b6 | 0 | 2 |
| 1 | 0x66984a | 0x669850 | 1 | 2 |
| 2 | 0x669870 | 0x66988a | 1 | 2 |
| 3 | 0x66988c | 0x6698da | 1 | 0 |
| 4 | 0x6696bc | 0x6696bc | 1 | 2 |
| 5 | 0x6697f7 | 0x66980f | 1 | 2 |
| 6 | 0x669811 | 0x669847 | 1 | 0 |
| 7 | 0x6696c2 | 0x6696c8 | 1 | 2 |
| 8 | 0x669784 | 0x66979c | 1 | 2 |
| 9 | 0x6697b4 | 0x6697b4 | 1 | 1 |
| 10 | 0x66979e | 0x6697b2 | 1 | 1 |
| 11 | 0x6697b6 | 0x6697f4 | 2 | 0 |
| 12 | 0x6696ce | 0x6696d4 | 1 | 2 |
| 13 | 0x669738 | 0x669750 | 1 | 2 |
| 14 | 0x669756 | 0x669781 | 1 | 0 |
| 15 | 0x6696d6 | 0x6696dc | 1 | 2 |
| 16 | 0x6696e2 | 0x6696fa | 1 | 2 |
| 17 | 0x669700 | 0x669735 | 1 | 0 |
| 18 | 0x66985c | 0x66986d | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar4` | local | 1 |
| `iVar2` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 14 |
| `puVar1` | local | 1 |
| `pvStack_c` | local | 15 |
| `pvVar8` | local | 2 |
| `uStack_4` | local | 19 |
| `uVar3` | local | 9 |
| `uVar5` | local | 2 |
| `uVar6` | local | 2 |
| `uVar7` | local | 2 |
| `uVar9` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x667cd0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63b8c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x668120, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x65ef30, 8) |
| call_arg | callee: (ram, 0x65eeb0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00669690["FUN_00669690"]
    FUN_00671ab0_caller["FUN_00671ab0"]
    FUN_00671ab0_caller --> FUN_00669690
    FUN_00671800_caller["FUN_00671800"]
    FUN_00671800_caller --> FUN_00669690
    FUN_006718d0_caller["FUN_006718d0"]
    FUN_006718d0_caller --> FUN_00669690
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00669690 -->|"call"| FUN_0061a5a0_callee
    FUN_00667cd0_callee["FUN_00667cd0"]
    FUN_00669690 -->|"call"| FUN_00667cd0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00669690 -->|"call"| FUN_0061a5a0_callee
    FUN_0063b8c0_callee["FUN_0063b8c0"]
    FUN_00669690 -->|"call"| FUN_0063b8c0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00669690 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_00669690 -->|"call"| FUN_0062f310_callee
    None_callee[""]
    FUN_00669690 --->|"indirect"| None_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00669690 -->|"call"| FUN_0061a5a0_callee
    FUN_00668120_callee["FUN_00668120"]
    FUN_00669690 -->|"call"| FUN_00668120_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00669690 -->|"call"| FUN_0061a5a0_callee
    FUN_0065ef30_callee["FUN_0065ef30"]
    FUN_00669690 -->|"call"| FUN_0065ef30_callee
    FUN_0065eeb0_callee["FUN_0065eeb0"]
    FUN_00669690 -->|"call"| FUN_0065eeb0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00671ab0` | `—` | `0x671ab0` |
| `FUN_00671800` | `—` | `0x671800` |
| `FUN_006718d0` | `—` | `0x6718d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6696e4` | No | No |  |
| `FUN_00667cd0` | `—` | `0x667cd0` | `0x66971f` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x66973a` | No | No |  |
| `FUN_0063b8c0` | `—` | `0x63b8c0` | `0x66976b` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x669786` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x6697ab` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6697de` | Yes | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6697f9` | No | No |  |
| `FUN_00668120` | `—` | `0x668120` | `0x669831` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x669872` | No | No |  |
| `FUN_0065ef30` | `—` | `0x65ef30` | `0x6698ba` | No | No |  |
| `FUN_0065eeb0` | `—` | `0x65eeb0` | `0x6698c4` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x671846` | FUN_00671800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6718bc` | FUN_00671800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x671949` | FUN_006718d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67197c` | FUN_006718d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6719d8` | FUN_006718d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x671aa0` | FUN_006718d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x671b3c` | FUN_00671ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x671c14` | FUN_00671ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x671c90` | FUN_00671ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00669690 | — | READ | Yes | Yes |
