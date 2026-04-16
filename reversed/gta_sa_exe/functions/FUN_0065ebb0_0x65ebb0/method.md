# Function: `FUN_0065ebb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65ebb0` |
| **Signature** | `undefined FUN_0065ebb0(void)` |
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
    BB0["Block 0\n0x65ebb0\n0x65ebe3"]
    BB1["Block 1\n0x65ebe5\n0x65ebe6"]
    BB2["Block 2\n0x65ebeb\n0x65ebef"]
    BB3["Block 3\n0x65ebf1\n0x65ec09"]
    BB4["Block 4\n0x65ec0c\n0x65ec2a"]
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
| 0 | 0x65ebb0 | 0x65ebe3 | 0 | 2 |
| 1 | 0x65ebe5 | 0x65ebe6 | 1 | 1 |
| 2 | 0x65ebeb | 0x65ebef | 2 | 2 |
| 3 | 0x65ebf1 | 0x65ec09 | 1 | 1 |
| 4 | 0x65ec0c | 0x65ec2a | 2 | 0 |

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
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a3d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0065ebb0["FUN_0065ebb0"]
    FUN_006629f0_caller["FUN_006629f0"]
    FUN_006629f0_caller --> FUN_0065ebb0
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0065ebb0 -->|"call"| FUN_00571a00_callee
    FUN_004d3990_callee["FUN_004d3990"]
    FUN_0065ebb0 -->|"call"| FUN_004d3990_callee
    FUN_004d3fd0_callee["FUN_004d3fd0"]
    FUN_0065ebb0 -->|"call"| FUN_004d3fd0_callee
    FUN_0061a3d0_callee["FUN_0061a3d0"]
    FUN_0065ebb0 -->|"call"| FUN_0061a3d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006629f0` | `—` | `0x6629f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x65ebe6` | No | No |  |
| `FUN_004d3990` | `—` | `0x4d3990` | `0x65ebf6` | No | No |  |
| `FUN_004d3fd0` | `—` | `0x4d3fd0` | `0x65ebfc` | No | No |  |
| `FUN_0061a3d0` | `—` | `0x61a3d0` | `0x65ec16` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6629f3` | FUN_006629f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
