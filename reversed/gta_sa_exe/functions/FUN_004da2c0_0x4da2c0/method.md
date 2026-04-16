# Function: `FUN_004da2c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4da2c0` |
| **Signature** | `undefined FUN_004da2c0(void)` |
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
    BB0["Block 0\n0x4da2c0\n0x4da2dd"]
    BB1["Block 1\n0x4da2e0\n0x4da2e4"]
    BB2["Block 2\n0x4da2e6\n0x4da2ed"]
    BB3["Block 3\n0x4da2ef\n0x4da2f4"]
    BB4["Block 4\n0x4da2f6\n0x4da2f6"]
    BB5["Block 5\n0x4da2fb\n0x4da30e"]
    BB6["Block 6\n0x4da314\n0x4da318"]
    BB7["Block 7\n0x4da31a\n0x4da31f"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4da2c0 | 0x4da2dd | 0 | 1 |
| 1 | 0x4da2e0 | 0x4da2e4 | 2 | 2 |
| 2 | 0x4da2e6 | 0x4da2ed | 1 | 2 |
| 3 | 0x4da2ef | 0x4da2f4 | 1 | 2 |
| 4 | 0x4da2f6 | 0x4da2f6 | 1 | 1 |
| 5 | 0x4da2fb | 0x4da30e | 2 | 1 |
| 6 | 0x4da314 | 0x4da318 | 3 | 2 |
| 7 | 0x4da31a | 0x4da31f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `puVar3` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ef850, 8) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000069, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004da2c0["FUN_004da2c0"]
    FUN_00507759_caller["FUN_00507759"]
    FUN_00507759_caller --> FUN_004da2c0
    FUN_004ef850_callee["FUN_004ef850"]
    FUN_004da2c0 -->|"call"| FUN_004ef850_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00507759` | `—` | `0x507759` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ef850` | `—` | `0x4ef850` | `0x4da2f6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x507829` | FUN_00507759 | — | UNCONDITIONAL_CALL | Yes | Yes |
