# Function: `FUN_006269e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6269e0` |
| **Signature** | `undefined FUN_006269e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6269e0\n0x6269e2"]
    BB1["Block 1\n0x6269e4\n0x6269ec"]
    BB2["Block 2\n0x6269ee\n0x6269f4"]
    BB3["Block 3\n0x6269f6\n0x626a29"]
    BB4["Block 4\n0x626a2e\n0x626a34"]
    BB5["Block 5\n0x626a36\n0x626a45"]
    BB6["Block 6\n0x626a47\n0x626a78"]
    BB7["Block 7\n0x626a52\n0x626a57"]
    BB8["Block 8\n0x626a59\n0x626a60"]
    BB9["Block 9\n0x626a63\n0x626a78"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6269e0 | 0x6269e2 | 0 | 2 |
| 1 | 0x6269e4 | 0x6269ec | 1 | 2 |
| 2 | 0x6269ee | 0x6269f4 | 1 | 2 |
| 3 | 0x6269f6 | 0x626a29 | 1 | 1 |
| 4 | 0x626a2e | 0x626a34 | 4 | 2 |
| 5 | 0x626a36 | 0x626a45 | 1 | 2 |
| 6 | 0x626a47 | 0x626a78 | 1 | 0 |
| 7 | 0x626a52 | 0x626a57 | 2 | 2 |
| 8 | 0x626a59 | 0x626a60 | 1 | 1 |
| 9 | 0x626a63 | 0x626a78 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_EAX` | local | 1 |
| `in_stack_00000020` | local | 10 |
| `in_stack_00000028` | local | 11 |
| `uVar2` | local | 1 |
| `unaff_EBP` | local | 1 |
| `unaff_EBX` | local | 1 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4b2190, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4b2210, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x625e70, 8) |
| call_arg | callee: (ram, 0x65e9a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006269e0["FUN_006269e0"]
    FUN_0040129b_caller["FUN_0040129b"]
    FUN_0040129b_caller --> FUN_006269e0
    FUN_004b2190_callee["FUN_004b2190"]
    FUN_006269e0 -->|"call"| FUN_004b2190_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_006269e0 -->|"call"| FUN_004ab420_callee
    FUN_004b2210_callee["FUN_004b2210"]
    FUN_006269e0 -->|"call"| FUN_004b2210_callee
    None_callee[""]
    FUN_006269e0 --->|"indirect"| None_callee
    thunk_FUN_0040a0f8_callee["thunk_FUN_0040a0f8"]
    FUN_006269e0 -->|"call"| thunk_FUN_0040a0f8_callee
    FUN_0065e9a0_callee["FUN_0065e9a0"]
    FUN_006269e0 -->|"call"| FUN_0065e9a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040129b` | `—` | `0x40129b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004b2190` | `—` | `0x4b2190` | `0x6269fb` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x626a18` | No | No |  |
| `FUN_004b2210` | `—` | `0x4b2210` | `0x626a29` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x626a40` | Yes | No |  |
| `thunk_FUN_0040a0f8` | `—` | `0x625e70` | `0x626a4b` | No | Yes | FUN_0040a0f8 |
| `FUN_0065e9a0` | `—` | `0x65e9a0` | `0x626a5b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4012a1` | FUN_0040129b | — | UNCONDITIONAL_CALL | Yes | Yes |
