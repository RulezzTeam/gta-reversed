# Function: `FUN_01088580`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1088580` |
| **Signature** | `undefined FUN_01088580(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x1088580\n0x10885ae"]
    BB1["Block 1\n0x10885b8\n0x10885e9"]
    BB2["Block 2\n0x10885fd\n0x1088604"]
    BB3["Block 3\n0x1088606\n0x1088606"]
    BB4["Block 4\n0x108860d\n0x1088614"]
    BB5["Block 5\n0x1088616\n0x108861d"]
    BB6["Block 6\n0x108861f\n0x108861f"]
    BB7["Block 7\n0x1088626\n0x108862d"]
    BB8["Block 8\n0x108862f\n0x1088636"]
    BB9["Block 9\n0x1088638\n0x108863c"]
    BB10["Block 10\n0x108863e\n0x108863e"]
    BB11["Block 11\n0x1088645\n0x1088649"]
    BB12["Block 12\n0x10886b4\n0x1088710"]
    BB13["Block 13\n0x108864b\n0x10886b2"]
    BB14["Block 14\n0x1088715\n0x108871f"]
    BB15["Block 15\n0x10885eb\n0x10885f8"]
    BB16["Block 16\n0x10885b0\n0x10885b3"]
    BB17["Block 17\n0x1088722\n0x108872f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB16
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB15
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1088580 | 0x10885ae | 0 | 2 |
| 1 | 0x10885b8 | 0x10885e9 | 1 | 2 |
| 2 | 0x10885fd | 0x1088604 | 1 | 2 |
| 3 | 0x1088606 | 0x1088606 | 1 | 1 |
| 4 | 0x108860d | 0x1088614 | 2 | 2 |
| 5 | 0x1088616 | 0x108861d | 1 | 2 |
| 6 | 0x108861f | 0x108861f | 1 | 1 |
| 7 | 0x1088626 | 0x108862d | 3 | 2 |
| 8 | 0x108862f | 0x1088636 | 1 | 2 |
| 9 | 0x1088638 | 0x108863c | 1 | 2 |
| 10 | 0x108863e | 0x108863e | 1 | 1 |
| 11 | 0x1088645 | 0x1088649 | 4 | 2 |
| 12 | 0x10886b4 | 0x1088710 | 1 | 1 |
| 13 | 0x108864b | 0x10886b2 | 1 | 1 |
| 14 | 0x1088715 | 0x108871f | 2 | 1 |
| 15 | 0x10885eb | 0x10885f8 | 1 | 1 |
| 16 | 0x10885b0 | 0x10885b3 | 1 | 1 |
| 17 | 0x1088722 | 0x108872f | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `asStack_28` | local | 3 |
| `iStack_14` | local | 24 |
| `iStack_1c` | local | 13 |
| `iStack_20` | local | 3 |
| `iVar1` | local | 1 |
| `puStack_c` | local | 14 |
| `pvStack_10` | local | 15 |
| `uStack_24` | local | 13 |
| `uStack_8` | local | 18 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1087fe0, 8) |
| call_arg | callee: (ram, 0x155783a, 4) |
| call_arg | callee: (ram, 0x1557632, 4) |
| call_arg | callee: (ram, 0xd42400, 8) |
| call_arg | callee: (ram, 0xd42660, 8) |
| call_arg | callee: (ram, 0xd582b0, 8) |
| call_arg | callee: (ram, 0xd42820, 8) |
| call_arg | callee: (ram, 0xd42400, 8) |
| call_arg | callee: (ram, 0xd42660, 8) |
| call_arg | callee: (ram, 0xd582b0, 8) |
| call_arg | callee: (ram, 0xd42820, 8) |
| call_arg | callee: (ram, 0x1557632, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01088580["FUN_01088580"]
    FUN_010880a0_caller["FUN_010880a0"]
    FUN_010880a0_caller --> FUN_01088580
    FUN_01087fe0_callee["FUN_01087fe0"]
    FUN_01088580 -->|"call"| FUN_01087fe0_callee
    None_callee[""]
    FUN_01088580 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01088580 --->|"indirect"| None_callee
    FUN_00d42400_callee["FUN_00d42400"]
    FUN_01088580 -->|"call"| FUN_00d42400_callee
    FUN_00d42660_callee["FUN_00d42660"]
    FUN_01088580 -->|"call"| FUN_00d42660_callee
    FUN_00d582b0_callee["FUN_00d582b0"]
    FUN_01088580 -->|"call"| FUN_00d582b0_callee
    FUN_00d42820_callee["FUN_00d42820"]
    FUN_01088580 -->|"call"| FUN_00d42820_callee
    FUN_00d42400_callee["FUN_00d42400"]
    FUN_01088580 -->|"call"| FUN_00d42400_callee
    FUN_00d42660_callee["FUN_00d42660"]
    FUN_01088580 -->|"call"| FUN_00d42660_callee
    FUN_00d582b0_callee["FUN_00d582b0"]
    FUN_01088580 -->|"call"| FUN_00d582b0_callee
    FUN_00d42820_callee["FUN_00d42820"]
    FUN_01088580 -->|"call"| FUN_00d42820_callee
    None_callee[""]
    FUN_01088580 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010880a0` | `—` | `0x10880a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01087fe0` | `—` | `0x1087fe0` | `0x10885a2` | No | No |  |
| `(ram, 0x155783a, 4)` | `—` | `(ram, 0x155783a, 4)` | `0x10885e1` | Yes | No |  |
| `(ram, 0x1557632, 4)` | `—` | `(ram, 0x1557632, 4)` | `0x10885ef` | Yes | No |  |
| `FUN_00d42400` | `—` | `0xd42400` | `0x108866b` | No | No |  |
| `FUN_00d42660` | `—` | `0xd42660` | `0x1088692` | No | No |  |
| `FUN_00d582b0` | `—` | `0xd582b0` | `0x1088698` | No | No |  |
| `FUN_00d42820` | `—` | `0xd42820` | `0x10886ad` | No | No |  |
| `FUN_00d42400` | `—` | `0xd42400` | `0x10886ce` | No | No |  |
| `FUN_00d42660` | `—` | `0xd42660` | `0x10886f5` | No | No |  |
| `FUN_00d582b0` | `—` | `0xd582b0` | `0x10886fb` | No | No |  |
| `FUN_00d42820` | `—` | `0xd42820` | `0x1088710` | No | No |  |
| `(ram, 0x1557632, 4)` | `—` | `(ram, 0x1557632, 4)` | `0x1088719` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10880d0` | FUN_010880a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
