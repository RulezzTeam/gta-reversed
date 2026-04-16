# Function: `FUN_00688a00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x688a00` |
| **Signature** | `undefined FUN_00688a00(void)` |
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
    BB0["Block 0\n0x688a00\n0x688a30"]
    BB1["Block 1\n0x688a32\n0x688a4b"]
    BB2["Block 2\n0x688a4e\n0x688a56"]
    BB3["Block 3\n0x688a58\n0x688a59"]
    BB4["Block 4\n0x688a5e\n0x688a66"]
    BB5["Block 5\n0x688a68\n0x688a69"]
    BB6["Block 6\n0x688a6e\n0x688a8c"]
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
| 0 | 0x688a00 | 0x688a30 | 0 | 2 |
| 1 | 0x688a32 | 0x688a4b | 1 | 1 |
| 2 | 0x688a4e | 0x688a56 | 2 | 2 |
| 3 | 0x688a58 | 0x688a59 | 1 | 1 |
| 4 | 0x688a5e | 0x688a66 | 2 | 2 |
| 5 | 0x688a68 | 0x688a69 | 1 | 1 |
| 6 | 0x688a6e | 0x688a8c | 2 | 0 |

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
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00688a00["FUN_00688a00"]
    FUN_0068b0e0_caller["FUN_0068b0e0"]
    FUN_0068b0e0_caller --> FUN_00688a00
    FUN_004d3fd0_callee["FUN_004d3fd0"]
    FUN_00688a00 -->|"call"| FUN_004d3fd0_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00688a00 -->|"call"| FUN_00571a00_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00688a00 -->|"call"| FUN_00571a00_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_00688a00 -->|"call"| FUN_0061a3a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0068b0e0` | `—` | `0x68b0e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d3fd0` | `—` | `0x4d3fd0` | `0x688a46` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x688a59` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x688a69` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x688a78` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68b0e3` | FUN_0068b0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
