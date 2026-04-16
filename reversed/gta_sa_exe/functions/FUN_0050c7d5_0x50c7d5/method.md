# Function: `FUN_0050c7d5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50c7d5` |
| **Signature** | `undefined FUN_0050c7d5(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x50c7d5\n0x50c7d5"]
    BB1["Block 1\n0x50c7d7\n0x50c7d7"]
    BB2["Block 2\n0x50c7d9\n0x50c7e1"]
    BB3["Block 3\n0x50c7e3\n0x50c7e5"]
    BB4["Block 4\n0x50c7eb\n0x50c7fa"]
    BB5["Block 5\n0x50c837\n0x50c83e"]
    BB6["Block 6\n0x50c840\n0x50c84d"]
    BB7["Block 7\n0x50c856\n0x50c858"]
    BB8["Block 8\n0x50c85a\n0x50c85a"]
    BB9["Block 9\n0x50c84f\n0x50c854"]
    BB10["Block 10\n0x50c7fc\n0x50c809"]
    BB11["Block 11\n0x50c81e\n0x50c835"]
    BB12["Block 12\n0x50c80b\n0x50c81c"]
    BB13["Block 13\n0x50c85f\n0x50c871"]
    BB14["Block 14\n0x50c873\n0x50c874"]
    BB15["Block 15\n0x50c879\n0x50c8aa"]
    BB16["Block 16\n0x50c8ab\n0x50c8ac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB10
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB13
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50c7d5 | 0x50c7d5 | 0 | 2 |
| 1 | 0x50c7d7 | 0x50c7d7 | 1 | 1 |
| 2 | 0x50c7d9 | 0x50c7e1 | 2 | 2 |
| 3 | 0x50c7e3 | 0x50c7e5 | 1 | 2 |
| 4 | 0x50c7eb | 0x50c7fa | 2 | 2 |
| 5 | 0x50c837 | 0x50c83e | 1 | 2 |
| 6 | 0x50c840 | 0x50c84d | 1 | 2 |
| 7 | 0x50c856 | 0x50c858 | 1 | 2 |
| 8 | 0x50c85a | 0x50c85a | 1 | 1 |
| 9 | 0x50c84f | 0x50c854 | 1 | 1 |
| 10 | 0x50c7fc | 0x50c809 | 1 | 2 |
| 11 | 0x50c81e | 0x50c835 | 1 | 1 |
| 12 | 0x50c80b | 0x50c81c | 1 | 1 |
| 13 | 0x50c85f | 0x50c871 | 6 | 2 |
| 14 | 0x50c873 | 0x50c874 | 1 | 1 |
| 15 | 0x50c879 | 0x50c8aa | 2 | 1 |
| 16 | 0x50c8ab | 0x50c8ac | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `iVar3` | local | 1 |
| `in_AL` | local | 3 |
| `in_ECX` | local | 1 |
| `in_ZF` | local | 1 |
| `param_2` | param | 4 |
| `param_3` | param | 4 |
| `param_4` | param | 1 |
| `piVar1` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | short |
| parameter | param_2 | int |
| parameter | param_4 | undefined2 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0050c7d5["FUN_0050c7d5"]
    FUN_00408005_caller["FUN_00408005"]
    FUN_00408005_caller --> FUN_0050c7d5
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0050c7d5 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0050c7d5 -->|"call"| FUN_0056e0d0_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0050c7d5 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0050c7d5 -->|"call"| FUN_00571b70_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0050c7d5 -->|"call"| FUN_0056e210_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00408005` | `—` | `0x408005` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x50c7ff` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x50c80e` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x50c874` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x50c87e` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x50c8a0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40800c` | FUN_00408005 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x50c7d9` | FUN_0050c7d5 | FUN_0050c7d5 | — | CONDITIONAL_JUMP | No | Yes |
