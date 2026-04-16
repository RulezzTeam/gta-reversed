# Function: `FUN_00539dd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x539dd0` |
| **Signature** | `undefined FUN_00539dd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x539dd0\n0x539ddd"]
    BB1["Block 1\n0x539de0\n0x539ded"]
    BB2["Block 2\n0x539def\n0x539dfe"]
    BB3["Block 3\n0x539e00\n0x539e05"]
    BB4["Block 4\n0x539e08\n0x539e0c"]
    BB5["Block 5\n0x539e0e\n0x539e15"]
    BB6["Block 6\n0x539e1f\n0x539e21"]
    BB7["Block 7\n0x539e23\n0x539e23"]
    BB8["Block 8\n0x539e17\n0x539e1d"]
    BB9["Block 9\n0x539e29\n0x539e2d"]
    BB10["Block 10\n0x539e2f\n0x539e30"]
    BB11["Block 11\n0x539e35\n0x539e35"]
    BB12["Block 12\n0x539e37\n0x539e3b"]
    BB13["Block 13\n0x539e3d\n0x539e40"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x539dd0 | 0x539ddd | 0 | 1 |
| 1 | 0x539de0 | 0x539ded | 2 | 2 |
| 2 | 0x539def | 0x539dfe | 1 | 2 |
| 3 | 0x539e00 | 0x539e05 | 1 | 1 |
| 4 | 0x539e08 | 0x539e0c | 2 | 2 |
| 5 | 0x539e0e | 0x539e15 | 1 | 2 |
| 6 | 0x539e1f | 0x539e21 | 1 | 2 |
| 7 | 0x539e23 | 0x539e23 | 1 | 1 |
| 8 | 0x539e17 | 0x539e1d | 1 | 1 |
| 9 | 0x539e29 | 0x539e2d | 3 | 2 |
| 10 | 0x539e2f | 0x539e30 | 1 | 1 |
| 11 | 0x539e35 | 0x539e35 | 2 | 1 |
| 12 | 0x539e37 | 0x539e3b | 3 | 2 |
| 13 | 0x539e3d | 0x539e40 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 2 |
| `iVar1` | local | 1 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000005d, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000061, 4) |
| call_arg | callee: (ram, 0x4aa3f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00539dd0["FUN_00539dd0"]
    FUN_0053c550_caller["FUN_0053c550"]
    FUN_0053c550_caller --> FUN_00539dd0
    FUN_004aa3f0_callee["FUN_004aa3f0"]
    FUN_00539dd0 -->|"call"| FUN_004aa3f0_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00539dd0 -->|"call"| FUN_00571a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c550` | `—` | `0x53c550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004aa3f0` | `—` | `0x4aa3f0` | `0x539e00` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x539e30` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c611` | FUN_0053c550 | — | UNCONDITIONAL_CALL | Yes | Yes |
