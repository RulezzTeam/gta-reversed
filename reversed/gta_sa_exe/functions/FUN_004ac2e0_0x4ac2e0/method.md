# Function: `FUN_004ac2e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ac2e0` |
| **Signature** | `undefined FUN_004ac2e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4ac2e0\n0x4ac2eb"]
    BB1["Block 1\n0x4ac2f0\n0x4ac2f8"]
    BB2["Block 2\n0x4ac2fa\n0x4ac303"]
    BB3["Block 3\n0x4ac305\n0x4ac31c"]
    BB4["Block 4\n0x4ac31e\n0x4ac324"]
    BB5["Block 5\n0x4ac32a\n0x4ac32e"]
    BB6["Block 6\n0x4ac330\n0x4ac336"]
    BB7["Block 7\n0x4ac33c\n0x4ac33c"]
    BB8["Block 8\n0x4ac33f\n0x4ac348"]
    BB9["Block 9\n0x4ac34a\n0x4ac34d"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB1
    BB8 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ac2e0 | 0x4ac2eb | 0 | 1 |
| 1 | 0x4ac2f0 | 0x4ac2f8 | 2 | 2 |
| 2 | 0x4ac2fa | 0x4ac303 | 1 | 2 |
| 3 | 0x4ac305 | 0x4ac31c | 1 | 2 |
| 4 | 0x4ac31e | 0x4ac324 | 1 | 1 |
| 5 | 0x4ac32a | 0x4ac32e | 3 | 2 |
| 6 | 0x4ac330 | 0x4ac336 | 1 | 1 |
| 7 | 0x4ac33c | 0x4ac33c | 2 | 1 |
| 8 | 0x4ac33f | 0x4ac348 | 2 | 2 |
| 9 | 0x4ac34a | 0x4ac34d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `piVar1` | local | 1 |
| `piVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ac2e0["FUN_004ac2e0"]
    FUN_005684a0_caller["FUN_005684a0"]
    FUN_005684a0_caller --> FUN_004ac2e0
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_004ac2e0 -->|"call"| FUN_004ab420_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_004ac2e0 -->|"call"| FUN_00571a00_callee
    None_callee[""]
    FUN_004ac2e0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005684a0` | `—` | `0x5684a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x4ac313` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x4ac31f` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ac334` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x568506` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
