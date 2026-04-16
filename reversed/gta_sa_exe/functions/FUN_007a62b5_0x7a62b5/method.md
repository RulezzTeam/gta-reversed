# Function: `FUN_007a62b5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a62b5` |
| **Signature** | `undefined FUN_007a62b5(void)` |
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
    BB0["Block 0\n0x7a62b5\n0x7a62f6"]
    BB1["Block 1\n0x7a62fc\n0x7a62fc"]
    BB2["Block 2\n0x7a6300\n0x7a631f"]
    BB3["Block 3\n0x7a6321\n0x7a6334"]
    BB4["Block 4\n0x7a6338\n0x7a633f"]
    BB5["Block 5\n0x7a6341\n0x7a637d"]
    BB6["Block 6\n0x7a6382\n0x7a6386"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a62b5 | 0x7a62f6 | 0 | 2 |
| 1 | 0x7a62fc | 0x7a62fc | 1 | 1 |
| 2 | 0x7a6300 | 0x7a631f | 2 | 2 |
| 3 | 0x7a6321 | 0x7a6334 | 1 | 1 |
| 4 | 0x7a6338 | 0x7a633f | 2 | 2 |
| 5 | 0x7a6341 | 0x7a637d | 1 | 1 |
| 6 | 0x7a6382 | 0x7a6386 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `puVar1` | local | 1 |
| `uStack_10` | local | 4 |
| `uStack_8` | local | 6 |
| `uStack_c` | local | 4 |
| `uVar2` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x7b3d6d, 8) |
| call_arg | callee: (ram, 0x7b3d6d, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007a62b5["FUN_007a62b5"]
    FUN_007a832d_caller["FUN_007a832d"]
    FUN_007a832d_caller --> FUN_007a62b5
    None_callee[""]
    FUN_007a62b5 --->|"indirect"| None_callee
    FUN_007b3d6d_callee["FUN_007b3d6d"]
    FUN_007a62b5 -->|"call"| FUN_007b3d6d_callee
    FUN_007b3d6d_callee["FUN_007b3d6d"]
    FUN_007a62b5 -->|"call"| FUN_007b3d6d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a832d` | `—` | `0x7a832d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7a62f1` | Yes | No |  |
| `FUN_007b3d6d` | `—` | `0x7b3d6d` | `0x7a635c` | No | No |  |
| `FUN_007b3d6d` | `—` | `0x7b3d6d` | `0x7a637d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a88e9` | FUN_007a832d | — | UNCONDITIONAL_CALL | Yes | Yes |
