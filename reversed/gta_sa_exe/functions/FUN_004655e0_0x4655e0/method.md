# Function: `FUN_004655e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4655e0` |
| **Signature** | `undefined FUN_004655e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4655e0\n0x46560a"]
    BB1["Block 1\n0x465610\n0x465624"]
    BB2["Block 2\n0x465626\n0x465632"]
    BB3["Block 3\n0x465662\n0x465662"]
    BB4["Block 4\n0x465634\n0x46563c"]
    BB5["Block 5\n0x465648\n0x465648"]
    BB6["Block 6\n0x46563e\n0x465646"]
    BB7["Block 7\n0x46564a\n0x465654"]
    BB8["Block 8\n0x465669\n0x465669"]
    BB9["Block 9\n0x465656\n0x465660"]
    BB10["Block 10\n0x46566f\n0x465673"]
    BB11["Block 11\n0x465675\n0x46567a"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB8
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB1
    BB10 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4655e0 | 0x46560a | 0 | 1 |
| 1 | 0x465610 | 0x465624 | 2 | 2 |
| 2 | 0x465626 | 0x465632 | 1 | 2 |
| 3 | 0x465662 | 0x465662 | 2 | 1 |
| 4 | 0x465634 | 0x46563c | 1 | 2 |
| 5 | 0x465648 | 0x465648 | 1 | 1 |
| 6 | 0x46563e | 0x465646 | 1 | 1 |
| 7 | 0x46564a | 0x465654 | 2 | 2 |
| 8 | 0x465669 | 0x465669 | 2 | 1 |
| 9 | 0x465656 | 0x465660 | 1 | 1 |
| 10 | 0x46566f | 0x465673 | 2 | 2 |
| 11 | 0x465675 | 0x46567a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iVar2` | local | 1 |
| `iVar3` | local | 4 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x463830, 8) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004655e0["FUN_004655e0"]
    FUN_0046a000_caller["FUN_0046a000"]
    FUN_0046a000_caller --> FUN_004655e0
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004655e0 -->|"call"| FUN_00821b40_callee
    FUN_00463830_callee["FUN_00463830"]
    FUN_004655e0 -->|"call"| FUN_00463830_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046a000` | `—` | `0x46a000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4655f9` | No | No |  |
| `FUN_00463830` | `—` | `0x463830` | `0x46564d` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74494` | `0xb74494` | .data | 19 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46a044` | FUN_0046a000 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
