# Function: `FUN_005dcd80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dcd80` |
| **Signature** | `undefined FUN_005dcd80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5dcd80\n0x5dcd98"]
    BB1["Block 1\n0x5dcd9a\n0x5dcda4"]
    BB2["Block 2\n0x5dcdaf\n0x5dcdd0"]
    BB3["Block 3\n0x5dcedd\n0x5dcef0"]
    BB4["Block 4\n0x5dcdd6\n0x5dcdde"]
    BB5["Block 5\n0x5dcef3\n0x5dcefc"]
    BB6["Block 6\n0x5dcde4\n0x5dcdec"]
    BB7["Block 7\n0x5dcdf0\n0x5dce2e"]
    BB8["Block 8\n0x5dce30\n0x5dce3e"]
    BB9["Block 9\n0x5dce43\n0x5dce9a"]
    BB10["Block 10\n0x5dce9c\n0x5dceb6"]
    BB11["Block 11\n0x5dceb9\n0x5dcecd"]
    BB12["Block 12\n0x5dced3\n0x5dcedc"]
    BB13["Block 13\n0x5dcda6\n0x5dcdae"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dcd80 | 0x5dcd98 | 0 | 2 |
| 1 | 0x5dcd9a | 0x5dcda4 | 1 | 2 |
| 2 | 0x5dcdaf | 0x5dcdd0 | 1 | 2 |
| 3 | 0x5dcedd | 0x5dcef0 | 1 | 1 |
| 4 | 0x5dcdd6 | 0x5dcdde | 1 | 2 |
| 5 | 0x5dcef3 | 0x5dcefc | 2 | 0 |
| 6 | 0x5dcde4 | 0x5dcdec | 1 | 1 |
| 7 | 0x5dcdf0 | 0x5dce2e | 2 | 2 |
| 8 | 0x5dce30 | 0x5dce3e | 1 | 1 |
| 9 | 0x5dce43 | 0x5dce9a | 2 | 2 |
| 10 | 0x5dce9c | 0x5dceb6 | 1 | 1 |
| 11 | 0x5dceb9 | 0x5dcecd | 2 | 2 |
| 12 | 0x5dced3 | 0x5dcedc | 1 | 0 |
| 13 | 0x5dcda6 | 0x5dcdae | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iStack_5c` | local | 3 |
| `iStack_60` | local | 3 |
| `iVar1` | local | 1 |
| `iVar3` | local | 2 |
| `iVar4` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_34` | local | 10 |
| `uStack_38` | local | 10 |
| `uStack_3c` | local | 10 |
| `uStack_40` | local | 10 |
| `uStack_44` | local | 10 |
| `uStack_48` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x535300, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5dbf20, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54eef0, 8) |
| call_arg | callee: (ram, 0x40ede0, 8) |
| call_arg | callee: (ram, 0x40ee20, 8) |
| call_arg | callee: (ram, 0x40fcf0, 8) |
| call_arg | callee: (ram, 0x4120c0, 8) |
| call_arg | callee: (ram, 0x5dc8b0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5dc8b0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005dcd80["FUN_005dcd80"]
    FUN_005dcf30_caller["FUN_005dcf30"]
    FUN_005dcf30_caller --> FUN_005dcd80
    FUN_005dcfa0_caller["FUN_005dcfa0"]
    FUN_005dcfa0_caller --> FUN_005dcd80
    FUN_00535300_callee["FUN_00535300"]
    FUN_005dcd80 -->|"call"| FUN_00535300_callee
    FUN_005dbf20_callee["FUN_005dbf20"]
    FUN_005dcd80 -->|"call"| FUN_005dbf20_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_005dcd80 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_005dcd80 -->|"call"| FUN_0054f1b0_callee
    FUN_0054eef0_callee["FUN_0054eef0"]
    FUN_005dcd80 -->|"call"| FUN_0054eef0_callee
    thunk_FUN_01563af0_callee["thunk_FUN_01563af0"]
    FUN_005dcd80 -->|"call"| thunk_FUN_01563af0_callee
    FUN_0040ee20_callee["FUN_0040ee20"]
    FUN_005dcd80 -->|"call"| FUN_0040ee20_callee
    thunk_FUN_01567080_callee["thunk_FUN_01567080"]
    FUN_005dcd80 -->|"call"| thunk_FUN_01567080_callee
    FUN_004120c0_callee["FUN_004120c0"]
    FUN_005dcd80 -->|"call"| FUN_004120c0_callee
    FUN_005dc8b0_callee["FUN_005dc8b0"]
    FUN_005dcd80 -->|"call"| FUN_005dc8b0_callee
    FUN_005dc8b0_callee["FUN_005dc8b0"]
    FUN_005dcd80 -->|"call"| FUN_005dc8b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005dcf30` | `—` | `0x5dcf30` |
| `FUN_005dcfa0` | `—` | `0x5dcfa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00535300` | `—` | `0x535300` | `0x5dcd8e` | No | No |  |
| `FUN_005dbf20` | `—` | `0x5dbf20` | `0x5dcdc3` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x5dce32` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x5dce3e` | No | No |  |
| `FUN_0054eef0` | `—` | `0x54eef0` | `0x5dce53` | No | No |  |
| `thunk_FUN_01563af0` | `—` | `0x40ede0` | `0x5dce69` | No | Yes | FUN_01563af0 |
| `FUN_0040ee20` | `—` | `0x40ee20` | `0x5dce72` | No | No |  |
| `thunk_FUN_01567080` | `—` | `0x40fcf0` | `0x5dce81` | No | Yes | FUN_01567080 |
| `FUN_004120c0` | `—` | `0x4120c0` | `0x5dce90` | No | No |  |
| `FUN_005dc8b0` | `—` | `0x5dc8b0` | `0x5dceb1` | No | No |  |
| `FUN_005dc8b0` | `—` | `0x5dc8b0` | `0x5dceeb` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5dcf87` | FUN_005dcf30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd023` | FUN_005dcfa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
