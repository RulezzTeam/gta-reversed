# Function: `FUN_004e1681`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e1681` |
| **Signature** | `undefined FUN_004e1681(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4e1681\n0x4e1696"]
    BB1["Block 1\n0x4e1751\n0x4e176d"]
    BB2["Block 2\n0x4e1774\n0x4e1774"]
    BB3["Block 3\n0x4e176f\n0x4e1772"]
    BB4["Block 4\n0x4e1777\n0x4e17d7"]
    BB5["Block 5\n0x4e169c\n0x4e16ae"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e1681 | 0x4e1696 | 0 | 2 |
| 1 | 0x4e1751 | 0x4e176d | 1 | 2 |
| 2 | 0x4e1774 | 0x4e1774 | 1 | 1 |
| 3 | 0x4e176f | 0x4e1772 | 1 | 1 |
| 4 | 0x4e1777 | 0x4e17d7 | 2 | 0 |
| 5 | 0x4e169c | 0x4e16ae | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar1` | local | 1 |
| `in_stack_00000014` | local | 1 |
| `in_stack_0000001c` | local | 1 |
| `puVar4` | local | 3 |
| `uVar3` | local | 1 |
| `unaff_EBP` | local | 1 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d88a0, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4d88a0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4ef820, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e1681["FUN_004e1681"]
    FUN_004013eb_caller["FUN_004013eb"]
    FUN_004013eb_caller --> FUN_004e1681
    FUN_004d88a0_callee["FUN_004d88a0"]
    FUN_004e1681 -->|"call"| FUN_004d88a0_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004e1681 -->|"call"| FUN_004d88c0_callee
    FUN_004d88a0_callee["FUN_004d88a0"]
    FUN_004e1681 -->|"call"| FUN_004d88a0_callee
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004e1681 -->|"call"| FUN_004d9c10_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004e1681 -->|"call"| FUN_004efe50_callee
    FUN_004ef820_callee["FUN_004ef820"]
    FUN_004e1681 -->|"call"| FUN_004ef820_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004e1681 -->|"call"| FUN_004efb10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004013eb` | `—` | `0x4013eb` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d88a0` | `—` | `0x4d88a0` | `0x4e1681` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4e168f` | No | No |  |
| `FUN_004d88a0` | `—` | `0x4d88a0` | `0x4e16a5` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4e175a` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4e17b5` | No | No |  |
| `FUN_004ef820` | `—` | `0x4ef820` | `0x4e17c3` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4e17ce` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4013f0` | FUN_004013eb | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x4d88a0` | FUN_004d88a0 | FUN_004e1681 | — | UNCONDITIONAL_CALL | No | Yes |
