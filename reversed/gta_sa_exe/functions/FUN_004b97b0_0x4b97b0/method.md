# Function: `FUN_004b97b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b97b0` |
| **Signature** | `undefined FUN_004b97b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4b97b0\n0x4b9830"]
    BB1["Block 1\n0x4b983b\n0x4b983b"]
    BB2["Block 2\n0x4b9832\n0x4b9839"]
    BB3["Block 3\n0x4b983d\n0x4b9862"]
    BB4["Block 4\n0x4b988d\n0x4b988d"]
    BB5["Block 5\n0x4b9864\n0x4b988b"]
    BB6["Block 6\n0x4b988f\n0x4b98a5"]
    BB7["Block 7\n0x4b98a7\n0x4b98aa"]
    BB8["Block 8\n0x4b98ac\n0x4b98bc"]
    BB9["Block 9\n0x4b98c1\n0x4b98d2"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b97b0 | 0x4b9830 | 0 | 2 |
| 1 | 0x4b983b | 0x4b983b | 1 | 1 |
| 2 | 0x4b9832 | 0x4b9839 | 1 | 1 |
| 3 | 0x4b983d | 0x4b9862 | 2 | 2 |
| 4 | 0x4b988d | 0x4b988d | 1 | 1 |
| 5 | 0x4b9864 | 0x4b988b | 1 | 1 |
| 6 | 0x4b988f | 0x4b98a5 | 2 | 2 |
| 7 | 0x4b98a7 | 0x4b98aa | 1 | 2 |
| 8 | 0x4b98ac | 0x4b98bc | 1 | 1 |
| 9 | 0x4b98c1 | 0x4b98d2 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 5 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 10 |
| `puVar2` | local | 3 |
| `pvStack_c` | local | 11 |
| `uStack_4` | local | 12 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5ded50, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x678130, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a390, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000cd, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x673d00, 8) |
| call_arg | callee: (ram, 0x681af0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b97b0["FUN_004b97b0"]
    FUN_004c3876_caller["FUN_004c3876"]
    FUN_004c3876_caller --> FUN_004b97b0
    FUN_005ded50_callee["FUN_005ded50"]
    FUN_004b97b0 -->|"call"| FUN_005ded50_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004b97b0 -->|"call"| FUN_0061a5a0_callee
    FUN_00678130_callee["FUN_00678130"]
    FUN_004b97b0 -->|"call"| FUN_00678130_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004b97b0 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_004b97b0 -->|"call"| FUN_0061a390_callee
    FUN_00673d00_callee["FUN_00673d00"]
    FUN_004b97b0 -->|"call"| FUN_00673d00_callee
    FUN_00681af0_callee["FUN_00681af0"]
    FUN_004b97b0 -->|"call"| FUN_00681af0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3876` | `—` | `0x4c3876` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005ded50` | `—` | `0x5ded50` | `0x4b9815` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4b981c` | No | No |  |
| `FUN_00678130` | `—` | `0x678130` | `0x4b9834` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4b984a` | No | No |  |
| `FUN_0061a390` | `—` | `0x61a390` | `0x4b9866` | No | No |  |
| `FUN_00673d00` | `—` | `0x673d00` | `0x4b98ad` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x4b98bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c39bb` | FUN_004c3876 | — | UNCONDITIONAL_CALL | Yes | Yes |
