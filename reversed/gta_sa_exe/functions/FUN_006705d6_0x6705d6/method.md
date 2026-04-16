# Function: `FUN_006705d6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6705d6` |
| **Signature** | `undefined FUN_006705d6(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x6705d6\n0x6705f5"]
    BB1["Block 1\n0x67075b\n0x670761"]
    BB2["Block 2\n0x6707d9\n0x6707f1"]
    BB3["Block 3\n0x6707f7\n0x670825"]
    BB4["Block 4\n0x670763\n0x670766"]
    BB5["Block 5\n0x670785\n0x67079d"]
    BB6["Block 6\n0x67079f\n0x6707d6"]
    BB7["Block 7\n0x6705fb\n0x6705fb"]
    BB8["Block 8\n0x6706f2\n0x67070a"]
    BB9["Block 9\n0x67070c\n0x670715"]
    BB10["Block 10\n0x670739\n0x670758"]
    BB11["Block 11\n0x670717\n0x670736"]
    BB12["Block 12\n0x670601\n0x670607"]
    BB13["Block 13\n0x6706b6\n0x6706ce"]
    BB14["Block 14\n0x6706d4\n0x6706ef"]
    BB15["Block 15\n0x67060d\n0x670610"]
    BB16["Block 16\n0x67066b\n0x670683"]
    BB17["Block 17\n0x670689\n0x6706b3"]
    BB18["Block 18\n0x670612\n0x670615"]
    BB19["Block 19\n0x67061b\n0x670633"]
    BB20["Block 20\n0x670639\n0x670668"]
    BB21["Block 21\n0x670772\n0x670782"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB21
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB21
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB21
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB21
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6705d6 | 0x6705f5 | 0 | 2 |
| 1 | 0x67075b | 0x670761 | 1 | 2 |
| 2 | 0x6707d9 | 0x6707f1 | 1 | 2 |
| 3 | 0x6707f7 | 0x670825 | 1 | 0 |
| 4 | 0x670763 | 0x670766 | 1 | 2 |
| 5 | 0x670785 | 0x67079d | 1 | 2 |
| 6 | 0x67079f | 0x6707d6 | 1 | 0 |
| 7 | 0x6705fb | 0x6705fb | 1 | 2 |
| 8 | 0x6706f2 | 0x67070a | 1 | 2 |
| 9 | 0x67070c | 0x670715 | 1 | 2 |
| 10 | 0x670739 | 0x670758 | 1 | 0 |
| 11 | 0x670717 | 0x670736 | 1 | 0 |
| 12 | 0x670601 | 0x670607 | 1 | 2 |
| 13 | 0x6706b6 | 0x6706ce | 1 | 2 |
| 14 | 0x6706d4 | 0x6706ef | 1 | 0 |
| 15 | 0x67060d | 0x670610 | 1 | 2 |
| 16 | 0x67066b | 0x670683 | 1 | 2 |
| 17 | 0x670689 | 0x6706b3 | 1 | 0 |
| 18 | 0x670612 | 0x670615 | 1 | 2 |
| 19 | 0x67061b | 0x670633 | 1 | 2 |
| 20 | 0x670639 | 0x670668 | 1 | 0 |
| 21 | 0x670772 | 0x670782 | 8 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 6 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 14 |
| `pvStack_c` | local | 12 |
| `pvVar3` | local | 2 |
| `uStack_4` | local | 20 |
| `uVar2` | local | 7 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63ce00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63b8c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6402f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6493e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6493e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x66ea30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x668120, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006705d6["FUN_006705d6"]
    FUN_00401102_caller["FUN_00401102"]
    FUN_00401102_caller --> FUN_006705d6
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006705d6 -->|"call"| FUN_0061a5a0_callee
    FUN_0063ce00_callee["FUN_0063ce00"]
    FUN_006705d6 -->|"call"| FUN_0063ce00_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006705d6 -->|"call"| FUN_0061a5a0_callee
    FUN_0063b8c0_callee["FUN_0063b8c0"]
    FUN_006705d6 -->|"call"| FUN_0063b8c0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006705d6 -->|"call"| FUN_0061a5a0_callee
    FUN_006402f0_callee["FUN_006402f0"]
    FUN_006705d6 -->|"call"| FUN_006402f0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006705d6 -->|"call"| FUN_0061a5a0_callee
    FUN_006493e0_callee["FUN_006493e0"]
    FUN_006705d6 -->|"call"| FUN_006493e0_callee
    FUN_006493e0_callee["FUN_006493e0"]
    FUN_006705d6 -->|"call"| FUN_006493e0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006705d6 -->|"call"| FUN_0061a5a0_callee
    FUN_0066ea30_callee["FUN_0066ea30"]
    FUN_006705d6 -->|"call"| FUN_0066ea30_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006705d6 -->|"call"| FUN_0061a5a0_callee
    FUN_00668120_callee["FUN_00668120"]
    FUN_006705d6 -->|"call"| FUN_00668120_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401102` | `—` | `0x401102` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x67061d` | No | No |  |
| `FUN_0063ce00` | `—` | `0x63ce00` | `0x670653` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x67066d` | No | No |  |
| `FUN_0063b8c0` | `—` | `0x63b8c0` | `0x67069e` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6706b8` | No | No |  |
| `FUN_006402f0` | `—` | `0x6402f0` | `0x6706da` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6706f4` | No | No |  |
| `FUN_006493e0` | `—` | `0x6493e0` | `0x670721` | No | No |  |
| `FUN_006493e0` | `—` | `0x6493e0` | `0x670743` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x670787` | No | No |  |
| `FUN_0066ea30` | `—` | `0x66ea30` | `0x6707c1` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6707db` | No | No |  |
| `FUN_00668120` | `—` | `0x668120` | `0x670810` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401108` | FUN_00401102 | — | UNCONDITIONAL_CALL | Yes | Yes |
