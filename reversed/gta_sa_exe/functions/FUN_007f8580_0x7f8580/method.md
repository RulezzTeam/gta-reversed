# Function: `FUN_007f8580`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f8580` |
| **Signature** | `undefined FUN_007f8580(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x7f8580\n0x7f858f"]
    BB1["Block 1\n0x7f8591\n0x7f8595"]
    BB2["Block 2\n0x7f859a\n0x7f85b3"]
    BB3["Block 3\n0x7f85b3\n0x7f85b3"]
    BB4["Block 4\n0x7f85b5\n0x7f85dd"]
    BB5["Block 5\n0x7f85df\n0x7f85df"]
    BB6["Block 6\n0x7f85e1\n0x7f85e3"]
    BB7["Block 7\n0x7f85e5\n0x7f85e5"]
    BB8["Block 8\n0x7f85f7\n0x7f8600"]
    BB9["Block 9\n0x7f8602\n0x7f8606"]
    BB10["Block 10\n0x7f8608\n0x7f8608"]
    BB11["Block 11\n0x7f860e\n0x7f8612"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB3
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB3
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB3
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB2
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f8580 | 0x7f858f | 0 | 2 |
| 1 | 0x7f8591 | 0x7f8595 | 1 | 1 |
| 2 | 0x7f859a | 0x7f85b3 | 2 | 1 |
| 3 | 0x7f85b3 | 0x7f85b3 | 4 | 2 |
| 4 | 0x7f85b5 | 0x7f85dd | 1 | 2 |
| 5 | 0x7f85df | 0x7f85df | 1 | 2 |
| 6 | 0x7f85e1 | 0x7f85e3 | 1 | 2 |
| 7 | 0x7f85e5 | 0x7f85e5 | 1 | 1 |
| 8 | 0x7f85f7 | 0x7f8600 | 2 | 2 |
| 9 | 0x7f8602 | 0x7f8606 | 1 | 2 |
| 10 | 0x7f8608 | 0x7f8608 | 1 | 1 |
| 11 | 0x7f860e | 0x7f8612 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `puVar4` | local | 3 |
| `uStack_8` | local | 6 |
| `uVar1` | local | 5 |
| `uVar3` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007f8580["FUN_007f8580"]
    FUN_00746190_caller["FUN_00746190"]
    FUN_00746190_caller --> FUN_007f8580
    None_callee[""]
    FUN_007f8580 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f8580 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00746190` | `—` | `0x746190` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f85ac` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f85ce` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c20` | `0xc97c20` | .data | 13 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74631e` | FUN_00746190 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
