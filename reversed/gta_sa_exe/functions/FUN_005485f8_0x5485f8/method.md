# Function: `FUN_005485f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5485f8` |
| **Signature** | `undefined FUN_005485f8(void)` |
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
    BB0["Block 0\n0x5485f8\n0x548608"]
    BB1["Block 1\n0x54860a\n0x54863a"]
    BB2["Block 2\n0x54863c\n0x54863d"]
    BB3["Block 3\n0x548642\n0x548657"]
    BB4["Block 4\n0x548659\n0x54865d"]
    BB5["Block 5\n0x54866f\n0x548671"]
    BB6["Block 6\n0x54865f\n0x54866a"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5485f8 | 0x548608 | 0 | 2 |
| 1 | 0x54860a | 0x54863a | 1 | 2 |
| 2 | 0x54863c | 0x54863d | 1 | 1 |
| 3 | 0x548642 | 0x548657 | 2 | 2 |
| 4 | 0x548659 | 0x54865d | 1 | 2 |
| 5 | 0x54866f | 0x548671 | 2 | 0 |
| 6 | 0x54865f | 0x54866a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_AL` | local | 1 |
| `piVar1` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5483d0, 8) |
| call_arg | callee: (ram, 0x542fe0, 8) |
| call_arg | callee: (ram, 0x544c40, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005485f8["FUN_005485f8"]
    FUN_0040128f_caller["FUN_0040128f"]
    FUN_0040128f_caller --> FUN_005485f8
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_005485f8 -->|"call"| FUN_00571a00_callee
    FUN_005483d0_callee["FUN_005483d0"]
    FUN_005485f8 -->|"call"| FUN_005483d0_callee
    FUN_00542fe0_callee["FUN_00542fe0"]
    FUN_005485f8 -->|"call"| FUN_00542fe0_callee
    FUN_00544c40_callee["FUN_00544c40"]
    FUN_005485f8 -->|"call"| FUN_00544c40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040128f` | `—` | `0x40128f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x54863d` | No | No |  |
| `FUN_005483d0` | `—` | `0x5483d0` | `0x54864a` | No | No |  |
| `FUN_00542fe0` | `—` | `0x542fe0` | `0x548661` | No | No |  |
| `FUN_00544c40` | `—` | `0x544c40` | `0x54866a` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5485ef` | FUN_005485e0 | — | CONDITIONAL_JUMP | No | Yes |
| `0x401296` | FUN_0040128f | — | UNCONDITIONAL_CALL | Yes | Yes |
