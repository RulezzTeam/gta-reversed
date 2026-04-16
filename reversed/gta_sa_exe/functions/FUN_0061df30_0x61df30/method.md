# Function: `FUN_0061df30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61df30` |
| **Signature** | `undefined FUN_0061df30(void)` |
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
    BB0["Block 0\n0x61df30\n0x61df63"]
    BB1["Block 1\n0x61df65\n0x61df66"]
    BB2["Block 2\n0x61df6b\n0x61df70"]
    BB3["Block 3\n0x61df72\n0x61df79"]
    BB4["Block 4\n0x61df7e\n0x61df9c"]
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
| 0 | 0x61df30 | 0x61df63 | 0 | 2 |
| 1 | 0x61df65 | 0x61df66 | 1 | 1 |
| 2 | 0x61df6b | 0x61df70 | 2 | 2 |
| 3 | 0x61df72 | 0x61df79 | 1 | 1 |
| 4 | 0x61df7e | 0x61df9c | 2 | 0 |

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
| call_arg | callee: (ram, 0x4cebc0, 8) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0061df30["FUN_0061df30"]
    FUN_00624da0_caller["FUN_00624da0"]
    FUN_00624da0_caller --> FUN_0061df30
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0061df30 -->|"call"| FUN_00571a00_callee
    FUN_004cebc0_callee["FUN_004cebc0"]
    FUN_0061df30 -->|"call"| FUN_004cebc0_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_0061df30 -->|"call"| FUN_0061a3a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00624da0` | `—` | `0x624da0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x61df66` | No | No |  |
| `FUN_004cebc0` | `—` | `0x4cebc0` | `0x61df79` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x61df88` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x624da3` | FUN_00624da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
