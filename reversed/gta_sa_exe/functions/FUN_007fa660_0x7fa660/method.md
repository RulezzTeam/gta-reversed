# Function: `FUN_007fa660`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fa660` |
| **Signature** | `undefined FUN_007fa660(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x7fa660\n0x7fa674"]
    BB1["Block 1\n0x7fa6f1\n0x7fa70b"]
    BB2["Block 2\n0x7fa742\n0x7fa74b"]
    BB3["Block 3\n0x7fa676\n0x7fa690"]
    BB4["Block 4\n0x7fa6ab\n0x7fa6bd"]
    BB5["Block 5\n0x7fa692\n0x7fa6a9"]
    BB6["Block 6\n0x7fa6c0\n0x7fa6cc"]
    BB7["Block 7\n0x7fa6ce\n0x7fa6d4"]
    BB8["Block 8\n0x7fa6d7\n0x7fa6ed"]
    BB9["Block 9\n0x7fa70d\n0x7fa721"]
    BB10["Block 10\n0x7fa724\n0x7fa724"]
    BB11["Block 11\n0x7fa724\n0x7fa724"]
    BB12["Block 12\n0x7fa726\n0x7fa741"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fa660 | 0x7fa674 | 0 | 2 |
| 1 | 0x7fa6f1 | 0x7fa70b | 1 | 2 |
| 2 | 0x7fa742 | 0x7fa74b | 1 | 0 |
| 3 | 0x7fa676 | 0x7fa690 | 1 | 2 |
| 4 | 0x7fa6ab | 0x7fa6bd | 1 | 1 |
| 5 | 0x7fa692 | 0x7fa6a9 | 1 | 1 |
| 6 | 0x7fa6c0 | 0x7fa6cc | 2 | 2 |
| 7 | 0x7fa6ce | 0x7fa6d4 | 1 | 1 |
| 8 | 0x7fa6d7 | 0x7fa6ed | 2 | 2 |
| 9 | 0x7fa70d | 0x7fa721 | 3 | 1 |
| 10 | 0x7fa724 | 0x7fa724 | 2 | 2 |
| 11 | 0x7fa724 | 0x7fa724 | 1 | 1 |
| 12 | 0x7fa726 | 0x7fa741 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 8 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar3` | local | 3 |
| `puVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x7fa8b0, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007fa660["FUN_007fa660"]
    None_callee[""]
    FUN_007fa660 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007fa660 --->|"indirect"| None_callee
    FUN_007fa8b0_callee["FUN_007fa8b0"]
    FUN_007fa660 -->|"call"| FUN_007fa8b0_callee
    None_callee[""]
    FUN_007fa660 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fa6a0` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fa6b7` | Yes | No |  |
| `FUN_007fa8b0` | `—` | `0x7fa8b0` | `0x7fa701` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fa72e` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c28` | `0xc97c28` | .data | 91 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d9a89` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
