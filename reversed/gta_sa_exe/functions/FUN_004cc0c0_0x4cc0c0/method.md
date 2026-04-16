# Function: `FUN_004cc0c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cc0c0` |
| **Signature** | `undefined FUN_004cc0c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4cc0c0\n0x4cc0ca"]
    BB1["Block 1\n0x4cc0cc\n0x4cc0cf"]
    BB2["Block 2\n0x4cc0ed\n0x4cc0fd"]
    BB3["Block 3\n0x4cc120\n0x4cc13d"]
    BB4["Block 4\n0x4cc0ff\n0x4cc11f"]
    BB5["Block 5\n0x4cc0d1\n0x4cc0d2"]
    BB6["Block 6\n0x4cc13f\n0x4cc140"]
    BB7["Block 7\n0x4cc0d4\n0x4cc0d7"]
    BB8["Block 8\n0x4cc0e3\n0x4cc0ec"]
    BB9["Block 9\n0x4cc0d9\n0x4cc0e2"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cc0c0 | 0x4cc0ca | 0 | 2 |
| 1 | 0x4cc0cc | 0x4cc0cf | 1 | 2 |
| 2 | 0x4cc0ed | 0x4cc0fd | 2 | 2 |
| 3 | 0x4cc120 | 0x4cc13d | 1 | 1 |
| 4 | 0x4cc0ff | 0x4cc11f | 1 | 0 |
| 5 | 0x4cc0d1 | 0x4cc0d2 | 1 | 2 |
| 6 | 0x4cc13f | 0x4cc140 | 2 | 0 |
| 7 | 0x4cc0d4 | 0x4cc0d7 | 1 | 2 |
| 8 | 0x4cc0e3 | 0x4cc0ec | 1 | 0 |
| 9 | 0x4cc0d9 | 0x4cc0e2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `uVar1` | local | 5 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4cbf20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4cbe20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004cc0c0["FUN_004cc0c0"]
    FUN_004cd250_caller["FUN_004cd250"]
    FUN_004cd250_caller --> FUN_004cc0c0
    FUN_004cbf20_callee["FUN_004cbf20"]
    FUN_004cc0c0 -->|"call"| FUN_004cbf20_callee
    FUN_004cbe20_callee["FUN_004cbe20"]
    FUN_004cc0c0 -->|"call"| FUN_004cbe20_callee
    None_callee[""]
    FUN_004cc0c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004cc0c0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004cd250` | `—` | `0x4cd250` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004cbf20` | `—` | `0x4cbf20` | `0x4cc0d9` | No | No |  |
| `FUN_004cbe20` | `—` | `0x4cbe20` | `0x4cc0e3` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cc112` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cc133` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c20` | `0xc97c20` | .data | 31 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cd2b2` | FUN_004cd250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd2d3` | FUN_004cd250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd302` | FUN_004cd250 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
