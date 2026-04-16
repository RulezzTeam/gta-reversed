# Function: `FUN_00646570`

| Property | Value |
| -------- | ----- |
| **Address** | `0x646570` |
| **Signature** | `undefined FUN_00646570(void)` |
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
    BB0["Block 0\n0x646570\n0x6465a3"]
    BB1["Block 1\n0x6465a5\n0x6465a6"]
    BB2["Block 2\n0x6465ab\n0x6465b0"]
    BB3["Block 3\n0x6465b2\n0x6465b9"]
    BB4["Block 4\n0x6465be\n0x6465dc"]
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
| 0 | 0x646570 | 0x6465a3 | 0 | 2 |
| 1 | 0x6465a5 | 0x6465a6 | 1 | 1 |
| 2 | 0x6465ab | 0x6465b0 | 2 | 2 |
| 3 | 0x6465b2 | 0x6465b9 | 1 | 1 |
| 4 | 0x6465be | 0x6465dc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 6 |
| `pvStack_c` | local | 6 |
| `uStack_4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00646570["FUN_00646570"]
    Unwind_00841390_caller["Unwind@00841390"]
    Unwind_00841390_caller --> FUN_00646570
    Unwind_00842010_caller["Unwind@00842010"]
    Unwind_00842010_caller --> FUN_00646570
    FUN_0064b000_caller["FUN_0064b000"]
    FUN_0064b000_caller --> FUN_00646570
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00646570 -->|"call"| FUN_00571a00_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_00646570 -->|"call"| FUN_004cebe0_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_00646570 -->|"call"| FUN_0061a3a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@00841390` | `—` | `0x841390` |
| `Unwind@00842010` | `—` | `0x842010` |
| `FUN_0064b000` | `—` | `0x64b000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x6465a6` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x6465b9` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x6465c8` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x841393` | Unwind@00841390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x842013` | Unwind@00842010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b003` | FUN_0064b000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8aa5b8` | — | — | DATA | No | Yes |
| `0x8aa5e8` | — | — | DATA | No | Yes |
| `0x86ab68` | — | — | DATA | No | Yes |
| `0x63a822` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6411e1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
