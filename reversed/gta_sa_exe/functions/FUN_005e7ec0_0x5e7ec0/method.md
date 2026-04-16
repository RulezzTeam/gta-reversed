# Function: `FUN_005e7ec0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e7ec0` |
| **Signature** | `undefined FUN_005e7ec0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x5e7ec0\n0x5e7ee0"]
    BB1["Block 1\n0x5e7f70\n0x5e7f77"]
    BB2["Block 2\n0x5e7f79\n0x5e7fa4"]
    BB3["Block 3\n0x5e7fa6\n0x5e8003"]
    BB4["Block 4\n0x5e8009\n0x5e8011"]
    BB5["Block 5\n0x5e8013\n0x5e8016"]
    BB6["Block 6\n0x5e801c\n0x5e8023"]
    BB7["Block 7\n0x5e7ee6\n0x5e7ef1"]
    BB8["Block 8\n0x5e7ef3\n0x5e7f01"]
    BB9["Block 9\n0x5e7f06\n0x5e7f63"]
    BB10["Block 10\n0x5e7f6a\n0x5e7f6f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e7ec0 | 0x5e7ee0 | 0 | 2 |
| 1 | 0x5e7f70 | 0x5e7f77 | 1 | 2 |
| 2 | 0x5e7f79 | 0x5e7fa4 | 1 | 2 |
| 3 | 0x5e7fa6 | 0x5e8003 | 1 | 1 |
| 4 | 0x5e8009 | 0x5e8011 | 2 | 2 |
| 5 | 0x5e8013 | 0x5e8016 | 1 | 2 |
| 6 | 0x5e801c | 0x5e8023 | 2 | 0 |
| 7 | 0x5e7ee6 | 0x5e7ef1 | 1 | 2 |
| 8 | 0x5e7ef3 | 0x5e7f01 | 1 | 1 |
| 9 | 0x5e7f06 | 0x5e7f63 | 2 | 1 |
| 10 | 0x5e7f6a | 0x5e7f6f | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x5429f0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x5e61f0, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x609c80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005e7ec0["FUN_005e7ec0"]
    FUN_0046f800_caller["FUN_0046f800"]
    FUN_0046f800_caller --> FUN_005e7ec0
    FUN_00673540_caller["FUN_00673540"]
    FUN_00673540_caller --> FUN_005e7ec0
    FUN_00496760_caller["FUN_00496760"]
    FUN_00496760_caller --> FUN_005e7ec0
    FUN_006577f0_caller["FUN_006577f0"]
    FUN_006577f0_caller --> FUN_005e7ec0
    FUN_00665760_caller["FUN_00665760"]
    FUN_00665760_caller --> FUN_005e7ec0
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_005e7ec0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_005e7ec0 -->|"call"| FUN_0054f1b0_callee
    FUN_005429f0_callee["FUN_005429f0"]
    FUN_005e7ec0 -->|"call"| FUN_005429f0_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_005e7ec0 -->|"call"| FUN_004d4610_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_005e7ec0 -->|"call"| FUN_00743c60_callee
    FUN_005e61f0_callee["FUN_005e61f0"]
    FUN_005e7ec0 -->|"call"| FUN_005e61f0_callee
    FUN_00609c80_callee["FUN_00609c80"]
    FUN_005e7ec0 -->|"call"| FUN_00609c80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046f800` | `—` | `0x46f800` |
| `FUN_00673540` | `—` | `0x673540` |
| `FUN_00496760` | `—` | `0x496760` |
| `FUN_006577f0` | `—` | `0x6577f0` |
| `FUN_00665760` | `—` | `0x665760` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0054f560` | `—` | `0x54f560` | `0x5e7ef5` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x5e7f01` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x5e7f5e` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x5e7f8b` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x5e7fd9` | No | No |  |
| `FUN_005e61f0` | `—` | `0x5e61f0` | `0x5e7fe7` | No | No |  |
| `FUN_00609c80` | `—` | `0x609c80` | `0x5e8023` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46f8d1` | FUN_0046f800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496831` | FUN_00496760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x657809` | FUN_006577f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x665831` | FUN_00665760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x673611` | FUN_00673540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a894` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
