# Function: `FUN_005d5420`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d5420` |
| **Signature** | `undefined FUN_005d5420(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5d5420\n0x5d5446"]
    BB1["Block 1\n0x5d5450\n0x5d545c"]
    BB2["Block 2\n0x5d545e\n0x5d5462"]
    BB3["Block 3\n0x5d5464\n0x5d5469"]
    BB4["Block 4\n0x5d546b\n0x5d5475"]
    BB5["Block 5\n0x5d5477\n0x5d5477"]
    BB6["Block 6\n0x5d547c\n0x5d5495"]
    BB7["Block 7\n0x5d5497\n0x5d549e"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d5420 | 0x5d5446 | 0 | 1 |
| 1 | 0x5d5450 | 0x5d545c | 2 | 2 |
| 2 | 0x5d545e | 0x5d5462 | 1 | 2 |
| 3 | 0x5d5464 | 0x5d5469 | 1 | 2 |
| 4 | 0x5d546b | 0x5d5475 | 1 | 2 |
| 5 | 0x5d5477 | 0x5d5477 | 4 | 1 |
| 6 | 0x5d547c | 0x5d5495 | 2 | 2 |
| 7 | 0x5d5497 | 0x5d549e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 3 |
| `uStack_4` | local | 4 |
| `uStack_5` | local | 4 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d5420["FUN_005d5420"]
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d5420 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d5420 -->|"call"| FUN_005d1270_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d5434` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d5483` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_008e3fb0` | `0x8e3fb0` | .data | 19 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d157c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
