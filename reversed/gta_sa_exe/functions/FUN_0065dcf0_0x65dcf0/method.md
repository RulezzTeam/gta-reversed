# Function: `FUN_0065dcf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65dcf0` |
| **Signature** | `undefined FUN_0065dcf0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x65dcf0\n0x65dd23"]
    BB1["Block 1\n0x65dd25\n0x65dd26"]
    BB2["Block 2\n0x65dd2b\n0x65dd49"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65dcf0 | 0x65dd23 | 0 | 2 |
| 1 | 0x65dd25 | 0x65dd26 | 1 | 1 |
| 2 | 0x65dd2b | 0x65dd49 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 4 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x4ac010, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0065dcf0["FUN_0065dcf0"]
    FUN_0065ddf0_caller["FUN_0065ddf0"]
    FUN_0065ddf0_caller --> FUN_0065dcf0
    Unwind_00844a8b_caller["Unwind@00844a8b"]
    Unwind_00844a8b_caller --> FUN_0065dcf0
    Unwind_00844acb_caller["Unwind@00844acb"]
    Unwind_00844acb_caller --> FUN_0065dcf0
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0065dcf0 -->|"call"| FUN_00571a00_callee
    FUN_004ac010_callee["FUN_004ac010"]
    FUN_0065dcf0 -->|"call"| FUN_004ac010_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0065ddf0` | `—` | `0x65ddf0` |
| `Unwind@00844a8b` | `—` | `0x844a8b` |
| `Unwind@00844acb` | `—` | `0x844acb` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x65dd26` | No | No |  |
| `FUN_004ac010` | `—` | `0x4ac010` | `0x65dd35` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x844a8e` | Unwind@00844a8b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x844ace` | Unwind@00844acb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ddf3` | FUN_0065ddf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66289b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x663279` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
