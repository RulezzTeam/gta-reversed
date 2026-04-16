# Function: `FUN_0065ff60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65ff60` |
| **Signature** | `undefined FUN_0065ff60(void)` |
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
    BB0["Block 0\n0x65ff60\n0x65ff93"]
    BB1["Block 1\n0x65ff95\n0x65ff96"]
    BB2["Block 2\n0x65ff9b\n0x65ffa0"]
    BB3["Block 3\n0x65ffa2\n0x65ffb5"]
    BB4["Block 4\n0x65ffb9\n0x65ffd7"]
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
| 0 | 0x65ff60 | 0x65ff93 | 0 | 2 |
| 1 | 0x65ff95 | 0x65ff96 | 1 | 1 |
| 2 | 0x65ff9b | 0x65ffa0 | 2 | 2 |
| 3 | 0x65ffa2 | 0x65ffb5 | 1 | 1 |
| 4 | 0x65ffb9 | 0x65ffd7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 7 |
| `pvStack_c` | local | 7 |
| `uStack_4` | local | 7 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x4d3990, 8) |
| call_arg | callee: (ram, 0x4d3fd0, 8) |
| global_write | addr: (unique, 0x1000006a, 4) |
| call_arg | callee: (ram, 0x61a3d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0065ff60["FUN_0065ff60"]
    Unwind_0083e306_caller["Unwind@0083e306"]
    Unwind_0083e306_caller --> FUN_0065ff60
    Unwind_0083e2f3_caller["Unwind@0083e2f3"]
    Unwind_0083e2f3_caller --> FUN_0065ff60
    Unwind_0083e330_caller["Unwind@0083e330"]
    Unwind_0083e330_caller --> FUN_0065ff60
    FUN_005fa020_caller["FUN_005fa020"]
    FUN_005fa020_caller --> FUN_0065ff60
    FUN_006642a0_caller["FUN_006642a0"]
    FUN_006642a0_caller --> FUN_0065ff60
    FUN_005f9d50_caller["FUN_005f9d50"]
    FUN_005f9d50_caller --> FUN_0065ff60
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0065ff60 -->|"call"| FUN_00571a00_callee
    FUN_004d3990_callee["FUN_004d3990"]
    FUN_0065ff60 -->|"call"| FUN_004d3990_callee
    FUN_004d3fd0_callee["FUN_004d3fd0"]
    FUN_0065ff60 -->|"call"| FUN_004d3fd0_callee
    FUN_0061a3d0_callee["FUN_0061a3d0"]
    FUN_0065ff60 -->|"call"| FUN_0061a3d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@0083e306` | `—` | `0x83e306` |
| `Unwind@0083e2f3` | `—` | `0x83e2f3` |
| `Unwind@0083e330` | `—` | `0x83e330` |
| `FUN_005fa020` | `—` | `0x5fa020` |
| `FUN_006642a0` | `—` | `0x6642a0` |
| `FUN_005f9d50` | `—` | `0x5f9d50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x65ff96` | No | No |  |
| `FUN_004d3990` | `—` | `0x4d3990` | `0x65ffa7` | No | No |  |
| `FUN_004d3fd0` | `—` | `0x4d3fd0` | `0x65ffad` | No | No |  |
| `FUN_0061a3d0` | `—` | `0x61a3d0` | `0x65ffc3` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83e2f6` | Unwind@0083e2f3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e309` | Unwind@0083e306 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e333` | Unwind@0083e330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fa0f7` | FUN_005fa020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9fe3` | FUN_005f9d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6642a3` | FUN_006642a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
