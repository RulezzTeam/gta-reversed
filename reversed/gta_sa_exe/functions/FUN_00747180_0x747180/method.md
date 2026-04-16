# Function: `FUN_00747180`

| Property | Value |
| -------- | ----- |
| **Address** | `0x747180` |
| **Signature** | `undefined FUN_00747180(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x747180\n0x7471c4"]
    BB1["Block 1\n0x7471c6\n0x7471cc"]
    BB2["Block 2\n0x7471d2\n0x7471e7"]
    BB3["Block 3\n0x7471e9\n0x7471e9"]
    BB4["Block 4\n0x7471ea\n0x7471ec"]
    BB5["Block 5\n0x7471ee\n0x7471ee"]
    BB6["Block 6\n0x7471f0\n0x7471f8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x747180 | 0x7471c4 | 0 | 2 |
| 1 | 0x7471c6 | 0x7471cc | 1 | 1 |
| 2 | 0x7471d2 | 0x7471e7 | 2 | 2 |
| 3 | 0x7471e9 | 0x7471e9 | 1 | 1 |
| 4 | 0x7471ea | 0x7471ec | 2 | 2 |
| 5 | 0x7471ee | 0x7471ee | 1 | 1 |
| 6 | 0x7471f0 | 0x7471f8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 3 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 1 |
| `uStack_12c` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f9d50, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7fad20, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00747180["FUN_00747180"]
    FUN_00748710_caller["FUN_00748710"]
    FUN_00748710_caller --> FUN_00747180
    FUN_007f9d50_callee["FUN_007f9d50"]
    FUN_00747180 -->|"call"| FUN_007f9d50_callee
    None_callee[""]
    FUN_00747180 --->|"indirect"| None_callee
    FUN_007fad20_callee["FUN_007fad20"]
    FUN_00747180 -->|"call"| FUN_007fad20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00748710` | `—` | `0x748710` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f9d50` | `—` | `0x7f9d50` | `0x7471a5` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7471b4` | Yes | No |  |
| `FUN_007fad20` | `—` | `0x7fad20` | `0x7471b7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x748a30` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
