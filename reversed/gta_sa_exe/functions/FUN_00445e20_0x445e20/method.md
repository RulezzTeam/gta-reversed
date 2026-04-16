# Function: `FUN_00445e20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x445e20` |
| **Signature** | `undefined FUN_00445e20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x445e20\n0x445e2d"]
    BB1["Block 1\n0x445e2f\n0x445e32"]
    BB2["Block 2\n0x445e38\n0x445e48"]
    BB3["Block 3\n0x445e4a\n0x445e4e"]
    BB4["Block 4\n0x445e50\n0x445e58"]
    BB5["Block 5\n0x445e5a\n0x445e64"]
    BB6["Block 6\n0x445e69\n0x445e6b"]
    BB7["Block 7\n0x445e6e\n0x445e70"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x445e20 | 0x445e2d | 0 | 2 |
| 1 | 0x445e2f | 0x445e32 | 1 | 1 |
| 2 | 0x445e38 | 0x445e48 | 2 | 2 |
| 3 | 0x445e4a | 0x445e4e | 1 | 2 |
| 4 | 0x445e50 | 0x445e58 | 1 | 2 |
| 5 | 0x445e5a | 0x445e64 | 1 | 1 |
| 6 | 0x445e69 | 0x445e6b | 4 | 2 |
| 7 | 0x445e6e | 0x445e70 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
| `iVar3` | local | 3 |
| `iVar4` | local | 3 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6d5d70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00445e20["FUN_00445e20"]
    FUN_00446610_caller["FUN_00446610"]
    FUN_00446610_caller --> FUN_00445e20
    FUN_00446400_caller["FUN_00446400"]
    FUN_00446400_caller --> FUN_00445e20
    FUN_004464c6_caller["FUN_004464c6"]
    FUN_004464c6_caller --> FUN_00445e20
    FUN_006d5d70_callee["FUN_006d5d70"]
    FUN_00445e20 -->|"call"| FUN_006d5d70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00446610` | `—` | `0x446610` |
| `FUN_00446400` | `—` | `0x446400` |
| `FUN_004464c6` | `—` | `0x4464c6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d5d70` | `—` | `0x6d5d70` | `0x445e64` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x44655c` | FUN_004464c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446a37` | FUN_00446610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44674d` | FUN_00446610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44640c` | FUN_00446400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446833` | FUN_00446610 | — | UNCONDITIONAL_CALL | Yes | Yes |
