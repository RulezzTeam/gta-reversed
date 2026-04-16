# Function: `FUN_007a61e3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a61e3` |
| **Signature** | `undefined FUN_007a61e3(void)` |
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
    BB0["Block 0\n0x7a61e3\n0x7a6224"]
    BB1["Block 1\n0x7a622a\n0x7a622a"]
    BB2["Block 2\n0x7a622e\n0x7a624d"]
    BB3["Block 3\n0x7a624f\n0x7a6262"]
    BB4["Block 4\n0x7a6266\n0x7a626d"]
    BB5["Block 5\n0x7a626f\n0x7a62ab"]
    BB6["Block 6\n0x7a62b0\n0x7a62b4"]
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
| 0 | 0x7a61e3 | 0x7a6224 | 0 | 2 |
| 1 | 0x7a622a | 0x7a622a | 1 | 1 |
| 2 | 0x7a622e | 0x7a624d | 2 | 2 |
| 3 | 0x7a624f | 0x7a6262 | 1 | 1 |
| 4 | 0x7a6266 | 0x7a626d | 2 | 2 |
| 5 | 0x7a626f | 0x7a62ab | 1 | 1 |
| 6 | 0x7a62b0 | 0x7a62b4 | 2 | 0 |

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
    FUN_007a61e3["FUN_007a61e3"]
    FUN_007a832d_caller["FUN_007a832d"]
    FUN_007a832d_caller --> FUN_007a61e3
    None_callee[""]
    FUN_007a61e3 --->|"indirect"| None_callee
    FUN_007b3d6d_callee["FUN_007b3d6d"]
    FUN_007a61e3 -->|"call"| FUN_007b3d6d_callee
    FUN_007b3d6d_callee["FUN_007b3d6d"]
    FUN_007a61e3 -->|"call"| FUN_007b3d6d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a832d` | `—` | `0x7a832d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7a621f` | Yes | No |  |
| `FUN_007b3d6d` | `—` | `0x7b3d6d` | `0x7a628a` | No | No |  |
| `FUN_007b3d6d` | `—` | `0x7b3d6d` | `0x7a62ab` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a88dd` | FUN_007a832d | — | UNCONDITIONAL_CALL | Yes | Yes |
