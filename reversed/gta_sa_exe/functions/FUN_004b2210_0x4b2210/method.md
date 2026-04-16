# Function: `FUN_004b2210`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b2210` |
| **Signature** | `undefined FUN_004b2210(void)` |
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
    BB0["Block 0\n0x4b2210\n0x4b2243"]
    BB1["Block 1\n0x4b2245\n0x4b2246"]
    BB2["Block 2\n0x4b224b\n0x4b2260"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b2210 | 0x4b2243 | 0 | 2 |
| 1 | 0x4b2245 | 0x4b2246 | 1 | 1 |
| 2 | 0x4b224b | 0x4b2260 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 2 |
| `pvStack_c` | local | 3 |
| `uStack_4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b2210["FUN_004b2210"]
    FUN_00607e30_caller["FUN_00607e30"]
    FUN_00607e30_caller --> FUN_004b2210
    FUN_004b6a30_caller["FUN_004b6a30"]
    FUN_004b6a30_caller --> FUN_004b2210
    Unwind_0083fde6_caller["Unwind@0083fde6"]
    Unwind_0083fde6_caller --> FUN_004b2210
    FUN_0043e2b0_caller["FUN_0043e2b0"]
    FUN_0043e2b0_caller --> FUN_004b2210
    FUN_006269e0_caller["FUN_006269e0"]
    FUN_006269e0_caller --> FUN_004b2210
    Unwind_0083eae0_caller["Unwind@0083eae0"]
    Unwind_0083eae0_caller --> FUN_004b2210
    Unwind_008451f0_caller["Unwind@008451f0"]
    Unwind_008451f0_caller --> FUN_004b2210
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_004b2210 -->|"call"| FUN_00571a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00607e30` | `—` | `0x607e30` |
| `FUN_004b6a30` | `—` | `0x4b6a30` |
| `Unwind@0083fde6` | `—` | `0x83fde6` |
| `FUN_0043e2b0` | `—` | `0x43e2b0` |
| `FUN_006269e0` | `—` | `0x6269e0` |
| `Unwind@0083eae0` | `—` | `0x83eae0` |
| `Unwind@008451f0` | `—` | `0x8451f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x4b2246` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83eae3` | Unwind@0083eae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83fde9` | Unwind@0083fde6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8451f3` | Unwind@008451f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6080a8` | FUN_00607e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b6a34` | FUN_004b6a30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e2b6` | FUN_0043e2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626a29` | FUN_006269e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66c039` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66c054` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66c0b2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
