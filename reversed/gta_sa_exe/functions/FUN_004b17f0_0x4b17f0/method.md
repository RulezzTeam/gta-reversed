# Function: `FUN_004b17f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b17f0` |
| **Signature** | `undefined FUN_004b17f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4b17f0\n0x4b1823"]
    BB1["Block 1\n0x4b1825\n0x4b1826"]
    BB2["Block 2\n0x4b182b\n0x4b1833"]
    BB3["Block 3\n0x4b1835\n0x4b1836"]
    BB4["Block 4\n0x4b183b\n0x4b1850"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b17f0 | 0x4b1823 | 0 | 2 |
| 1 | 0x4b1825 | 0x4b1826 | 1 | 1 |
| 2 | 0x4b182b | 0x4b1833 | 2 | 2 |
| 3 | 0x4b1835 | 0x4b1836 | 1 | 1 |
| 4 | 0x4b183b | 0x4b1850 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 4 |
| `pvStack_c` | local | 5 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b17f0["FUN_004b17f0"]
    FUN_0064b950_caller["FUN_0064b950"]
    FUN_0064b950_caller --> FUN_004b17f0
    Unwind_00841d6c_caller["Unwind@00841d6c"]
    Unwind_00841d6c_caller --> FUN_004b17f0
    Unwind_00843051_caller["Unwind@00843051"]
    Unwind_00843051_caller --> FUN_004b17f0
    FUN_0063e040_caller["FUN_0063e040"]
    FUN_0063e040_caller --> FUN_004b17f0
    FUN_004b66b0_caller["FUN_004b66b0"]
    FUN_004b66b0_caller --> FUN_004b17f0
    Unwind_00842328_caller["Unwind@00842328"]
    Unwind_00842328_caller --> FUN_004b17f0
    FUN_00644470_caller["FUN_00644470"]
    FUN_00644470_caller --> FUN_004b17f0
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_004b17f0 -->|"call"| FUN_00571a00_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_004b17f0 -->|"call"| FUN_00571a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0064b950` | `—` | `0x64b950` |
| `Unwind@00841d6c` | `—` | `0x841d6c` |
| `Unwind@00843051` | `—` | `0x843051` |
| `FUN_0063e040` | `—` | `0x63e040` |
| `FUN_004b66b0` | `—` | `0x4b66b0` |
| `Unwind@00842328` | `—` | `0x842328` |
| `FUN_00644470` | `—` | `0x644470` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x4b1826` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x4b1836` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x841d6f` | Unwind@00841d6c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84232b` | Unwind@00842328 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x843054` | Unwind@00843051 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bd9b` | FUN_0064b950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b66b4` | FUN_004b66b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e709` | FUN_0063e040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64465d` | FUN_00644470 | — | UNCONDITIONAL_CALL | Yes | Yes |
