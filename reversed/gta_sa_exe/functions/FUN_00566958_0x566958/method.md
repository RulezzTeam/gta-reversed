# Function: `FUN_00566958`

| Property | Value |
| -------- | ----- |
| **Address** | `0x566958` |
| **Signature** | `undefined FUN_00566958(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x566958\n0x56696b"]
    BB1["Block 1\n0x566971\n0x566979"]
    BB2["Block 2\n0x566980\n0x566987"]
    BB3["Block 3\n0x56698d\n0x566993"]
    BB4["Block 4\n0x566999\n0x5669a1"]
    BB5["Block 5\n0x566a47\n0x566a5a"]
    BB6["Block 6\n0x5669a7\n0x5669cc"]
    BB7["Block 7\n0x5669cf\n0x566a11"]
    BB8["Block 8\n0x566a13\n0x566a13"]
    BB9["Block 9\n0x566a1c\n0x566a39"]
    BB10["Block 10\n0x566a43\n0x566a46"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x566958 | 0x56696b | 0 | 2 |
| 1 | 0x566971 | 0x566979 | 1 | 1 |
| 2 | 0x566980 | 0x566987 | 2 | 2 |
| 3 | 0x56698d | 0x566993 | 1 | 2 |
| 4 | 0x566999 | 0x5669a1 | 1 | 2 |
| 5 | 0x566a47 | 0x566a5a | 1 | 1 |
| 6 | 0x5669a7 | 0x5669cc | 1 | 1 |
| 7 | 0x5669cf | 0x566a11 | 2 | 2 |
| 8 | 0x566a13 | 0x566a13 | 1 | 1 |
| 9 | 0x566a1c | 0x566a39 | 4 | 2 |
| 10 | 0x566a43 | 0x566a46 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack00000008` | local | 5 |
| `iStack0000000c` | local | 4 |
| `iVar3` | local | 3 |
| `iVar4` | local | 3 |
| `iVar5` | local | 1 |
| `iVar6` | local | 4 |
| `iVar7` | local | 3 |
| `iVar8` | local | 3 |
| `in_EAX` | local | 7 |
| `in_stack_00000014` | local | 1 |
| `in_stack_00000018` | local | 1 |
| `in_stack_0000001c` | local | 1 |
| `in_stack_00000020` | local | 1 |
| `pfVar1` | local | 3 |
| `pfVar2` | local | 3 |
| `piStack00000004` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d2460, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00566958["FUN_00566958"]
    FUN_00401fed_caller["FUN_00401fed"]
    FUN_00401fed_caller --> FUN_00566958
    FUN_006d2460_callee["FUN_006d2460"]
    FUN_00566958 -->|"call"| FUN_006d2460_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401fed` | `—` | `0x401fed` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d2460` | `—` | `0x6d2460` | `0x566a13` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401ffd` | FUN_00401fed | — | UNCONDITIONAL_CALL | Yes | Yes |
