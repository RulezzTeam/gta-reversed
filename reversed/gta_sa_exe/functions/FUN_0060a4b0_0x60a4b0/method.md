# Function: `FUN_0060a4b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60a4b0` |
| **Signature** | `undefined FUN_0060a4b0(void)` |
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
    BB0["Block 0\n0x60a4b0\n0x60a4b6"]
    BB1["Block 1\n0x60a4c0\n0x60a4dd"]
    BB2["Block 2\n0x60a4df\n0x60a4e6"]
    BB3["Block 3\n0x60a4e8\n0x60a4fd"]
    BB4["Block 4\n0x60a4ff\n0x60a502"]
    BB5["Block 5\n0x60a505\n0x60a51f"]
    BB6["Block 6\n0x60a525\n0x60a529"]
    BB7["Block 7\n0x60a52b\n0x60a52d"]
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
| 0 | 0x60a4b0 | 0x60a4b6 | 0 | 1 |
| 1 | 0x60a4c0 | 0x60a4dd | 2 | 2 |
| 2 | 0x60a4df | 0x60a4e6 | 1 | 2 |
| 3 | 0x60a4e8 | 0x60a4fd | 1 | 2 |
| 4 | 0x60a4ff | 0x60a502 | 1 | 1 |
| 5 | 0x60a505 | 0x60a51f | 2 | 1 |
| 6 | 0x60a525 | 0x60a529 | 3 | 2 |
| 7 | 0x60a52b | 0x60a52d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar3` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f69b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0060a4b0["FUN_0060a4b0"]
    FUN_00468560_caller["FUN_00468560"]
    FUN_00468560_caller --> FUN_0060a4b0
    FUN_005f69b0_callee["FUN_005f69b0"]
    FUN_0060a4b0 -->|"call"| FUN_005f69b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00468560` | `—` | `0x468560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f69b0` | `—` | `0x5f69b0` | `0x60a4d6` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x468866` | FUN_00468560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476033` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
