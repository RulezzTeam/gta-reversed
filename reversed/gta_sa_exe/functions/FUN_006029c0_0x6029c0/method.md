# Function: `FUN_006029c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6029c0` |
| **Signature** | `undefined FUN_006029c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x6029c0\n0x6029f0"]
    BB1["Block 1\n0x6029f3\n0x6029f7"]
    BB2["Block 2\n0x6029f9\n0x6029fe"]
    BB3["Block 3\n0x602a05\n0x602a05"]
    BB4["Block 4\n0x602a00\n0x602a03"]
    BB5["Block 5\n0x602a08\n0x602a26"]
    BB6["Block 6\n0x602a28\n0x602a33"]
    BB7["Block 7\n0x602a35\n0x602a36"]
    BB8["Block 8\n0x602a3b\n0x602a4a"]
    BB9["Block 9\n0x602a4c\n0x602a4c"]
    BB10["Block 10\n0x602a53\n0x602a5a"]
    BB11["Block 11\n0x602a5c\n0x602a62"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6029c0 | 0x6029f0 | 0 | 1 |
| 1 | 0x6029f3 | 0x6029f7 | 2 | 2 |
| 2 | 0x6029f9 | 0x6029fe | 1 | 2 |
| 3 | 0x602a05 | 0x602a05 | 1 | 1 |
| 4 | 0x602a00 | 0x602a03 | 1 | 1 |
| 5 | 0x602a08 | 0x602a26 | 2 | 2 |
| 6 | 0x602a28 | 0x602a33 | 1 | 2 |
| 7 | 0x602a35 | 0x602a36 | 1 | 1 |
| 8 | 0x602a3b | 0x602a4a | 2 | 2 |
| 9 | 0x602a4c | 0x602a4c | 1 | 1 |
| 10 | 0x602a53 | 0x602a5a | 4 | 2 |
| 11 | 0x602a5c | 0x602a62 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 4 |
| `iVar3` | local | 4 |
| `in_ECX` | local | 1 |
| `piVar4` | local | 3 |
| `uStack_4` | local | 6 |
| `uStack_8` | local | 6 |
| `uStack_c` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56a490, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006029c0["FUN_006029c0"]
    FUN_00517870_caller["FUN_00517870"]
    FUN_00517870_caller --> FUN_006029c0
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_006029c0 -->|"call"| FUN_0056a490_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_006029c0 -->|"call"| FUN_00571a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00517870` | `—` | `0x517870` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056a490` | `—` | `0x56a490` | `0x602a1c` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x602a36` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5178cd` | FUN_00517870 | — | UNCONDITIONAL_CALL | Yes | Yes |
