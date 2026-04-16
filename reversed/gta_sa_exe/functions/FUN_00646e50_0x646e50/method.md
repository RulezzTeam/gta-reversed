# Function: `FUN_00646e50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x646e50` |
| **Signature** | `undefined FUN_00646e50(void)` |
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
    BB0["Block 0\n0x646e50\n0x646e80"]
    BB1["Block 1\n0x646e82\n0x646e86"]
    BB2["Block 2\n0x646e88\n0x646e8d"]
    BB3["Block 3\n0x646e8f\n0x646e93"]
    BB4["Block 4\n0x646e95\n0x646eb3"]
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
| 0 | 0x646e50 | 0x646e80 | 0 | 2 |
| 1 | 0x646e82 | 0x646e86 | 1 | 1 |
| 2 | 0x646e88 | 0x646e8d | 2 | 2 |
| 3 | 0x646e8f | 0x646e93 | 1 | 1 |
| 4 | 0x646e95 | 0x646eb3 | 2 | 0 |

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
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00646e50["FUN_00646e50"]
    FUN_0064b480_caller["FUN_0064b480"]
    FUN_0064b480_caller --> FUN_00646e50
    None_callee[""]
    FUN_00646e50 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00646e50 --->|"indirect"| None_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_00646e50 -->|"call"| FUN_0061a3a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0064b480` | `—` | `0x64b480` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x646e86` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x646e93` | Yes | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x646e9f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64b483` | FUN_0064b480 | — | UNCONDITIONAL_CALL | Yes | Yes |
