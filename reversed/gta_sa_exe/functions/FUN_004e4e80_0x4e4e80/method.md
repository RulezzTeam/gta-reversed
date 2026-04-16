# Function: `FUN_004e4e80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e4e80` |
| **Signature** | `undefined FUN_004e4e80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4e4e80\n0x4e4e8e"]
    BB1["Block 1\n0x4e4e90\n0x4e4e96"]
    BB2["Block 2\n0x4e4e98\n0x4e4eaa"]
    BB3["Block 3\n0x4e4eac\n0x4e4eb4"]
    BB4["Block 4\n0x4e4eb6\n0x4e4eb6"]
    BB5["Block 5\n0x4e4ebb\n0x4e4ebb"]
    BB6["Block 6\n0x4e4ec1\n0x4e4efe"]
    BB7["Block 7\n0x4e4f05\n0x4e4f07"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e4e80 | 0x4e4e8e | 0 | 2 |
| 1 | 0x4e4e90 | 0x4e4e96 | 1 | 2 |
| 2 | 0x4e4e98 | 0x4e4eaa | 1 | 2 |
| 3 | 0x4e4eac | 0x4e4eb4 | 1 | 2 |
| 4 | 0x4e4eb6 | 0x4e4eb6 | 1 | 1 |
| 5 | 0x4e4ebb | 0x4e4ebb | 2 | 1 |
| 6 | 0x4e4ec1 | 0x4e4efe | 2 | 1 |
| 7 | 0x4e4f05 | 0x4e4f07 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ef850, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e4e80["FUN_004e4e80"]
    FUN_004e6300_caller["FUN_004e6300"]
    FUN_004e6300_caller --> FUN_004e4e80
    FUN_004ef850_callee["FUN_004ef850"]
    FUN_004e4e80 -->|"call"| FUN_004ef850_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e6300` | `—` | `0x4e6300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ef850` | `—` | `0x4ef850` | `0x4e4eb6` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e6304` | FUN_004e6300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e6546` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
