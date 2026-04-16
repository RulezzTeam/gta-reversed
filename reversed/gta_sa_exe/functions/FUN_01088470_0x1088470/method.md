# Function: `FUN_01088470`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1088470` |
| **Signature** | `undefined FUN_01088470(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x1088470\n0x1088499"]
    BB1["Block 1\n0x1088517\n0x108851c"]
    BB2["Block 2\n0x108849b\n0x10884b4"]
    BB3["Block 3\n0x10884b6\n0x1088555"]
    BB4["Block 4\n0x108851f\n0x1088523"]
    BB5["Block 5\n0x108852c\n0x1088530"]
    BB6["Block 6\n0x1088539\n0x108853d"]
    BB7["Block 7\n0x1088546\n0x1088546"]
    BB8["Block 8\n0x108853f\n0x1088544"]
    BB9["Block 9\n0x1088532\n0x1088537"]
    BB10["Block 10\n0x1088525\n0x108852a"]
    BB11["Block 11\n0x1088548\n0x1088555"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB10
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1088470 | 0x1088499 | 0 | 2 |
| 1 | 0x1088517 | 0x108851c | 1 | 1 |
| 2 | 0x108849b | 0x10884b4 | 1 | 2 |
| 3 | 0x10884b6 | 0x1088555 | 1 | 0 |
| 4 | 0x108851f | 0x1088523 | 2 | 2 |
| 5 | 0x108852c | 0x1088530 | 1 | 2 |
| 6 | 0x1088539 | 0x108853d | 1 | 2 |
| 7 | 0x1088546 | 0x1088546 | 1 | 1 |
| 8 | 0x108853f | 0x1088544 | 1 | 1 |
| 9 | 0x1088532 | 0x1088537 | 1 | 1 |
| 10 | 0x1088525 | 0x108852a | 1 | 1 |
| 11 | 0x1088548 | 0x1088555 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_14` | local | 10 |
| `iStack_18` | local | 5 |
| `puStack_c` | local | 8 |
| `pvStack_10` | local | 9 |
| `uStack_8` | local | 10 |
| `uVar1` | local | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1088030, 8) |
| call_arg | callee: (ram, 0x1153fa0, 8) |
| call_arg | callee: (ram, 0xd42400, 8) |
| call_arg | callee: (ram, 0xd42660, 8) |
| call_arg | callee: (ram, 0xd582d0, 8) |
| call_arg | callee: (ram, 0xd42820, 8) |
| call_arg | callee: (ram, 0x1088560, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01088470["FUN_01088470"]
    FUN_01088420_caller["FUN_01088420"]
    FUN_01088420_caller --> FUN_01088470
    FUN_01088030_callee["FUN_01088030"]
    FUN_01088470 -->|"call"| FUN_01088030_callee
    FUN_01153fa0_callee["FUN_01153fa0"]
    FUN_01088470 -->|"call"| FUN_01153fa0_callee
    FUN_00d42400_callee["FUN_00d42400"]
    FUN_01088470 -->|"call"| FUN_00d42400_callee
    FUN_00d42660_callee["FUN_00d42660"]
    FUN_01088470 -->|"call"| FUN_00d42660_callee
    FUN_00d582d0_callee["FUN_00d582d0"]
    FUN_01088470 -->|"call"| FUN_00d582d0_callee
    FUN_00d42820_callee["FUN_00d42820"]
    FUN_01088470 -->|"call"| FUN_00d42820_callee
    FUN_01088560_callee["FUN_01088560"]
    FUN_01088470 -->|"call"| FUN_01088560_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01088420` | `—` | `0x1088420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01088030` | `—` | `0x1088030` | `0x108849f` | No | No |  |
| `FUN_01153fa0` | `—` | `0x1153fa0` | `0x10884a5` | No | No |  |
| `FUN_00d42400` | `—` | `0xd42400` | `0x10884ca` | No | No |  |
| `FUN_00d42660` | `—` | `0xd42660` | `0x10884f1` | No | No |  |
| `FUN_00d582d0` | `—` | `0xd582d0` | `0x10884f7` | No | No |  |
| `FUN_00d42820` | `—` | `0xd42820` | `0x108850c` | No | No |  |
| `FUN_01088560` | `—` | `0x1088560` | `0x1088517` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1088432` | FUN_01088420 | — | UNCONDITIONAL_CALL | Yes | Yes |
