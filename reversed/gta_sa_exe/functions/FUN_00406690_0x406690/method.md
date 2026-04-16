# Function: `FUN_00406690`

| Property | Value |
| -------- | ----- |
| **Address** | `0x406690` |
| **Signature** | `undefined FUN_00406690(void)` |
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
    BB0["Block 0\n0x406690\n0x40669d"]
    BB1["Block 1\n0x4066a0\n0x4066b1"]
    BB2["Block 2\n0x4066b3\n0x4066bc"]
    BB3["Block 3\n0x4066be\n0x4066cb"]
    BB4["Block 4\n0x4066d0\n0x4066dc"]
    BB5["Block 5\n0x4066de\n0x4066df"]
    BB6["Block 6\n0x4066e5\n0x4066f9"]
    BB7["Block 7\n0x4066fd\n0x406705"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x406690 | 0x40669d | 0 | 2 |
| 1 | 0x4066a0 | 0x4066b1 | 2 | 2 |
| 2 | 0x4066b3 | 0x4066bc | 2 | 2 |
| 3 | 0x4066be | 0x4066cb | 1 | 1 |
| 4 | 0x4066d0 | 0x4066dc | 2 | 2 |
| 5 | 0x4066de | 0x4066df | 1 | 1 |
| 6 | 0x4066e5 | 0x4066f9 | 2 | 2 |
| 7 | 0x4066fd | 0x406705 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 6 |
| `puVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x406460, 8) |
| call_arg | callee: (ram, 0x85809c, 8) |
| call_arg | callee: (ram, 0x858078, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00406690["FUN_00406690"]
    FUN_0053c900_caller["FUN_0053c900"]
    FUN_0053c900_caller --> FUN_00406690
    FUN_00406b70_caller["FUN_00406b70"]
    FUN_00406b70_caller --> FUN_00406690
    thunk_FUN_0156cd80_callee["thunk_FUN_0156cd80"]
    FUN_00406690 -->|"call"| thunk_FUN_0156cd80_callee
    None_callee[""]
    FUN_00406690 -->|"call"| None_callee
    None_callee[""]
    FUN_00406690 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c900` | `—` | `0x53c900` |
| `FUN_00406b70` | `—` | `0x406b70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0156cd80` | `—` | `0x406460` | `0x4066a1` | No | Yes | FUN_0156cd80 |
| `0x85809c` | `—` | `0x85809c` | `0x4066d1` | No | No |  |
| `0x858078` | `—` | `0x858078` | `0x4066df` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53cae7` | FUN_0053c900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x406c4a` | FUN_00406b70 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8e4090` | — | FUN_00406690 | — | READ | Yes | Yes |
