# Function: `FUN_004ea675`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ea675` |
| **Signature** | `undefined FUN_004ea675(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x4ea675\n0x4ea681"]
    BB1["Block 1\n0x4ea90f\n0x4ea914"]
    BB2["Block 2\n0x4ea80a\n0x4ea811"]
    BB3["Block 3\n0x4ea817\n0x4ea84c"]
    BB4["Block 4\n0x4ea688\n0x4ea68f"]
    BB5["Block 5\n0x4ea691\n0x4ea6c6"]
    BB6["Block 6\n0x4ea6c9\n0x4ea72d"]
    BB7["Block 7\n0x4ea84d\n0x4ea86e"]
    BB8["Block 8\n0x4ea732\n0x4ea739"]
    BB9["Block 9\n0x4ea73f\n0x4ea807"]
    BB10["Block 10\n0x4ea8db\n0x4ea8e1"]
    BB11["Block 11\n0x4ea8e3\n0x4ea8fe"]
    BB12["Block 12\n0x4ea908\n0x4ea914"]
    BB13["Block 13\n0x4ea8ad\n0x4ea8d8"]
    BB14["Block 14\n0x4ea871\n0x4ea877"]
    BB15["Block 15\n0x4ea87d\n0x4ea898"]
    BB16["Block 16\n0x4ea89a\n0x4ea8aa"]
    BB17["Block 17\n0x4ea900\n0x4ea905"]
    BB0 -->|"switch case"| BB14
    BB0 -->|"switch case"| BB13
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB2 -->|"branch false"| BB17
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
    BB8 -->|"branch false"| BB17
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ea675 | 0x4ea681 | 0 | 7 |
| 1 | 0x4ea90f | 0x4ea914 | 1 | 0 |
| 2 | 0x4ea80a | 0x4ea811 | 1 | 2 |
| 3 | 0x4ea817 | 0x4ea84c | 1 | 1 |
| 4 | 0x4ea688 | 0x4ea68f | 1 | 2 |
| 5 | 0x4ea691 | 0x4ea6c6 | 1 | 0 |
| 6 | 0x4ea6c9 | 0x4ea72d | 1 | 1 |
| 7 | 0x4ea84d | 0x4ea86e | 2 | 0 |
| 8 | 0x4ea732 | 0x4ea739 | 1 | 2 |
| 9 | 0x4ea73f | 0x4ea807 | 1 | 0 |
| 10 | 0x4ea8db | 0x4ea8e1 | 1 | 2 |
| 11 | 0x4ea8e3 | 0x4ea8fe | 1 | 2 |
| 12 | 0x4ea908 | 0x4ea914 | 1 | 0 |
| 13 | 0x4ea8ad | 0x4ea8d8 | 1 | 0 |
| 14 | 0x4ea871 | 0x4ea877 | 1 | 2 |
| 15 | 0x4ea87d | 0x4ea898 | 1 | 2 |
| 16 | 0x4ea89a | 0x4ea8aa | 1 | 0 |
| 17 | 0x4ea900 | 0x4ea905 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `cVar5` | local | 3 |
| `iVar3` | local | 5 |
| `iVar6` | local | 1 |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_4` | param | 1 |
| `uVar2` | local | 3 |
| `uVar4` | local | 10 |
| `uVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_4 | int |
| parameter | param_2 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f3250, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4ea270, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4ea270, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4ea270, 8) |
| global_write | addr: (unique, 0x7400, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_004ea675["FUN_004ea675"]
    FUN_004020d0_caller["FUN_004020d0"]
    FUN_004020d0_caller --> FUN_004ea675
    FUN_004f3250_callee["FUN_004f3250"]
    FUN_004ea675 -->|"call"| FUN_004f3250_callee
    FUN_004ea270_callee["FUN_004ea270"]
    FUN_004ea675 -->|"call"| FUN_004ea270_callee
    FUN_004ea270_callee["FUN_004ea270"]
    FUN_004ea675 -->|"call"| FUN_004ea270_callee
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004ea675 -->|"call"| FUN_004d9c10_callee
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004ea675 -->|"call"| FUN_004d9c10_callee
    FUN_004ea270_callee["FUN_004ea270"]
    FUN_004ea675 -->|"call"| FUN_004ea270_callee
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004ea675 -->|"call"| FUN_004d9c10_callee
    FUN_004e94c0_callee["FUN_004e94c0"]
    FUN_004ea675 -->|"call"| FUN_004e94c0_callee
    FUN_004e9570_callee["FUN_004e9570"]
    FUN_004ea675 -->|"call"| FUN_004e9570_callee
    FUN_004ea2d0_callee["FUN_004ea2d0"]
    FUN_004ea675 -->|"call"| FUN_004ea2d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004020d0` | `—` | `0x4020d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f3250` | `—` | `0x4f3250` | `0x4ea696` | No | No |  |
| `FUN_004ea270` | `—` | `0x4ea270` | `0x4ea6ca` | No | No |  |
| `FUN_004ea270` | `—` | `0x4ea270` | `0x4ea741` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4ea776` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4ea7e5` | No | No |  |
| `FUN_004ea270` | `—` | `0x4ea270` | `0x4ea818` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4ea84d` | No | No |  |
| `FUN_004e94c0` | `—` | `0x4e94c0` | `0x4ea87e` | No | No |  |
| `FUN_004e9570` | `—` | `0x4e9570` | `0x4ea8b2` | No | No |  |
| `FUN_004ea2d0` | `—` | `0x4ea2d0` | `0x4ea8e4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4020d5` | FUN_004020d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
