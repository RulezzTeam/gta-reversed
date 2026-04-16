# Function: `FUN_005eee30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5eee30` |
| **Signature** | `undefined FUN_005eee30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x5eee30\n0x5eee54"]
    BB1["Block 1\n0x5eee54\n0x5eee54"]
    BB2["Block 2\n0x5eee6b\n0x5eee70"]
    BB3["Block 3\n0x5eeea7\n0x5eeeac"]
    BB4["Block 4\n0x5eee72\n0x5eee74"]
    BB5["Block 5\n0x5eeeaf\n0x5eeeb7"]
    BB6["Block 6\n0x5eeebd\n0x5eeec2"]
    BB7["Block 7\n0x5eeeb9\n0x5eeebb"]
    BB8["Block 8\n0x5eeec5\n0x5eeeca"]
    BB9["Block 9\n0x5eeecc\n0x5eeedb"]
    BB10["Block 10\n0x5eeee1\n0x5eeee6"]
    BB11["Block 11\n0x5eeedd\n0x5eeedf"]
    BB12["Block 12\n0x5eeee9\n0x5eef22"]
    BB13["Block 13\n0x5eef45\n0x5eef45"]
    BB14["Block 14\n0x5eef24\n0x5eef43"]
    BB15["Block 15\n0x5eef47\n0x5eef6e"]
    BB16["Block 16\n0x5eee92\n0x5eeea4"]
    BB17["Block 17\n0x5eee60\n0x5eee62"]
    BB18["Block 18\n0x5eee76\n0x5eee7e"]
    BB19["Block 19\n0x5eee80\n0x5eee80"]
    BB20["Block 20\n0x5eee82\n0x5eee8c"]
    BB21["Block 21\n0x5eee8e\n0x5eeea4"]
    BB22["Block 22\n0x5eee64\n0x5eee69"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB17
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB16
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB20
    BB22 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5eee30 | 0x5eee54 | 0 | 1 |
| 1 | 0x5eee54 | 0x5eee54 | 2 | 2 |
| 2 | 0x5eee6b | 0x5eee70 | 1 | 2 |
| 3 | 0x5eeea7 | 0x5eeeac | 1 | 1 |
| 4 | 0x5eee72 | 0x5eee74 | 1 | 1 |
| 5 | 0x5eeeaf | 0x5eeeb7 | 2 | 2 |
| 6 | 0x5eeebd | 0x5eeec2 | 1 | 1 |
| 7 | 0x5eeeb9 | 0x5eeebb | 1 | 1 |
| 8 | 0x5eeec5 | 0x5eeeca | 2 | 2 |
| 9 | 0x5eeecc | 0x5eeedb | 1 | 2 |
| 10 | 0x5eeee1 | 0x5eeee6 | 1 | 1 |
| 11 | 0x5eeedd | 0x5eeedf | 1 | 1 |
| 12 | 0x5eeee9 | 0x5eef22 | 2 | 2 |
| 13 | 0x5eef45 | 0x5eef45 | 1 | 1 |
| 14 | 0x5eef24 | 0x5eef43 | 1 | 1 |
| 15 | 0x5eef47 | 0x5eef6e | 2 | 0 |
| 16 | 0x5eee92 | 0x5eeea4 | 1 | 0 |
| 17 | 0x5eee60 | 0x5eee62 | 1 | 2 |
| 18 | 0x5eee76 | 0x5eee7e | 1 | 2 |
| 19 | 0x5eee80 | 0x5eee80 | 1 | 1 |
| 20 | 0x5eee82 | 0x5eee8c | 2 | 2 |
| 21 | 0x5eee8e | 0x5eeea4 | 2 | 0 |
| 22 | 0x5eee64 | 0x5eee69 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 5 |
| `iVar4` | local | 3 |
| `iVar7` | local | 7 |
| `in_ECX` | local | 1 |
| `param_1` | param | 8 |
| `piVar1` | local | 1 |
| `piVar2` | local | 3 |
| `piVar6` | local | 3 |
| `puStack_8` | local | 8 |
| `puVar8` | local | 2 |
| `puVar9` | local | 4 |
| `pvStack_1c` | local | 1 |
| `pvStack_c` | local | 8 |
| `uStack_14` | local | 4 |
| `uStack_4` | local | 8 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5ee200, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x66b640, 8) |
| call_arg | callee: (ram, 0x5eeca0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005eee30["FUN_005eee30"]
    FUN_005efbe3_caller["FUN_005efbe3"]
    FUN_005efbe3_caller --> FUN_005eee30
    FUN_005ee200_callee["FUN_005ee200"]
    FUN_005eee30 -->|"call"| FUN_005ee200_callee
    None_callee[""]
    FUN_005eee30 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005eee30 --->|"indirect"| None_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_005eee30 -->|"call"| FUN_0061a5a0_callee
    FUN_0066b640_callee["FUN_0066b640"]
    FUN_005eee30 -->|"call"| FUN_0066b640_callee
    FUN_005eeca0_callee["FUN_005eeca0"]
    FUN_005eee30 -->|"call"| FUN_005eeca0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005efbe3` | `—` | `0x5efbe3` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005ee200` | `—` | `0x5ee200` | `0x5eeed1` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5eeef3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5eef00` | Yes | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x5eef0c` | No | No |  |
| `FUN_0066b640` | `—` | `0x66b640` | `0x5eef3e` | No | No |  |
| `FUN_005eeca0` | `—` | `0x5eeca0` | `0x5eef57` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5efbf7` | FUN_005efbe3 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_005eee30 | — | READ | Yes | Yes |
