# Function: `FUN_00633b00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x633b00` |
| **Signature** | `undefined FUN_00633b00(void)` |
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
    BB0["Block 0\n0x633b00\n0x633b32"]
    BB1["Block 1\n0x633b90\n0x633b90"]
    BB2["Block 2\n0x633b34\n0x633b8e"]
    BB3["Block 3\n0x633b92\n0x633b97"]
    BB4["Block 4\n0x633b99\n0x633bae"]
    BB5["Block 5\n0x633bb1\n0x633bc1"]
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
| 0 | 0x633b00 | 0x633b32 | 0 | 2 |
| 1 | 0x633b90 | 0x633b90 | 1 | 1 |
| 2 | 0x633b34 | 0x633b8e | 1 | 1 |
| 3 | 0x633b92 | 0x633b97 | 2 | 2 |
| 4 | 0x633b99 | 0x633bae | 1 | 1 |
| 5 | 0x633bb1 | 0x633bc1 | 2 | 0 |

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
| call_arg | callee: (ram, 0x6339c0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00633b00["FUN_00633b00"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00633b00 -->|"call"| FUN_0061a5a0_callee
    FUN_006339c0_callee["FUN_006339c0"]
    FUN_00633b00 -->|"call"| FUN_006339c0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x633b1c` | No | No |  |
| `FUN_006339c0` | `—` | `0x6339c0` | `0x633b89` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86db4c` | — | — | DATA | No | Yes |
