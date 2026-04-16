# Function: `FUN_006218c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6218c0` |
| **Signature** | `undefined FUN_006218c0(void)` |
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
    BB0["Block 0\n0x6218c0\n0x6218f0"]
    BB1["Block 1\n0x6218f2\n0x62190f"]
    BB2["Block 2\n0x621912\n0x621917"]
    BB3["Block 3\n0x621919\n0x621920"]
    BB4["Block 4\n0x621925\n0x62192d"]
    BB5["Block 5\n0x62192f\n0x621930"]
    BB6["Block 6\n0x621935\n0x621953"]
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
| 0 | 0x6218c0 | 0x6218f0 | 0 | 2 |
| 1 | 0x6218f2 | 0x62190f | 1 | 1 |
| 2 | 0x621912 | 0x621917 | 2 | 2 |
| 3 | 0x621919 | 0x621920 | 1 | 1 |
| 4 | 0x621925 | 0x62192d | 2 | 2 |
| 5 | 0x62192f | 0x621930 | 1 | 1 |
| 6 | 0x621935 | 0x621953 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 8 |
| `pvStack_c` | local | 8 |
| `uStack_4` | local | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4d3fd0, 8) |
| call_arg | callee: (ram, 0x4cebc0, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006218c0["FUN_006218c0"]
    FUN_0069cc30_caller["FUN_0069cc30"]
    FUN_0069cc30_caller --> FUN_006218c0
    FUN_006275e0_caller["FUN_006275e0"]
    FUN_006275e0_caller --> FUN_006218c0
    Unwind_0083c790_caller["Unwind@0083c790"]
    Unwind_0083c790_caller --> FUN_006218c0
    FUN_00519810_caller["FUN_00519810"]
    FUN_00519810_caller --> FUN_006218c0
    Unwind_00847d30_caller["Unwind@00847d30"]
    Unwind_00847d30_caller --> FUN_006218c0
    Unwind_00847d5c_caller["Unwind@00847d5c"]
    Unwind_00847d5c_caller --> FUN_006218c0
    FUN_004d3fd0_callee["FUN_004d3fd0"]
    FUN_006218c0 -->|"call"| FUN_004d3fd0_callee
    FUN_004cebc0_callee["FUN_004cebc0"]
    FUN_006218c0 -->|"call"| FUN_004cebc0_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_006218c0 -->|"call"| FUN_00571a00_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_006218c0 -->|"call"| FUN_0061a3a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0069cc30` | `—` | `0x69cc30` |
| `FUN_006275e0` | `—` | `0x6275e0` |
| `Unwind@0083c790` | `—` | `0x83c790` |
| `FUN_00519810` | `—` | `0x519810` |
| `Unwind@00847d30` | `—` | `0x847d30` |
| `Unwind@00847d5c` | `—` | `0x847d5c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d3fd0` | `—` | `0x4d3fd0` | `0x62190a` | No | No |  |
| `FUN_004cebc0` | `—` | `0x4cebc0` | `0x621920` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x621930` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x62193f` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83c793` | Unwind@0083c790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x847d36` | Unwind@00847d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x847d62` | Unwind@00847d5c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a428` | FUN_00519810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6275e3` | FUN_006275e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cdc3` | FUN_0069cc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cf35` | FUN_0069cc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
