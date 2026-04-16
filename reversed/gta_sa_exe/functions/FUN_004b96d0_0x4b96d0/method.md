# Function: `FUN_004b96d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b96d0` |
| **Signature** | `undefined FUN_004b96d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x4b96d0\n0x4b96f5"]
    BB1["Block 1\n0x4b96fb\n0x4b9706"]
    BB2["Block 2\n0x4b970c\n0x4b9714"]
    BB3["Block 3\n0x4b9716\n0x4b9721"]
    BB4["Block 4\n0x4b9723\n0x4b972c"]
    BB5["Block 5\n0x4b972e\n0x4b9740"]
    BB6["Block 6\n0x4b9742\n0x4b9742"]
    BB7["Block 7\n0x4b9747\n0x4b9771"]
    BB8["Block 8\n0x4b9786\n0x4b9786"]
    BB9["Block 9\n0x4b9773\n0x4b9784"]
    BB10["Block 10\n0x4b9788\n0x4b9788"]
    BB11["Block 11\n0x4b978d\n0x4b979d"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b96d0 | 0x4b96f5 | 0 | 2 |
| 1 | 0x4b96fb | 0x4b9706 | 1 | 2 |
| 2 | 0x4b970c | 0x4b9714 | 1 | 2 |
| 3 | 0x4b9716 | 0x4b9721 | 1 | 2 |
| 4 | 0x4b9723 | 0x4b972c | 1 | 2 |
| 5 | 0x4b972e | 0x4b9740 | 1 | 2 |
| 6 | 0x4b9742 | 0x4b9742 | 1 | 1 |
| 7 | 0x4b9747 | 0x4b9771 | 2 | 2 |
| 8 | 0x4b9786 | 0x4b9786 | 1 | 1 |
| 9 | 0x4b9773 | 0x4b9784 | 1 | 1 |
| 10 | 0x4b9788 | 0x4b9788 | 2 | 1 |
| 11 | 0x4b978d | 0x4b979d | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar3` | local | 2 |
| `iVar4` | local | 4 |
| `iVar5` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_3` | param | 1 |
| `puStack_8` | local | 6 |
| `pvStack_c` | local | 8 |
| `uStack_4` | local | 7 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a360, 8) |
| call_arg | callee: (ram, 0x5f7e80, 8) |
| call_arg | callee: (ram, 0x602350, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6541b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b96d0["FUN_004b96d0"]
    FUN_004c3876_caller["FUN_004c3876"]
    FUN_004c3876_caller --> FUN_004b96d0
    FUN_0061a360_callee["FUN_0061a360"]
    FUN_004b96d0 -->|"call"| FUN_0061a360_callee
    FUN_005f7e80_callee["FUN_005f7e80"]
    FUN_004b96d0 -->|"call"| FUN_005f7e80_callee
    FUN_00602350_callee["FUN_00602350"]
    FUN_004b96d0 -->|"call"| FUN_00602350_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004b96d0 -->|"call"| FUN_0061a5a0_callee
    FUN_006541b0_callee["FUN_006541b0"]
    FUN_004b96d0 -->|"call"| FUN_006541b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3876` | `—` | `0x4c3876` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a360` | `—` | `0x61a360` | `0x4b9717` | No | No |  |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x4b9736` | No | No |  |
| `FUN_00602350` | `—` | `0x602350` | `0x4b9750` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4b975b` | No | No |  |
| `FUN_006541b0` | `—` | `0x6541b0` | `0x4b977f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c399d` | FUN_004c3876 | — | UNCONDITIONAL_CALL | Yes | Yes |
