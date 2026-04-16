# Function: `FUN_0072dad0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72dad0` |
| **Signature** | `undefined FUN_0072dad0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x72dad0\n0x72daef"]
    BB1["Block 1\n0x72daf1\n0x72dafe"]
    BB2["Block 2\n0x72db00\n0x72db04"]
    BB3["Block 3\n0x72db06\n0x72db20"]
    BB4["Block 4\n0x72db39\n0x72db4a"]
    BB5["Block 5\n0x72db22\n0x72db2d"]
    BB6["Block 6\n0x72db2f\n0x72db38"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72dad0 | 0x72daef | 0 | 2 |
| 1 | 0x72daf1 | 0x72dafe | 1 | 1 |
| 2 | 0x72db00 | 0x72db04 | 2 | 2 |
| 3 | 0x72db06 | 0x72db20 | 1 | 2 |
| 4 | 0x72db39 | 0x72db4a | 1 | 0 |
| 5 | 0x72db22 | 0x72db2d | 2 | 2 |
| 6 | 0x72db2f | 0x72db38 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar3` | local | 3 |
| `puVar2` | local | 3 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 2 |
| `uStack_c` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x72d850, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0072dad0["FUN_0072dad0"]
    FUN_0052913d_caller["FUN_0052913d"]
    FUN_0052913d_caller --> FUN_0072dad0
    FUN_00527fa0_caller["FUN_00527fa0"]
    FUN_00527fa0_caller --> FUN_0072dad0
    FUN_006b5a10_caller["FUN_006b5a10"]
    FUN_006b5a10_caller --> FUN_0072dad0
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_0072dad0 -->|"call"| FUN_0056e010_callee
    FUN_0072d850_callee["FUN_0072d850"]
    FUN_0072dad0 -->|"call"| FUN_0072d850_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0052913d` | `—` | `0x52913d` |
| `FUN_00527fa0` | `—` | `0x527fa0` |
| `FUN_006b5a10` | `—` | `0x6b5a10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e010` | `—` | `0x56e010` | `0x72dade` | No | No |  |
| `FUN_0072d850` | `—` | `0x72d850` | `0x72db19` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5282b2` | FUN_00527fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52916c` | FUN_0052913d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5d55` | FUN_006b5a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
