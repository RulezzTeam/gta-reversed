# Function: `FUN_00660ab0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x660ab0` |
| **Signature** | `undefined FUN_00660ab0(void)` |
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
    BB0["Block 0\n0x660ab0\n0x660ae0"]
    BB1["Block 1\n0x660ae2\n0x660af5"]
    BB2["Block 2\n0x660af9\n0x660b01"]
    BB3["Block 3\n0x660b03\n0x660b04"]
    BB4["Block 4\n0x660b09\n0x660b27"]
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
| 0 | 0x660ab0 | 0x660ae0 | 0 | 2 |
| 1 | 0x660ae2 | 0x660af5 | 1 | 1 |
| 2 | 0x660af9 | 0x660b01 | 2 | 2 |
| 3 | 0x660b03 | 0x660b04 | 1 | 1 |
| 4 | 0x660b09 | 0x660b27 | 2 | 0 |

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
| call_arg | callee: (ram, 0x4d3990, 8) |
| call_arg | callee: (ram, 0x4d3fd0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x61a3d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00660ab0["FUN_00660ab0"]
    FUN_006644c0_caller["FUN_006644c0"]
    FUN_006644c0_caller --> FUN_00660ab0
    Unwind_0083e3d0_caller["Unwind@0083e3d0"]
    Unwind_0083e3d0_caller --> FUN_00660ab0
    FUN_005fa820_caller["FUN_005fa820"]
    FUN_005fa820_caller --> FUN_00660ab0
    FUN_004d3990_callee["FUN_004d3990"]
    FUN_00660ab0 -->|"call"| FUN_004d3990_callee
    FUN_004d3fd0_callee["FUN_004d3fd0"]
    FUN_00660ab0 -->|"call"| FUN_004d3fd0_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00660ab0 -->|"call"| FUN_00571a00_callee
    FUN_0061a3d0_callee["FUN_0061a3d0"]
    FUN_00660ab0 -->|"call"| FUN_0061a3d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006644c0` | `—` | `0x6644c0` |
| `Unwind@0083e3d0` | `—` | `0x83e3d0` |
| `FUN_005fa820` | `—` | `0x5fa820` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d3990` | `—` | `0x4d3990` | `0x660ae7` | No | No |  |
| `FUN_004d3fd0` | `—` | `0x4d3fd0` | `0x660aed` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x660b04` | No | No |  |
| `FUN_0061a3d0` | `—` | `0x61a3d0` | `0x660b13` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83e3d3` | Unwind@0083e3d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fa8d5` | FUN_005fa820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6644c3` | FUN_006644c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
