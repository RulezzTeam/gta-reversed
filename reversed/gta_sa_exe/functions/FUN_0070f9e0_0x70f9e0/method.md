# Function: `FUN_0070f9e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70f9e0` |
| **Signature** | `undefined FUN_0070f9e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x70f9e0\n0x70f9fe"]
    BB1["Block 1\n0x70fa00\n0x70fa2c"]
    BB2["Block 2\n0x70fa4a\n0x70fa59"]
    BB3["Block 3\n0x70fa5b\n0x70fa61"]
    BB4["Block 4\n0x70fa2e\n0x70fa2e"]
    BB5["Block 5\n0x70fa34\n0x70fa3a"]
    BB6["Block 6\n0x70fa40\n0x70fa44"]
    BB7["Block 7\n0x70fa46\n0x70fa49"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB1
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70f9e0 | 0x70f9fe | 0 | 1 |
| 1 | 0x70fa00 | 0x70fa2c | 2 | 2 |
| 2 | 0x70fa4a | 0x70fa59 | 1 | 2 |
| 3 | 0x70fa5b | 0x70fa61 | 1 | 1 |
| 4 | 0x70fa2e | 0x70fa2e | 1 | 1 |
| 5 | 0x70fa34 | 0x70fa3a | 2 | 1 |
| 6 | 0x70fa40 | 0x70fa44 | 2 | 2 |
| 7 | 0x70fa46 | 0x70fa49 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f9d30, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0070f9e0["FUN_0070f9e0"]
    FUN_0053bc80_caller["FUN_0053bc80"]
    FUN_0053bc80_caller --> FUN_0070f9e0
    FUN_007f9d30_callee["FUN_007f9d30"]
    FUN_0070f9e0 -->|"call"| FUN_007f9d30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bc80` | `—` | `0x53bc80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f9d30` | `—` | `0x7f9d30` | `0x70f9e4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53bcab` | FUN_0053bc80 | — | UNCONDITIONAL_CALL | Yes | Yes |
