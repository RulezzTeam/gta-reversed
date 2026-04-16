# Function: `thunk_FUN_0156a610`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45cd10` |
| **Signature** | `undefined thunk_FUN_0156a610(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156a610` @ `0x156a610` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x45cd10\n0x156a660"]
    BB1["Block 1\n0x156a662\n0x156a67f"]
    BB2["Block 2\n0x156a682\n0x156a68a"]
    BB3["Block 3\n0x156a68c\n0x156a6a7"]
    BB4["Block 4\n0x156a6aa\n0x156a6ac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45cd10 | 0x156a660 | 0 | 2 |
| 1 | 0x156a662 | 0x156a67f | 1 | 1 |
| 2 | 0x156a682 | 0x156a68a | 2 | 2 |
| 3 | 0x156a68c | 0x156a6a7 | 1 | 1 |
| 4 | 0x156a6aa | 0x156a6ac | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x45b730, 8) |
| global_write | addr: (unique, 0x1000003f, 4) |
| global_write | addr: (unique, 0x10000047, 4) |
| global_write | addr: (unique, 0x1000004f, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000057, 4) |
| global_write | addr: (unique, 0x1000005b, 4) |
| global_write | addr: (unique, 0x10000063, 4) |
| global_write | addr: (unique, 0x1000006b, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156a610["thunk_FUN_0156a610"]
    FUN_0045e300_caller["FUN_0045e300"]
    FUN_0045e300_caller --> thunk_FUN_0156a610
    FUN_0045b730_callee["FUN_0045b730"]
    thunk_FUN_0156a610 -->|"call"| FUN_0045b730_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0045e300` | `—` | `0x45e300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0045b730` | `—` | `0x45b730` | `0x156a621` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74494` | `0xb74494` | .data | 44 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45e6b8` | FUN_0045e300 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156a610` | FUN_0156a610 | thunk_FUN_0156a610 | — | UNCONDITIONAL_JUMP | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 2 | 0 |
