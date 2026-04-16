# Function: `FUN_0063b3c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63b3c0` |
| **Signature** | `undefined FUN_0063b3c0(void)` |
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
    BB0["Block 0\n0x63b3c0\n0x63b3f3"]
    BB1["Block 1\n0x63b3f5\n0x63b3f6"]
    BB2["Block 2\n0x63b3fb\n0x63b403"]
    BB3["Block 3\n0x63b405\n0x63b406"]
    BB4["Block 4\n0x63b40b\n0x63b429"]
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
| 0 | 0x63b3c0 | 0x63b3f3 | 0 | 2 |
| 1 | 0x63b3f5 | 0x63b3f6 | 1 | 1 |
| 2 | 0x63b3fb | 0x63b403 | 2 | 2 |
| 3 | 0x63b405 | 0x63b406 | 1 | 1 |
| 4 | 0x63b40b | 0x63b429 | 2 | 0 |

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
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x61a3d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0063b3c0["FUN_0063b3c0"]
    FUN_005f8900_caller["FUN_005f8900"]
    FUN_005f8900_caller --> FUN_0063b3c0
    Unwind_0083e0cf_caller["Unwind@0083e0cf"]
    Unwind_0083e0cf_caller --> FUN_0063b3c0
    FUN_00640710_caller["FUN_00640710"]
    FUN_00640710_caller --> FUN_0063b3c0
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0063b3c0 -->|"call"| FUN_00571a00_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0063b3c0 -->|"call"| FUN_00571a00_callee
    FUN_0061a3d0_callee["FUN_0061a3d0"]
    FUN_0063b3c0 -->|"call"| FUN_0061a3d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005f8900` | `—` | `0x5f8900` |
| `Unwind@0083e0cf` | `—` | `0x83e0cf` |
| `FUN_00640710` | `—` | `0x640710` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x63b3f6` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x63b406` | No | No |  |
| `FUN_0061a3d0` | `—` | `0x61a3d0` | `0x63b415` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83e0d5` | Unwind@0083e0cf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f8e6a` | FUN_005f8900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640713` | FUN_00640710 | — | UNCONDITIONAL_CALL | Yes | Yes |
