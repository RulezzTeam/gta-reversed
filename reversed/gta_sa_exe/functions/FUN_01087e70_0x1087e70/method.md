# Function: `FUN_01087e70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1087e70` |
| **Signature** | `undefined FUN_01087e70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x1087e70\n0x1087e9e"]
    BB1["Block 1\n0x1087ea0\n0x1087ea5"]
    BB2["Block 2\n0x1087ea7\n0x1087eb2"]
    BB3["Block 3\n0x1087eb4\n0x1087ec0"]
    BB4["Block 4\n0x1087ec2\n0x1087ec6"]
    BB5["Block 5\n0x1087ec8\n0x1087ed0"]
    BB6["Block 6\n0x1087ed3\n0x1087ed3"]
    BB7["Block 7\n0x1087ed5\n0x1087ee1"]
    BB8["Block 8\n0x1087ee2\n0x1087ee2"]
    BB9["Block 9\n0x1087ee5\n0x1087ef7"]
    BB10["Block 10\n0x1087ef9\n0x1087f08"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1087e70 | 0x1087e9e | 0 | 1 |
| 1 | 0x1087ea0 | 0x1087ea5 | 2 | 2 |
| 2 | 0x1087ea7 | 0x1087eb2 | 1 | 2 |
| 3 | 0x1087eb4 | 0x1087ec0 | 1 | 2 |
| 4 | 0x1087ec2 | 0x1087ec6 | 1 | 2 |
| 5 | 0x1087ec8 | 0x1087ed0 | 1 | 2 |
| 6 | 0x1087ed3 | 0x1087ed3 | 1 | 1 |
| 7 | 0x1087ed5 | 0x1087ee1 | 2 | 1 |
| 8 | 0x1087ee2 | 0x1087ee2 | 3 | 1 |
| 9 | 0x1087ee5 | 0x1087ef7 | 3 | 2 |
| 10 | 0x1087ef9 | 0x1087f08 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `pcStack_20` | local | 6 |
| `piVar1` | local | 1 |
| `psVar4` | local | 1 |
| `pvStack_24` | local | 6 |
| `pvStack_28` | local | 6 |
| `uVar5` | local | 1 |
| `uVar6` | local | 7 |
| `unaff_EBX` | local | 1 |
| `unaff_EDI` | local | 5 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xcc32c8, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01087e70["FUN_01087e70"]
    FUN_01087f2c_caller["FUN_01087f2c"]
    FUN_01087f2c_caller --> FUN_01087e70
    FUN_00cc32c8_callee["FUN_00cc32c8"]
    FUN_01087e70 -->|"call"| FUN_00cc32c8_callee
    None_callee[""]
    FUN_01087e70 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01087f2c` | `—` | `0x1087f2c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00cc32c8` | `—` | `0xcc32c8` | `0x1087e99` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1087edb` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1087f52` | FUN_01087f2c | — | UNCONDITIONAL_CALL | Yes | Yes |
