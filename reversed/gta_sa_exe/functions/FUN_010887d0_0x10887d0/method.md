# Function: `FUN_010887d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x10887d0` |
| **Signature** | `undefined FUN_010887d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x10887d0\n0x10887f9"]
    BB1["Block 1\n0x108892e\n0x1088935"]
    BB2["Block 2\n0x108894d\n0x1088963"]
    BB3["Block 3\n0x1088937\n0x1088945"]
    BB4["Block 4\n0x1088947\n0x1088963"]
    BB5["Block 5\n0x10887ff\n0x1088806"]
    BB6["Block 6\n0x108880c\n0x108882b"]
    BB7["Block 7\n0x10888a3\n0x1088963"]
    BB8["Block 8\n0x108882d\n0x1088831"]
    BB9["Block 9\n0x108883d\n0x1088963"]
    BB10["Block 10\n0x1088833\n0x1088963"]
    BB11["Block 11\n0x1088906\n0x1088926"]
    BB12["Block 12\n0x1088928\n0x1088963"]
    BB13["Block 13\n0x1088951\n0x1088963"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x10887d0 | 0x10887f9 | 0 | 2 |
| 1 | 0x108892e | 0x1088935 | 1 | 2 |
| 2 | 0x108894d | 0x1088963 | 1 | 0 |
| 3 | 0x1088937 | 0x1088945 | 1 | 2 |
| 4 | 0x1088947 | 0x1088963 | 1 | 0 |
| 5 | 0x10887ff | 0x1088806 | 1 | 2 |
| 6 | 0x108880c | 0x108882b | 1 | 2 |
| 7 | 0x10888a3 | 0x1088963 | 1 | 0 |
| 8 | 0x108882d | 0x1088831 | 1 | 2 |
| 9 | 0x108883d | 0x1088963 | 1 | 0 |
| 10 | 0x1088833 | 0x1088963 | 1 | 0 |
| 11 | 0x1088906 | 0x1088926 | 1 | 2 |
| 12 | 0x1088928 | 0x1088963 | 1 | 0 |
| 13 | 0x1088951 | 0x1088963 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_18` | local | 4 |
| `iStack_1c` | local | 9 |
| `iVar1` | local | 4 |
| `param_1` | param | 1 |
| `puStack_c` | local | 17 |
| `pvStack_10` | local | 18 |
| `uStack_14` | local | 17 |
| `uStack_8` | local | 21 |
| `uVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1088080, 8) |
| call_arg | callee: (ram, 0x1088030, 8) |
| call_arg | callee: (ram, 0x1153e60, 8) |
| call_arg | callee: (ram, 0xd42400, 8) |
| call_arg | callee: (ram, 0xd42660, 8) |
| call_arg | callee: (ram, 0xd582d0, 8) |
| call_arg | callee: (ram, 0xd42820, 8) |
| call_arg | callee: (ram, 0xd42400, 8) |
| call_arg | callee: (ram, 0xd42660, 8) |
| call_arg | callee: (ram, 0xd582d0, 8) |
| call_arg | callee: (ram, 0xd42820, 8) |
| call_arg | callee: (ram, 0x1088030, 8) |
| call_arg | callee: (ram, 0x1088030, 8) |
| call_arg | callee: (ram, 0x1089030, 8) |
| call_arg | callee: (ram, 0x1088090, 8) |
| call_arg | callee: (ram, 0x1088ee0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_010887d0["FUN_010887d0"]
    FUN_010880a0_caller["FUN_010880a0"]
    FUN_010880a0_caller --> FUN_010887d0
    FUN_01088080_callee["FUN_01088080"]
    FUN_010887d0 -->|"call"| FUN_01088080_callee
    FUN_01088030_callee["FUN_01088030"]
    FUN_010887d0 -->|"call"| FUN_01088030_callee
    FUN_01153e60_callee["FUN_01153e60"]
    FUN_010887d0 -->|"call"| FUN_01153e60_callee
    FUN_00d42400_callee["FUN_00d42400"]
    FUN_010887d0 -->|"call"| FUN_00d42400_callee
    FUN_00d42660_callee["FUN_00d42660"]
    FUN_010887d0 -->|"call"| FUN_00d42660_callee
    FUN_00d582d0_callee["FUN_00d582d0"]
    FUN_010887d0 -->|"call"| FUN_00d582d0_callee
    FUN_00d42820_callee["FUN_00d42820"]
    FUN_010887d0 -->|"call"| FUN_00d42820_callee
    FUN_00d42400_callee["FUN_00d42400"]
    FUN_010887d0 -->|"call"| FUN_00d42400_callee
    FUN_00d42660_callee["FUN_00d42660"]
    FUN_010887d0 -->|"call"| FUN_00d42660_callee
    FUN_00d582d0_callee["FUN_00d582d0"]
    FUN_010887d0 -->|"call"| FUN_00d582d0_callee
    FUN_00d42820_callee["FUN_00d42820"]
    FUN_010887d0 -->|"call"| FUN_00d42820_callee
    FUN_01088030_callee["FUN_01088030"]
    FUN_010887d0 -->|"call"| FUN_01088030_callee
    FUN_01088030_callee["FUN_01088030"]
    FUN_010887d0 -->|"call"| FUN_01088030_callee
    FUN_01089030_callee["FUN_01089030"]
    FUN_010887d0 -->|"call"| FUN_01089030_callee
    FUN_01088090_callee["FUN_01088090"]
    FUN_010887d0 -->|"call"| FUN_01088090_callee
    FUN_01088ee0_callee["FUN_01088ee0"]
    FUN_010887d0 -->|"call"| FUN_01088ee0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010880a0` | `—` | `0x10880a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01088080` | `—` | `0x1088080` | `0x10887f2` | No | No |  |
| `FUN_01088030` | `—` | `0x1088030` | `0x1088816` | No | No |  |
| `FUN_01153e60` | `—` | `0x1153e60` | `0x108881c` | No | No |  |
| `FUN_00d42400` | `—` | `0xd42400` | `0x1088855` | No | No |  |
| `FUN_00d42660` | `—` | `0xd42660` | `0x108887c` | No | No |  |
| `FUN_00d582d0` | `—` | `0xd582d0` | `0x1088882` | No | No |  |
| `FUN_00d42820` | `—` | `0xd42820` | `0x1088897` | No | No |  |
| `FUN_00d42400` | `—` | `0xd42400` | `0x10888bb` | No | No |  |
| `FUN_00d42660` | `—` | `0xd42660` | `0x10888e2` | No | No |  |
| `FUN_00d582d0` | `—` | `0xd582d0` | `0x10888e8` | No | No |  |
| `FUN_00d42820` | `—` | `0xd42820` | `0x10888fd` | No | No |  |
| `FUN_01088030` | `—` | `0x1088030` | `0x1088910` | No | No |  |
| `FUN_01088030` | `—` | `0x1088030` | `0x1088916` | No | No |  |
| `FUN_01089030` | `—` | `0x1089030` | `0x108891c` | No | No |  |
| `FUN_01088090` | `—` | `0x1088090` | `0x108892e` | No | No |  |
| `FUN_01088ee0` | `—` | `0x1088ee0` | `0x108893b` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1088182` | FUN_010880a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10881e4` | FUN_010880a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
