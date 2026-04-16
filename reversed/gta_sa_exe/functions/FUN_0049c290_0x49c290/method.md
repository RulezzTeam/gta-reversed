# Function: `FUN_0049c290`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49c290` |
| **Signature** | `undefined FUN_0049c290(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x49c290\n0x49c298"]
    BB1["Block 1\n0x49c29d\n0x49c29d"]
    BB2["Block 2\n0x49c29f\n0x49c2a4"]
    BB3["Block 3\n0x49c2a9\n0x49c2a9"]
    BB4["Block 4\n0x49c2ab\n0x49c2c0"]
    BB5["Block 5\n0x49c2a9\n0x49c2a9"]
    BB6["Block 6\n0x49c29d\n0x49c29d"]
    BB0 -->|"fallthrough"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
    BB6 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49c290 | 0x49c298 | 0 | 1 |
| 1 | 0x49c29d | 0x49c29d | 2 | 2 |
| 2 | 0x49c29f | 0x49c2a4 | 1 | 1 |
| 3 | 0x49c2a9 | 0x49c2a9 | 2 | 2 |
| 4 | 0x49c2ab | 0x49c2c0 | 1 | 0 |
| 5 | 0x49c2a9 | 0x49c2a9 | 1 | 1 |
| 6 | 0x49c29d | 0x49c29d | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 6 |
| `puVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x49b6a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0049c290["FUN_0049c290"]
    FUN_005ba1a0_caller["FUN_005ba1a0"]
    FUN_005ba1a0_caller --> FUN_0049c290
    FUN_0049b6a0_callee["FUN_0049b6a0"]
    FUN_0049c290 -->|"call"| FUN_0049b6a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ba1a0` | `—` | `0x5ba1a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0049b6a0` | `—` | `0x49b6a0` | `0x49c2c0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ba3e6` | FUN_005ba1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
