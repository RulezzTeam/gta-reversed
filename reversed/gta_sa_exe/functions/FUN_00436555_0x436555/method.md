# Function: `FUN_00436555`

| Property | Value |
| -------- | ----- |
| **Address** | `0x436555` |
| **Signature** | `undefined FUN_00436555(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x436555\n0x43655a"]
    BB1["Block 1\n0x436560\n0x436568"]
    BB2["Block 2\n0x43656e\n0x436571"]
    BB3["Block 3\n0x4369d7\n0x436a18"]
    BB4["Block 4\n0x436577\n0x43657a"]
    BB5["Block 5\n0x436580\n0x4365a2"]
    BB6["Block 6\n0x4365a4\n0x4365a4"]
    BB7["Block 7\n0x4365a6\n0x4365a8"]
    BB8["Block 8\n0x4365aa\n0x4365b6"]
    BB9["Block 9\n0x4365b9\n0x4365c0"]
    BB10["Block 10\n0x4365c6\n0x4365d6"]
    BB11["Block 11\n0x4365d8\n0x4365d8"]
    BB12["Block 12\n0x4365de\n0x436751"]
    BB13["Block 13\n0x436753\n0x43676b"]
    BB14["Block 14\n0x43676f\n0x4369b4"]
    BB15["Block 15\n0x4369ba\n0x4369d6"]
    BB16["Block 16\n0x436a81\n0x436a86"]
    BB17["Block 17\n0x436a81\n0x436a86"]
    BB18["Block 18\n0x436a19\n0x436a60"]
    BB19["Block 19\n0x436a62\n0x436a7b"]
    BB20["Block 20\n0x436a81\n0x436a86"]
    BB0 -->|"branch false"| BB20
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB18
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB18
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB20
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x436555 | 0x43655a | 0 | 2 |
| 1 | 0x436560 | 0x436568 | 1 | 2 |
| 2 | 0x43656e | 0x436571 | 1 | 2 |
| 3 | 0x4369d7 | 0x436a18 | 1 | 0 |
| 4 | 0x436577 | 0x43657a | 1 | 2 |
| 5 | 0x436580 | 0x4365a2 | 1 | 2 |
| 6 | 0x4365a4 | 0x4365a4 | 1 | 2 |
| 7 | 0x4365a6 | 0x4365a8 | 1 | 2 |
| 8 | 0x4365aa | 0x4365b6 | 2 | 1 |
| 9 | 0x4365b9 | 0x4365c0 | 3 | 2 |
| 10 | 0x4365c6 | 0x4365d6 | 1 | 2 |
| 11 | 0x4365d8 | 0x4365d8 | 1 | 1 |
| 12 | 0x4365de | 0x436751 | 2 | 2 |
| 13 | 0x436753 | 0x43676b | 1 | 1 |
| 14 | 0x43676f | 0x4369b4 | 2 | 2 |
| 15 | 0x4369ba | 0x4369d6 | 1 | 0 |
| 16 | 0x436a81 | 0x436a86 | 1 | 0 |
| 17 | 0x436a81 | 0x436a86 | 1 | 0 |
| 18 | 0x436a19 | 0x436a60 | 2 | 2 |
| 19 | 0x436a62 | 0x436a7b | 1 | 1 |
| 20 | 0x436a81 | 0x436a86 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `fStack0000000c` | local | 3 |
| `fVar11` | local | 2 |
| `fVar4` | local | 3 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `fVar8` | local | 1 |
| `iVar10` | local | 2 |
| `in_EAX` | local | 1 |
| `in_stack_00000028` | local | 1 |
| `in_stack_0000002c` | local | 1 |
| `in_stack_00000030` | local | 1 |
| `in_stack_00000034` | local | 15 |
| `in_stack_00000038` | local | 15 |
| `in_stack_0000003c` | local | 15 |
| `in_stack_00000040` | local | 13 |
| `in_stack_00000044` | local | 13 |
| `in_stack_00000048` | local | 13 |
| `in_stack_0000004c` | local | 13 |
| `in_stack_00000050` | local | 13 |
| `in_stack_00000054` | local | 13 |
| `in_stack_00000058` | local | 13 |
| `in_stack_0000005c` | local | 13 |
| `in_stack_00000060` | local | 13 |
| `in_stack_0000006c` | local | 13 |
| `in_stack_00000074` | local | 17 |
| `uVar2` | local | 2 |
| `uVar3` | local | 2 |
| `uVar9` | local | 2 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x434790, 8) |
| call_arg | callee: (ram, 0x432b10, 8) |
| call_arg | callee: (ram, 0x44db00, 8) |
| call_arg | callee: (ram, 0x44db00, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x43c900, 8) |
| call_arg | callee: (ram, 0x42ec90, 8) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x41b980, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x41b980, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00436555["FUN_00436555"]
    FUN_00401284_caller["FUN_00401284"]
    FUN_00401284_caller --> FUN_00436555
    FUN_00434790_callee["FUN_00434790"]
    FUN_00436555 -->|"call"| FUN_00434790_callee
    FUN_00432b10_callee["FUN_00432b10"]
    FUN_00436555 -->|"call"| FUN_00432b10_callee
    FUN_0044db00_callee["FUN_0044db00"]
    FUN_00436555 -->|"call"| FUN_0044db00_callee
    FUN_0044db00_callee["FUN_0044db00"]
    FUN_00436555 -->|"call"| FUN_0044db00_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00436555 -->|"call"| FUN_0059c910_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00436555 -->|"call"| FUN_0059c910_callee
    FUN_0043c900_callee["FUN_0043c900"]
    FUN_00436555 -->|"call"| FUN_0043c900_callee
    FUN_0042ec90_callee["FUN_0042ec90"]
    FUN_00436555 -->|"call"| FUN_0042ec90_callee
    FUN_0041b980_callee["FUN_0041b980"]
    FUN_00436555 -->|"call"| FUN_0041b980_callee
    FUN_0041b980_callee["FUN_0041b980"]
    FUN_00436555 -->|"call"| FUN_0041b980_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401284` | `—` | `0x401284` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00434790` | `—` | `0x434790` | `0x436581` | No | No |  |
| `FUN_00432b10` | `—` | `0x432b10` | `0x4365ab` | No | No |  |
| `FUN_0044db00` | `—` | `0x44db00` | `0x4366f2` | No | No |  |
| `FUN_0044db00` | `—` | `0x44db00` | `0x43672c` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x436827` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x436830` | No | No |  |
| `FUN_0043c900` | `—` | `0x43c900` | `0x43695b` | No | No |  |
| `FUN_0042ec90` | `—` | `0x42ec90` | `0x436974` | No | No |  |
| `FUN_0041b980` | `—` | `0x41b980` | `0x436a0e` | No | No |  |
| `FUN_0041b980` | `—` | `0x41b980` | `0x436a50` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40128a` | FUN_00401284 | — | UNCONDITIONAL_CALL | Yes | Yes |
