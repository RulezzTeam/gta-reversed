# Function: `FUN_007a70d4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a70d4` |
| **Signature** | `undefined FUN_007a70d4(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x7a70d4\n0x7a70fe"]
    BB1["Block 1\n0x7a7104\n0x7a710e"]
    BB2["Block 2\n0x7a7119\n0x7a7119"]
    BB3["Block 3\n0x7a7110\n0x7a7117"]
    BB4["Block 4\n0x7a711b\n0x7a7123"]
    BB5["Block 5\n0x7a712f\n0x7a7152"]
    BB6["Block 6\n0x7a7164\n0x7a7174"]
    BB7["Block 7\n0x7a717a\n0x7a7181"]
    BB8["Block 8\n0x7a7183\n0x7a71c0"]
    BB9["Block 9\n0x7a71c2\n0x7a71c8"]
    BB10["Block 10\n0x7a7176\n0x7a7178"]
    BB11["Block 11\n0x7a7154\n0x7a7156"]
    BB12["Block 12\n0x7a7158\n0x7a715a"]
    BB13["Block 13\n0x7a7125\n0x7a712a"]
    BB14["Block 14\n0x7a71c5\n0x7a71c8"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB13
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a70d4 | 0x7a70fe | 0 | 2 |
| 1 | 0x7a7104 | 0x7a710e | 1 | 2 |
| 2 | 0x7a7119 | 0x7a7119 | 1 | 1 |
| 3 | 0x7a7110 | 0x7a7117 | 1 | 1 |
| 4 | 0x7a711b | 0x7a7123 | 2 | 2 |
| 5 | 0x7a712f | 0x7a7152 | 1 | 2 |
| 6 | 0x7a7164 | 0x7a7174 | 1 | 2 |
| 7 | 0x7a717a | 0x7a7181 | 1 | 2 |
| 8 | 0x7a7183 | 0x7a71c0 | 2 | 2 |
| 9 | 0x7a71c2 | 0x7a71c8 | 2 | 0 |
| 10 | 0x7a7176 | 0x7a7178 | 1 | 1 |
| 11 | 0x7a7154 | 0x7a7156 | 2 | 2 |
| 12 | 0x7a7158 | 0x7a715a | 1 | 1 |
| 13 | 0x7a7125 | 0x7a712a | 1 | 1 |
| 14 | 0x7a71c5 | 0x7a71c8 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 14 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 5 |
| `param_2` | param | 1 |
| `piVar1` | local | 1 |
| `pvVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x7851ab, 8) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x785202, 8) |
| call_arg | callee: (ram, 0x784bd1, 8) |
| call_arg | callee: (ram, 0x7854e4, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007a70d4["FUN_007a70d4"]
    FUN_007a71cb_caller["FUN_007a71cb"]
    FUN_007a71cb_caller --> FUN_007a70d4
    None_callee[""]
    FUN_007a70d4 --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    FUN_007a70d4 -->|"call"| operator_new_callee
    FUN_007851ab_callee["FUN_007851ab"]
    FUN_007a70d4 -->|"call"| FUN_007851ab_callee
    FUN_00785202_callee["FUN_00785202"]
    FUN_007a70d4 -->|"call"| FUN_00785202_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_007a70d4 -->|"call"| FUN_00784bd1_callee
    FUN_007854e4_callee["FUN_007854e4"]
    FUN_007a70d4 -->|"call"| FUN_007854e4_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a71cb` | `—` | `0x7a71cb` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7a70f9` | Yes | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7a7106` | No | No |  |
| `FUN_007851ab` | `—` | `0x7851ab` | `0x7a7112` | No | No |  |
| `FUN_00785202` | `—` | `0x785202` | `0x7a7146` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7a715a` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x7a716a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a73cc` | FUN_007a71cb | — | UNCONDITIONAL_CALL | Yes | Yes |
