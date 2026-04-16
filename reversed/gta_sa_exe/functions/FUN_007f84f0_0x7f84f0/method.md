# Function: `FUN_007f84f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f84f0` |
| **Signature** | `undefined FUN_007f84f0(void)` |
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
    BB0["Block 0\n0x7f84f0\n0x7f84fc"]
    BB1["Block 1\n0x7f84fe\n0x7f84fe"]
    BB2["Block 2\n0x7f8500\n0x7f850a"]
    BB3["Block 3\n0x7f851d\n0x7f8526"]
    BB4["Block 4\n0x7f8529\n0x7f854d"]
    BB5["Block 5\n0x7f854f\n0x7f855d"]
    BB6["Block 6\n0x7f855f\n0x7f8576"]
    BB7["Block 7\n0x7f850c\n0x7f851c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f84f0 | 0x7f84fc | 0 | 2 |
| 1 | 0x7f84fe | 0x7f84fe | 1 | 1 |
| 2 | 0x7f8500 | 0x7f850a | 2 | 2 |
| 3 | 0x7f851d | 0x7f8526 | 1 | 1 |
| 4 | 0x7f8529 | 0x7f854d | 2 | 2 |
| 5 | 0x7f854f | 0x7f855d | 1 | 2 |
| 6 | 0x7f855f | 0x7f8576 | 2 | 0 |
| 7 | 0x7f850c | 0x7f851c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 3 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007f84f0["FUN_007f84f0"]
    FUN_00746190_caller["FUN_00746190"]
    FUN_00746190_caller --> FUN_007f84f0
    None_callee[""]
    FUN_007f84f0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00746190` | `—` | `0x746190` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f8548` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c20` | `0xc97c20` | .data | 30 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x746350` | FUN_00746190 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8e242c` | — | FUN_007f84f0 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
