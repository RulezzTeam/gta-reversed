# Function: `FUN_00573ee0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x573ee0` |
| **Signature** | `undefined FUN_00573ee0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x573ee0\n0x573eec"]
    BB1["Block 1\n0x573eee\n0x573ef9"]
    BB2["Block 2\n0x573efc\n0x573f02"]
    BB3["Block 3\n0x573f08\n0x573f0b"]
    BB4["Block 4\n0x573f11\n0x573faf"]
    BB5["Block 5\n0x573fba\n0x573fbd"]
    BB6["Block 6\n0x573fb1\n0x573fb8"]
    BB7["Block 7\n0x573fc1\n0x574006"]
    BB8["Block 8\n0x574009\n0x57400b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x573ee0 | 0x573eec | 0 | 2 |
| 1 | 0x573eee | 0x573ef9 | 1 | 1 |
| 2 | 0x573efc | 0x573f02 | 2 | 2 |
| 3 | 0x573f08 | 0x573f0b | 1 | 2 |
| 4 | 0x573f11 | 0x573faf | 1 | 2 |
| 5 | 0x573fba | 0x573fbd | 1 | 1 |
| 6 | 0x573fb1 | 0x573fb8 | 1 | 1 |
| 7 | 0x573fc1 | 0x574006 | 2 | 1 |
| 8 | 0x574009 | 0x57400b | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 2 |
| `param_5` | param | 14 |
| `param_6` | param | 17 |
| `puVar1` | local | 2 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_2 | char * |
| parameter | param_3 | char |
| parameter | param_5 | float |
| parameter | param_6 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x727b60, 8) |
| call_arg | callee: (ram, 0x7194d0, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719430, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719510, 8) |
| call_arg | callee: (ram, 0x719590, 8) |
| call_arg | callee: (ram, 0x719610, 8) |
| call_arg | callee: (ram, 0x719490, 8) |
| call_arg | callee: (ram, 0x7193a0, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x71a700, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00573ee0["FUN_00573ee0"]
    FUN_00580e00_caller["FUN_00580e00"]
    FUN_00580e00_caller --> FUN_00573ee0
    FUN_0071a700_caller["FUN_0071a700"]
    FUN_0071a700_caller --> FUN_00573ee0
    FUN_00575130_caller["FUN_00575130"]
    FUN_00575130_caller --> FUN_00573ee0
    FUN_005816e0_caller["FUN_005816e0"]
    FUN_005816e0_caller --> FUN_00573ee0
    FUN_00589650_caller["FUN_00589650"]
    FUN_00589650_caller --> FUN_00573ee0
    FUN_00464980_caller["FUN_00464980"]
    FUN_00464980_caller --> FUN_00573ee0
    FUN_00574010_caller["FUN_00574010"]
    FUN_00574010_caller --> FUN_00573ee0
    thunk_FUN_00409737_callee["thunk_FUN_00409737"]
    FUN_00573ee0 -->|"call"| thunk_FUN_00409737_callee
    FUN_007194d0_callee["FUN_007194d0"]
    FUN_00573ee0 -->|"call"| FUN_007194d0_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00573ee0 -->|"call"| FUN_007170c0_callee
    FUN_00719430_callee["FUN_00719430"]
    FUN_00573ee0 -->|"call"| FUN_00719430_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00573ee0 -->|"call"| FUN_007170c0_callee
    FUN_00719510_callee["FUN_00719510"]
    FUN_00573ee0 -->|"call"| FUN_00719510_callee
    FUN_00719590_callee["FUN_00719590"]
    FUN_00573ee0 -->|"call"| FUN_00719590_callee
    FUN_00719610_callee["FUN_00719610"]
    FUN_00573ee0 -->|"call"| FUN_00719610_callee
    FUN_00719490_callee["FUN_00719490"]
    FUN_00573ee0 -->|"call"| FUN_00719490_callee
    FUN_007193a0_callee["FUN_007193a0"]
    FUN_00573ee0 -->|"call"| FUN_007193a0_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_00573ee0 -->|"call"| FUN_006a0050_callee
    FUN_0071a700_callee["FUN_0071a700"]
    FUN_00573ee0 -->|"call"| FUN_0071a700_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00580e00` | `—` | `0x580e00` |
| `FUN_0071a700` | `—` | `0x71a700` |
| `FUN_00575130` | `—` | `0x575130` |
| `FUN_005816e0` | `—` | `0x5816e0` |
| `FUN_00589650` | `—` | `0x589650` |
| `FUN_00464980` | `—` | `0x464980` |
| `FUN_00574010` | `—` | `0x574010` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00409737` | `—` | `0x727b60` | `0x573ef4` | No | Yes | FUN_00409737 |
| `FUN_007194d0` | `—` | `0x7194d0` | `0x573f15` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x573f33` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x573f3b` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x573f52` | No | No |  |
| `FUN_00719510` | `—` | `0x719510` | `0x573f5a` | No | No |  |
| `FUN_00719590` | `—` | `0x719590` | `0x573f61` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x573f68` | No | No |  |
| `FUN_00719490` | `—` | `0x719490` | `0x573f6f` | No | No |  |
| `FUN_007193a0` | `—` | `0x7193a0` | `0x573f9c` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x573fc7` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x574001` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x574193` | FUN_00574010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a7dd` | FUN_0071a700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464a24` | FUN_00464980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5760a1` | FUN_00575130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580f6f` | FUN_00580e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58177d` | FUN_005816e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589808` | FUN_00589650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5898b2` | FUN_00589650 | — | UNCONDITIONAL_CALL | Yes | Yes |
