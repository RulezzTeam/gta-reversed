# Function: `FUN_005ff9d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ff9d0` |
| **Signature** | `undefined FUN_005ff9d0(void)` |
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
    BB0["Block 0\n0x5ff9d0\n0x5ff9dd"]
    BB1["Block 1\n0x5ff9e0\n0x5ff9e4"]
    BB2["Block 2\n0x5ff9e6\n0x5ff9ec"]
    BB3["Block 3\n0x5ff9f2\n0x5ff9f6"]
    BB4["Block 4\n0x5ff9f8\n0x5ffa00"]
    BB5["Block 5\n0x5ffa02\n0x5ffa08"]
    BB6["Block 6\n0x5ffa0e\n0x5ffa11"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ff9d0 | 0x5ff9dd | 0 | 1 |
| 1 | 0x5ff9e0 | 0x5ff9e4 | 2 | 2 |
| 2 | 0x5ff9e6 | 0x5ff9ec | 1 | 1 |
| 3 | 0x5ff9f2 | 0x5ff9f6 | 2 | 2 |
| 4 | 0x5ff9f8 | 0x5ffa00 | 1 | 2 |
| 5 | 0x5ffa02 | 0x5ffa08 | 1 | 1 |
| 6 | 0x5ffa0e | 0x5ffa11 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005ff9d0["FUN_005ff9d0"]
    FUN_00606000_caller["FUN_00606000"]
    FUN_00606000_caller --> FUN_005ff9d0
    FUN_00607300_caller["FUN_00607300"]
    FUN_00607300_caller --> FUN_005ff9d0
    FUN_005ffa20_caller["FUN_005ffa20"]
    FUN_005ffa20_caller --> FUN_005ff9d0
    FUN_00606890_caller["FUN_00606890"]
    FUN_00606890_caller --> FUN_005ff9d0
    FUN_00605fb0_caller["FUN_00605fb0"]
    FUN_00605fb0_caller --> FUN_005ff9d0
    FUN_00601da0_caller["FUN_00601da0"]
    FUN_00601da0_caller --> FUN_005ff9d0
    FUN_00606050_caller["FUN_00606050"]
    FUN_00606050_caller --> FUN_005ff9d0
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_005ff9d0 -->|"call"| FUN_00571a00_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_005ff9d0 -->|"call"| FUN_00571a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00606000` | `—` | `0x606000` |
| `FUN_00607300` | `—` | `0x607300` |
| `FUN_005ffa20` | `—` | `0x5ffa20` |
| `FUN_00606890` | `—` | `0x606890` |
| `FUN_00605fb0` | `—` | `0x605fb0` |
| `FUN_00601da0` | `—` | `0x601da0` |
| `FUN_00606050` | `—` | `0x606050` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x5ff9e7` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x5ffa03` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x607345` | FUN_00607300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60735b` | FUN_00607300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x606056` | FUN_00606050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x605fb6` | FUN_00605fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x606006` | FUN_00606000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601dd4` | FUN_00601da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601ddf` | FUN_00601da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ffa4e` | FUN_005ffa20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x606b77` | FUN_00606890 | — | UNCONDITIONAL_CALL | Yes | Yes |
