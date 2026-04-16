# Function: `FUN_0064a5f6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64a5f6` |
| **Signature** | `undefined FUN_0064a5f6(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x64a5f6\n0x64a611"]
    BB1["Block 1\n0x64a748\n0x64a74d"]
    BB2["Block 2\n0x64a7be\n0x64a7e9"]
    BB3["Block 3\n0x64a7ef\n0x64a815"]
    BB4["Block 4\n0x64a74f\n0x64a752"]
    BB5["Block 5\n0x64a76d\n0x64a785"]
    BB6["Block 6\n0x64a787\n0x64a7bb"]
    BB7["Block 7\n0x64a617\n0x64a617"]
    BB8["Block 8\n0x64a6f2\n0x64a71d"]
    BB9["Block 9\n0x64a71f\n0x64a745"]
    BB10["Block 10\n0x64a61d\n0x64a622"]
    BB11["Block 11\n0x64a6b9\n0x64a6d1"]
    BB12["Block 12\n0x64a6d7\n0x64a6ef"]
    BB13["Block 13\n0x64a628\n0x64a629"]
    BB14["Block 14\n0x64a677\n0x64a68f"]
    BB15["Block 15\n0x64a695\n0x64a6b6"]
    BB16["Block 16\n0x64a62b\n0x64a630"]
    BB17["Block 17\n0x64a636\n0x64a64e"]
    BB18["Block 18\n0x64a654\n0x64a674"]
    BB19["Block 19\n0x64a759\n0x64a76a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB19
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB19
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB19
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB19
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64a5f6 | 0x64a611 | 0 | 2 |
| 1 | 0x64a748 | 0x64a74d | 1 | 2 |
| 2 | 0x64a7be | 0x64a7e9 | 1 | 2 |
| 3 | 0x64a7ef | 0x64a815 | 1 | 0 |
| 4 | 0x64a74f | 0x64a752 | 1 | 2 |
| 5 | 0x64a76d | 0x64a785 | 1 | 2 |
| 6 | 0x64a787 | 0x64a7bb | 1 | 0 |
| 7 | 0x64a617 | 0x64a617 | 1 | 2 |
| 8 | 0x64a6f2 | 0x64a71d | 1 | 2 |
| 9 | 0x64a71f | 0x64a745 | 1 | 0 |
| 10 | 0x64a61d | 0x64a622 | 1 | 2 |
| 11 | 0x64a6b9 | 0x64a6d1 | 1 | 2 |
| 12 | 0x64a6d7 | 0x64a6ef | 1 | 0 |
| 13 | 0x64a628 | 0x64a629 | 1 | 2 |
| 14 | 0x64a677 | 0x64a68f | 1 | 2 |
| 15 | 0x64a695 | 0x64a6b6 | 1 | 0 |
| 16 | 0x64a62b | 0x64a630 | 1 | 2 |
| 17 | 0x64a636 | 0x64a64e | 1 | 2 |
| 18 | 0x64a654 | 0x64a674 | 1 | 0 |
| 19 | 0x64a759 | 0x64a76a | 8 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 6 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 13 |
| `pvStack_c` | local | 13 |
| `pvVar3` | local | 2 |
| `uStack_4` | local | 19 |
| `uVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x646b70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x48e750, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x646d70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x671510, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x667cd0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0064a5f6["FUN_0064a5f6"]
    FUN_0040a1db_caller["FUN_0040a1db"]
    FUN_0040a1db_caller --> FUN_0064a5f6
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0064a5f6 -->|"call"| FUN_0061a5a0_callee
    FUN_00646b70_callee["FUN_00646b70"]
    FUN_0064a5f6 -->|"call"| FUN_00646b70_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0064a5f6 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_0064a5f6 -->|"call"| FUN_0062f310_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0064a5f6 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_01562630_callee["thunk_FUN_01562630"]
    FUN_0064a5f6 -->|"call"| thunk_FUN_01562630_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0064a5f6 -->|"call"| FUN_0061a5a0_callee
    FUN_00646d70_callee["FUN_00646d70"]
    FUN_0064a5f6 -->|"call"| FUN_00646d70_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0064a5f6 -->|"call"| FUN_0061a5a0_callee
    FUN_00671510_callee["FUN_00671510"]
    FUN_0064a5f6 -->|"call"| FUN_00671510_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0064a5f6 -->|"call"| FUN_0061a5a0_callee
    FUN_00667cd0_callee["FUN_00667cd0"]
    FUN_0064a5f6 -->|"call"| FUN_00667cd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040a1db` | `—` | `0x40a1db` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x64a638` | No | No |  |
| `FUN_00646b70` | `—` | `0x646b70` | `0x64a660` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x64a679` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x64a6a2` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x64a6bb` | No | No |  |
| `thunk_FUN_01562630` | `—` | `0x48e750` | `0x64a6db` | No | Yes | FUN_01562630 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x64a707` | No | No |  |
| `FUN_00646d70` | `—` | `0x646d70` | `0x64a731` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x64a76f` | No | No |  |
| `FUN_00671510` | `—` | `0x671510` | `0x64a7a7` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x64a7d3` | No | No |  |
| `FUN_00667cd0` | `—` | `0x667cd0` | `0x64a801` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40a1e1` | FUN_0040a1db | — | UNCONDITIONAL_CALL | Yes | Yes |
