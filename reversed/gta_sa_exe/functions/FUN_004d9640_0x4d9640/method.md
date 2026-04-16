# Function: `FUN_004d9640`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d9640` |
| **Signature** | `undefined FUN_004d9640(void)` |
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
    BB0["Block 0\n0x4d9640\n0x4d9655"]
    BB1["Block 1\n0x4d965b\n0x4d9663"]
    BB2["Block 2\n0x4d9667\n0x4d9667"]
    BB3["Block 3\n0x4d9667\n0x4d9667"]
    BB4["Block 4\n0x4d9669\n0x4d9695"]
    BB5["Block 5\n0x4d9697\n0x4d96f6"]
    BB6["Block 6\n0x4d9702\n0x4d971a"]
    BB7["Block 7\n0x4d971c\n0x4d9722"]
    BB8["Block 8\n0x4d9724\n0x4d9727"]
    BB9["Block 9\n0x4d972a\n0x4d9732"]
    BB10["Block 10\n0x4d9735\n0x4d9799"]
    BB11["Block 11\n0x4d96f8\n0x4d96ff"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB3
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d9640 | 0x4d9655 | 0 | 2 |
| 1 | 0x4d965b | 0x4d9663 | 1 | 1 |
| 2 | 0x4d9667 | 0x4d9667 | 2 | 2 |
| 3 | 0x4d9667 | 0x4d9667 | 1 | 1 |
| 4 | 0x4d9669 | 0x4d9695 | 1 | 2 |
| 5 | 0x4d9697 | 0x4d96f6 | 1 | 2 |
| 6 | 0x4d9702 | 0x4d971a | 1 | 2 |
| 7 | 0x4d971c | 0x4d9722 | 1 | 2 |
| 8 | 0x4d9724 | 0x4d9727 | 1 | 1 |
| 9 | 0x4d972a | 0x4d9732 | 2 | 0 |
| 10 | 0x4d9735 | 0x4d9799 | 1 | 0 |
| 11 | 0x4d96f8 | 0x4d96ff | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_24` | local | 12 |
| `iVar3` | local | 6 |
| `in_ECX` | local | 1 |
| `piVar2` | local | 1 |
| `puVar1` | local | 1 |
| `puVar4` | local | 6 |
| `sStack_c` | local | 3 |
| `uStack_14` | local | 12 |
| `uStack_38` | local | 11 |
| `uStack_3c` | local | 13 |
| `uStack_4` | local | 3 |
| `unaff_ESI` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4d8490, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004d9640["FUN_004d9640"]
    FUN_004d9930_caller["FUN_004d9930"]
    FUN_004d9930_caller --> FUN_004d9640
    None_callee[""]
    FUN_004d9640 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004d9640 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004d9640 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004d9640 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004d9640 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004d9640 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004d9640 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004d9640 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004d9640 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004d9640 --->|"indirect"| None_callee
    FUN_004d8490_callee["FUN_004d8490"]
    FUN_004d9640 -->|"call"| FUN_004d8490_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d9930` | `—` | `0x4d9930` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d968f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d96f1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d9716` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d9727` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d973f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d9757` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d9762` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d976d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d9775` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d9783` | Yes | No |  |
| `FUN_004d8490` | `—` | `0x4d8490` | `0x4d978c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d9a48` | FUN_004d9930 | — | UNCONDITIONAL_CALL | Yes | Yes |
