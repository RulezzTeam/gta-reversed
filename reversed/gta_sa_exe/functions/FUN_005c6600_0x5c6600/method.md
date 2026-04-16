# Function: `FUN_005c6600`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c6600` |
| **Signature** | `undefined FUN_005c6600(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5c6600\n0x5c6604"]
    BB1["Block 1\n0x5c6606\n0x5c6625"]
    BB2["Block 2\n0x5c6628\n0x5c6635"]
    BB3["Block 3\n0x5c6637\n0x5c663f"]
    BB4["Block 4\n0x5c6640\n0x5c6653"]
    BB5["Block 5\n0x5c6656\n0x5c667e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c6600 | 0x5c6604 | 0 | 2 |
| 1 | 0x5c6606 | 0x5c6625 | 1 | 1 |
| 2 | 0x5c6628 | 0x5c6635 | 2 | 2 |
| 3 | 0x5c6637 | 0x5c663f | 1 | 1 |
| 4 | 0x5c6640 | 0x5c6653 | 2 | 2 |
| 5 | 0x5c6656 | 0x5c667e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `iVar3` | local | 3 |
| `piVar1` | local | 3 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005c6600["FUN_005c6600"]
    FUN_005c6850_caller["FUN_005c6850"]
    FUN_005c6850_caller --> FUN_005c6600
    None_callee[""]
    FUN_005c6600 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005c6850` | `—` | `0x5c6850` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c6623` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c6884` | FUN_005c6850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c68c4` | FUN_005c6850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6933` | FUN_005c6850 | — | UNCONDITIONAL_CALL | Yes | Yes |
