# Function: `FUN_00642e88`

| Property | Value |
| -------- | ----- |
| **Address** | `0x642e88` |
| **Signature** | `undefined FUN_00642e88(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x642e88\n0x642e93"]
    BB1["Block 1\n0x642e99\n0x642ea0"]
    BB2["Block 2\n0x642ea6\n0x642ebb"]
    BB3["Block 3\n0x642ec1\n0x642ecf"]
    BB4["Block 4\n0x642ed5\n0x642ee2"]
    BB5["Block 5\n0x642ee8\n0x642eee"]
    BB6["Block 6\n0x642ef0\n0x642ef4"]
    BB7["Block 7\n0x642ef6\n0x642ef8"]
    BB8["Block 8\n0x642efd\n0x642f07"]
    BB9["Block 9\n0x642f09\n0x642f09"]
    BB10["Block 10\n0x642f0e\n0x642f13"]
    BB11["Block 11\n0x642f1a\n0x642f1a"]
    BB12["Block 12\n0x642f15\n0x642f18"]
    BB13["Block 13\n0x642f1d\n0x642f61"]
    BB14["Block 14\n0x642f63\n0x642f67"]
    BB15["Block 15\n0x642f69\n0x642f69"]
    BB16["Block 16\n0x642f6c\n0x642f71"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB16
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB16
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x642e88 | 0x642e93 | 0 | 2 |
| 1 | 0x642e99 | 0x642ea0 | 1 | 2 |
| 2 | 0x642ea6 | 0x642ebb | 1 | 2 |
| 3 | 0x642ec1 | 0x642ecf | 1 | 2 |
| 4 | 0x642ed5 | 0x642ee2 | 1 | 2 |
| 5 | 0x642ee8 | 0x642eee | 1 | 2 |
| 6 | 0x642ef0 | 0x642ef4 | 1 | 2 |
| 7 | 0x642ef6 | 0x642ef8 | 1 | 1 |
| 8 | 0x642efd | 0x642f07 | 2 | 2 |
| 9 | 0x642f09 | 0x642f09 | 1 | 1 |
| 10 | 0x642f0e | 0x642f13 | 2 | 2 |
| 11 | 0x642f1a | 0x642f1a | 1 | 1 |
| 12 | 0x642f15 | 0x642f18 | 1 | 1 |
| 13 | 0x642f1d | 0x642f61 | 2 | 2 |
| 14 | 0x642f63 | 0x642f67 | 1 | 2 |
| 15 | 0x642f69 | 0x642f69 | 1 | 1 |
| 16 | 0x642f6c | 0x642f71 | 9 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar5` | local | 1 |
| `iVar3` | local | 4 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `in_stack_0000001c` | local | 9 |
| `in_stack_00000020` | local | 8 |
| `puVar4` | local | 3 |
| `uVar2` | local | 1 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x63c900, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x406da0, 8) |
| call_arg | callee: (ram, 0x6428c0, 8) |
| call_arg | callee: (ram, 0x642ae0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00642e88["FUN_00642e88"]
    FUN_004012db_caller["FUN_004012db"]
    FUN_004012db_caller --> FUN_00642e88
    FUN_00681740_callee["FUN_00681740"]
    FUN_00642e88 -->|"call"| FUN_00681740_callee
    FUN_0063c900_callee["FUN_0063c900"]
    FUN_00642e88 -->|"call"| FUN_0063c900_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_00642e88 -->|"call"| FUN_0040fe60_callee
    FUN_00406da0_callee["FUN_00406da0"]
    FUN_00642e88 -->|"call"| FUN_00406da0_callee
    FUN_006428c0_callee["FUN_006428c0"]
    FUN_00642e88 -->|"call"| FUN_006428c0_callee
    FUN_00642ae0_callee["FUN_00642ae0"]
    FUN_00642e88 -->|"call"| FUN_00642ae0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004012db` | `—` | `0x4012db` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00681740` | `—` | `0x681740` | `0x642eb4` | No | No |  |
| `FUN_0063c900` | `—` | `0x63c900` | `0x642ef8` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x642f26` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x642f32` | No | No |  |
| `FUN_006428c0` | `—` | `0x6428c0` | `0x642f48` | No | No |  |
| `FUN_00642ae0` | `—` | `0x642ae0` | `0x642f52` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4012e1` | FUN_004012db | — | UNCONDITIONAL_CALL | Yes | Yes |
