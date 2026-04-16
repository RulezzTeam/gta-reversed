# Function: `FUN_00507759`

| Property | Value |
| -------- | ----- |
| **Address** | `0x507759` |
| **Signature** | `undefined FUN_00507759(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x507759\n0x507771"]
    BB1["Block 1\n0x507773\n0x50777a"]
    BB2["Block 2\n0x50777c\n0x507787"]
    BB3["Block 3\n0x50778c\n0x5077ae"]
    BB4["Block 4\n0x5077b0\n0x5077b3"]
    BB5["Block 5\n0x5077bb\n0x5077c0"]
    BB6["Block 6\n0x5077c2\n0x5077c5"]
    BB7["Block 7\n0x5077c7\n0x5077d7"]
    BB8["Block 8\n0x5077d9\n0x5077e4"]
    BB9["Block 9\n0x5077b5\n0x5077b9"]
    BB10["Block 10\n0x5077e9\n0x507816"]
    BB11["Block 11\n0x507818\n0x50781e"]
    BB12["Block 12\n0x507823\n0x507835"]
    BB13["Block 13\n0x507837\n0x50783e"]
    BB14["Block 14\n0x507852\n0x507870"]
    BB15["Block 15\n0x507840\n0x50784c"]
    BB16["Block 16\n0x507875\n0x507875"]
    BB17["Block 17\n0x50784e\n0x507850"]
    BB18["Block 18\n0x50787a\n0x50789b"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x507759 | 0x507771 | 0 | 2 |
| 1 | 0x507773 | 0x50777a | 1 | 2 |
| 2 | 0x50777c | 0x507787 | 1 | 1 |
| 3 | 0x50778c | 0x5077ae | 3 | 2 |
| 4 | 0x5077b0 | 0x5077b3 | 1 | 2 |
| 5 | 0x5077bb | 0x5077c0 | 2 | 2 |
| 6 | 0x5077c2 | 0x5077c5 | 1 | 2 |
| 7 | 0x5077c7 | 0x5077d7 | 1 | 2 |
| 8 | 0x5077d9 | 0x5077e4 | 1 | 1 |
| 9 | 0x5077b5 | 0x5077b9 | 1 | 1 |
| 10 | 0x5077e9 | 0x507816 | 5 | 2 |
| 11 | 0x507818 | 0x50781e | 1 | 1 |
| 12 | 0x507823 | 0x507835 | 2 | 2 |
| 13 | 0x507837 | 0x50783e | 1 | 2 |
| 14 | 0x507852 | 0x507870 | 2 | 1 |
| 15 | 0x507840 | 0x50784c | 1 | 2 |
| 16 | 0x507875 | 0x507875 | 2 | 1 |
| 17 | 0x50784e | 0x507850 | 1 | 1 |
| 18 | 0x50787a | 0x50789b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 2 |
| `uVar3` | local | 4 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4dd4a0, 8) |
| call_arg | callee: (ram, 0x4dd4a0, 8) |
| call_arg | callee: (ram, 0x4d8f60, 8) |
| call_arg | callee: (ram, 0x4d8820, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4e9800, 8) |
| call_arg | callee: (ram, 0x4f4ed0, 8) |
| call_arg | callee: (ram, 0x4eb550, 8) |
| call_arg | callee: (ram, 0x4dbfb0, 8) |
| call_arg | callee: (ram, 0x4d76c0, 8) |
| call_arg | callee: (ram, 0x4eb9a0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x4df210, 8) |
| call_arg | callee: (ram, 0x4da2c0, 8) |
| call_arg | callee: (ram, 0x4d9550, 8) |
| call_arg | callee: (ram, 0x4d9560, 8) |
| call_arg | callee: (ram, 0x4d95b0, 8) |
| call_arg | callee: (ram, 0x4ec900, 8) |
| call_arg | callee: (ram, 0x4e3710, 8) |
| call_arg | callee: (ram, 0x4f0000, 8) |
| call_arg | callee: (ram, 0x4e7630, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00507759["FUN_00507759"]
    FUN_0040139b_caller["FUN_0040139b"]
    FUN_0040139b_caller --> FUN_00507759
    FUN_004dd4a0_callee["FUN_004dd4a0"]
    FUN_00507759 -->|"call"| FUN_004dd4a0_callee
    FUN_004dd4a0_callee["FUN_004dd4a0"]
    FUN_00507759 -->|"call"| FUN_004dd4a0_callee
    FUN_004d8f60_callee["FUN_004d8f60"]
    FUN_00507759 -->|"call"| FUN_004d8f60_callee
    FUN_004d8820_callee["FUN_004d8820"]
    FUN_00507759 -->|"call"| FUN_004d8820_callee
    FUN_004e9800_callee["FUN_004e9800"]
    FUN_00507759 -->|"call"| FUN_004e9800_callee
    thunk_FUN_00405b0e_callee["thunk_FUN_00405b0e"]
    FUN_00507759 -->|"call"| thunk_FUN_00405b0e_callee
    thunk_FUN_004eb557_callee["thunk_FUN_004eb557"]
    FUN_00507759 -->|"call"| thunk_FUN_004eb557_callee
    FUN_004dbfb0_callee["FUN_004dbfb0"]
    FUN_00507759 -->|"call"| FUN_004dbfb0_callee
    FUN_004d76c0_callee["FUN_004d76c0"]
    FUN_00507759 -->|"call"| FUN_004d76c0_callee
    FUN_004eb9a0_callee["FUN_004eb9a0"]
    FUN_00507759 -->|"call"| FUN_004eb9a0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00507759 -->|"call"| FUN_0056e210_callee
    FUN_004df210_callee["FUN_004df210"]
    FUN_00507759 -->|"call"| FUN_004df210_callee
    FUN_004da2c0_callee["FUN_004da2c0"]
    FUN_00507759 -->|"call"| FUN_004da2c0_callee
    FUN_004d9550_callee["FUN_004d9550"]
    FUN_00507759 -->|"call"| FUN_004d9550_callee
    FUN_004d9560_callee["FUN_004d9560"]
    FUN_00507759 -->|"call"| FUN_004d9560_callee
    FUN_004d95b0_callee["FUN_004d95b0"]
    FUN_00507759 -->|"call"| FUN_004d95b0_callee
    FUN_004ec900_callee["FUN_004ec900"]
    FUN_00507759 -->|"call"| FUN_004ec900_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040139b` | `—` | `0x40139b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004dd4a0` | `—` | `0x4dd4a0` | `0x507765` | No | No |  |
| `FUN_004dd4a0` | `—` | `0x4dd4a0` | `0x507787` | No | No |  |
| `FUN_004d8f60` | `—` | `0x4d8f60` | `0x507791` | No | No |  |
| `FUN_004d8820` | `—` | `0x4d8820` | `0x5077a6` | No | No |  |
| `FUN_004e9800` | `—` | `0x4e9800` | `0x5077d0` | No | No |  |
| `thunk_FUN_00405b0e` | `—` | `0x4f4ed0` | `0x5077d9` | No | Yes | FUN_00405b0e |
| `thunk_FUN_004eb557` | `—` | `0x4eb550` | `0x5077e4` | No | Yes | FUN_004eb557 |
| `FUN_004dbfb0` | `—` | `0x4dbfb0` | `0x5077ef` | No | No |  |
| `FUN_004d76c0` | `—` | `0x4d76c0` | `0x5077fa` | No | No |  |
| `FUN_004eb9a0` | `—` | `0x4eb9a0` | `0x507805` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x50780c` | No | No |  |
| `FUN_004df210` | `—` | `0x4df210` | `0x50781e` | No | No |  |
| `FUN_004da2c0` | `—` | `0x4da2c0` | `0x507829` | No | No |  |
| `FUN_004d9550` | `—` | `0x4d9550` | `0x50785c` | No | No |  |
| `FUN_004d9560` | `—` | `0x4d9560` | `0x50786b` | No | No |  |
| `FUN_004d95b0` | `—` | `0x4d95b0` | `0x50787a` | No | No |  |
| `FUN_004ec900` | `—` | `0x4ec900` | `0x507885` | No | No |  |
| `FUN_004e3710` | `—` | `0x4e3710` | `0x50788a` | No | No |  |
| `FUN_004f0000` | `—` | `0x4f0000` | `0x507894` | No | No |  |
| `FUN_004e7630` | `—` | `0x4e7630` | `0x50789b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4013ac` | FUN_0040139b | — | UNCONDITIONAL_CALL | Yes | Yes |
