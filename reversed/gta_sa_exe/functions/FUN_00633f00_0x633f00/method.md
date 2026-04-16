# Function: `FUN_00633f00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x633f00` |
| **Signature** | `undefined FUN_00633f00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x633f00\n0x633f32"]
    BB1["Block 1\n0x633f79\n0x633f79"]
    BB2["Block 2\n0x633f34\n0x633f77"]
    BB3["Block 3\n0x633f7b\n0x633f80"]
    BB4["Block 4\n0x633f82\n0x633f9e"]
    BB5["Block 5\n0x633fa2\n0x633fb2"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x633f00 | 0x633f32 | 0 | 2 |
| 1 | 0x633f79 | 0x633f79 | 1 | 1 |
| 2 | 0x633f34 | 0x633f77 | 1 | 1 |
| 3 | 0x633f7b | 0x633f80 | 2 | 2 |
| 4 | 0x633f82 | 0x633f9e | 1 | 1 |
| 5 | 0x633fa2 | 0x633fb2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x633e00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00633f00["FUN_00633f00"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00633f00 -->|"call"| FUN_0061a5a0_callee
    FUN_00633e00_callee["FUN_00633e00"]
    FUN_00633f00 -->|"call"| FUN_00633e00_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x633f1c` | No | No |  |
| `FUN_00633e00` | `—` | `0x633e00` | `0x633f72` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86e380` | — | — | DATA | No | Yes |
