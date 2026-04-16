# Function: `FUN_0063b970`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63b970` |
| **Signature** | `undefined FUN_0063b970(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x63b970\n0x63b9a4"]
    BB1["Block 1\n0x63b9a6\n0x63b9bf"]
    BB2["Block 2\n0x63b9c4\n0x63b9c9"]
    BB3["Block 3\n0x63b9db\n0x63b9fa"]
    BB4["Block 4\n0x63b9cb\n0x63b9d3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63b970 | 0x63b9a4 | 0 | 2 |
| 1 | 0x63b9a6 | 0x63b9bf | 1 | 1 |
| 2 | 0x63b9c4 | 0x63b9c9 | 2 | 2 |
| 3 | 0x63b9db | 0x63b9fa | 1 | 0 |
| 4 | 0x63b9cb | 0x63b9d3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |
| `in_ECX` | local | 1 |
| `pcVar1` | local | 1 |
| `puStack_8` | local | 7 |
| `pvStack_c` | local | 7 |
| `uStack_4` | local | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x6d3060, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x64fc00, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x61a3d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0063b970["FUN_0063b970"]
    Unwind_0083e1e0_caller["Unwind@0083e1e0"]
    Unwind_0083e1e0_caller --> FUN_0063b970
    Unwind_0083e172_caller["Unwind@0083e172"]
    Unwind_0083e172_caller --> FUN_0063b970
    Unwind_0083e1f3_caller["Unwind@0083e1f3"]
    Unwind_0083e1f3_caller --> FUN_0063b970
    FUN_005f9530_caller["FUN_005f9530"]
    FUN_005f9530_caller --> FUN_0063b970
    FUN_005f90a0_caller["FUN_005f90a0"]
    FUN_005f90a0_caller --> FUN_0063b970
    FUN_006410e0_caller["FUN_006410e0"]
    FUN_006410e0_caller --> FUN_0063b970
    FUN_0062f270_caller["FUN_0062f270"]
    FUN_0062f270_caller --> FUN_0063b970
    FUN_006d3060_callee["FUN_006d3060"]
    FUN_0063b970 -->|"call"| FUN_006d3060_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0063b970 -->|"call"| FUN_00571a00_callee
    FUN_0064fc00_callee["FUN_0064fc00"]
    FUN_0063b970 -->|"call"| FUN_0064fc00_callee
    _free_callee["_free"]
    FUN_0063b970 -->|"call"| _free_callee
    FUN_0061a3d0_callee["FUN_0061a3d0"]
    FUN_0063b970 -->|"call"| FUN_0061a3d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@0083e1e0` | `—` | `0x83e1e0` |
| `Unwind@0083e172` | `—` | `0x83e172` |
| `Unwind@0083e1f3` | `—` | `0x83e1f3` |
| `FUN_005f9530` | `—` | `0x5f9530` |
| `FUN_005f90a0` | `—` | `0x5f90a0` |
| `FUN_006410e0` | `—` | `0x6410e0` |
| `FUN_0062f270` | `—` | `0x62f270` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d3060` | `—` | `0x6d3060` | `0x63b9ac` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x63b9bf` | No | No |  |
| `FUN_0064fc00` | `—` | `0x64fc00` | `0x63b9cd` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x63b9d3` | No | Yes | _free |
| `FUN_0061a3d0` | `—` | `0x61a3d0` | `0x63b9e5` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83e175` | Unwind@0083e172 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e1e3` | Unwind@0083e1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e1f6` | Unwind@0083e1f3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9350` | FUN_005f90a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f96c5` | FUN_005f9530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6410e3` | FUN_006410e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f276` | FUN_0062f270 | — | UNCONDITIONAL_CALL | Yes | Yes |
