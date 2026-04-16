# Function: `FUN_0063c460`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63c460` |
| **Signature** | `undefined FUN_0063c460(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x63c460\n0x63c494"]
    BB1["Block 1\n0x63c496\n0x63c497"]
    BB2["Block 2\n0x63c49c\n0x63c4a2"]
    BB3["Block 3\n0x63c4bb\n0x63c4c0"]
    BB4["Block 4\n0x63c4c2\n0x63c4d5"]
    BB5["Block 5\n0x63c4d7\n0x63c4d9"]
    BB6["Block 6\n0x63c4de\n0x63c4fd"]
    BB7["Block 7\n0x63c4a4\n0x63c4ac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63c460 | 0x63c494 | 0 | 2 |
| 1 | 0x63c496 | 0x63c497 | 1 | 1 |
| 2 | 0x63c49c | 0x63c4a2 | 2 | 2 |
| 3 | 0x63c4bb | 0x63c4c0 | 1 | 2 |
| 4 | 0x63c4c2 | 0x63c4d5 | 1 | 2 |
| 5 | 0x63c4d7 | 0x63c4d9 | 1 | 1 |
| 6 | 0x63c4de | 0x63c4fd | 3 | 0 |
| 7 | 0x63c4a4 | 0x63c4ac | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 9 |
| `pvStack_c` | local | 9 |
| `uStack_4` | local | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x64fc00, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| call_arg | callee: (ram, 0x6d3060, 8) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0063c460["FUN_0063c460"]
    FUN_0046f690_caller["FUN_0046f690"]
    FUN_0046f690_caller --> FUN_0063c460
    FUN_0063d730_caller["FUN_0063d730"]
    FUN_0063d730_caller --> FUN_0063c460
    FUN_006426e0_caller["FUN_006426e0"]
    FUN_006426e0_caller --> FUN_0063c460
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0063c460 -->|"call"| FUN_00571a00_callee
    FUN_0064fc00_callee["FUN_0064fc00"]
    FUN_0063c460 -->|"call"| FUN_0064fc00_callee
    _free_callee["_free"]
    FUN_0063c460 -->|"call"| _free_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_0063c460 -->|"call"| FUN_004cebe0_callee
    FUN_006d3060_callee["FUN_006d3060"]
    FUN_0063c460 -->|"call"| FUN_006d3060_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_0063c460 -->|"call"| FUN_0061a3a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046f690` | `—` | `0x46f690` |
| `FUN_0063d730` | `—` | `0x63d730` |
| `FUN_006426e0` | `—` | `0x6426e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x63c497` | No | No |  |
| `FUN_0064fc00` | `—` | `0x64fc00` | `0x63c4a6` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x63c4ac` | No | Yes | _free |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x63c4cc` | No | No |  |
| `FUN_006d3060` | `—` | `0x6d3060` | `0x63c4d9` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x63c4e8` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6426e3` | FUN_006426e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46f696` | FUN_0046f690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63d736` | FUN_0063d730 | — | UNCONDITIONAL_CALL | Yes | Yes |
