# Function: `FUN_0107eae0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x107eae0` |
| **Signature** | `undefined FUN_0107eae0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x107eae0\n0x107eaed"]
    BB1["Block 1\n0x107eb6c\n0x107eb6c"]
    BB2["Block 2\n0x107eaef\n0x107eb07"]
    BB3["Block 3\n0x107eb09\n0x107eb21"]
    BB4["Block 4\n0x107eb27\n0x107eb3a"]
    BB5["Block 5\n0x107eb3c\n0x107eb4b"]
    BB6["Block 6\n0x107eb54\n0x107eb6a"]
    BB7["Block 7\n0x107eb6e\n0x107eb71"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x107eae0 | 0x107eaed | 0 | 2 |
| 1 | 0x107eb6c | 0x107eb6c | 1 | 1 |
| 2 | 0x107eaef | 0x107eb07 | 1 | 2 |
| 3 | 0x107eb09 | 0x107eb21 | 1 | 1 |
| 4 | 0x107eb27 | 0x107eb3a | 2 | 2 |
| 5 | 0x107eb3c | 0x107eb4b | 1 | 1 |
| 6 | 0x107eb54 | 0x107eb6a | 2 | 1 |
| 7 | 0x107eb6e | 0x107eb71 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x107eb90, 8) |
| call_arg | callee: (ram, 0x1557642, 4) |
| call_arg | callee: (ram, 0x1557632, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0107eae0["FUN_0107eae0"]
    FUN_0107df40_caller["FUN_0107df40"]
    FUN_0107df40_caller --> FUN_0107eae0
    FUN_0107eb90_callee["FUN_0107eb90"]
    FUN_0107eae0 -->|"call"| FUN_0107eb90_callee
    None_callee[""]
    FUN_0107eae0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0107eae0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0107eae0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0107df40` | `—` | `0x107df40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0107eb90` | `—` | `0x107eb90` | `0x107eaf8` | No | No |  |
| `(ram, 0x1557642, 4)` | `—` | `(ram, 0x1557642, 4)` | `0x107eb14` | Yes | No |  |
| `(ram, 0x1557632, 4)` | `—` | `(ram, 0x1557632, 4)` | `0x107eb21` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x107eb46` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_0139619c` | `0x139619c` | .data | 26 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x107df4d` | FUN_0107df40 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
