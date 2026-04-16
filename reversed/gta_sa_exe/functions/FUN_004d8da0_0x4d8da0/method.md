# Function: `FUN_004d8da0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d8da0` |
| **Signature** | `undefined FUN_004d8da0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4d8da0\n0x4d8dc1"]
    BB1["Block 1\n0x4d8dc3\n0x4d8dcd"]
    BB2["Block 2\n0x4d8dcf\n0x4d8dda"]
    BB3["Block 3\n0x4d8ddc\n0x4d8ddc"]
    BB4["Block 4\n0x4d8de2\n0x4d8de6"]
    BB5["Block 5\n0x4d8de8\n0x4d8df9"]
    BB6["Block 6\n0x4d8e11\n0x4d8e1c"]
    BB7["Block 7\n0x4d8dfb\n0x4d8e08"]
    BB8["Block 8\n0x4d8e0a\n0x4d8e10"]
    BB9["Block 9\n0x4d8e24\n0x4d8e28"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB4
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d8da0 | 0x4d8dc1 | 0 | 2 |
| 1 | 0x4d8dc3 | 0x4d8dcd | 1 | 2 |
| 2 | 0x4d8dcf | 0x4d8dda | 2 | 2 |
| 3 | 0x4d8ddc | 0x4d8ddc | 1 | 1 |
| 4 | 0x4d8de2 | 0x4d8de6 | 2 | 2 |
| 5 | 0x4d8de8 | 0x4d8df9 | 1 | 2 |
| 6 | 0x4d8e11 | 0x4d8e1c | 1 | 1 |
| 7 | 0x4d8dfb | 0x4d8e08 | 2 | 2 |
| 8 | 0x4d8e0a | 0x4d8e10 | 1 | 0 |
| 9 | 0x4d8e24 | 0x4d8e28 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iStack_4` | local | 5 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar3` | local | 3 |
| `uStack_8` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d8010, 8) |
| call_arg | callee: (ram, 0x4d7aa0, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d8da0["FUN_004d8da0"]
    FUN_004d9870_caller["FUN_004d9870"]
    FUN_004d9870_caller --> FUN_004d8da0
    FUN_004d8010_callee["FUN_004d8010"]
    FUN_004d8da0 -->|"call"| FUN_004d8010_callee
    FUN_004d7aa0_callee["FUN_004d7aa0"]
    FUN_004d8da0 -->|"call"| FUN_004d7aa0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d9870` | `—` | `0x4d9870` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d8010` | `—` | `0x4d8010` | `0x4d8db0` | No | No |  |
| `FUN_004d7aa0` | `—` | `0x4d7aa0` | `0x4d8df2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d9899` | FUN_004d9870 | — | UNCONDITIONAL_CALL | Yes | Yes |
