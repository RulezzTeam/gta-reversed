# Function: `FUN_00738860`

| Property | Value |
| -------- | ----- |
| **Address** | `0x738860` |
| **Signature** | `undefined FUN_00738860(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x738860\n0x73886d"]
    BB1["Block 1\n0x738870\n0x738875"]
    BB2["Block 2\n0x738877\n0x73887e"]
    BB3["Block 3\n0x738880\n0x738885"]
    BB4["Block 4\n0x73888c\n0x73888c"]
    BB5["Block 5\n0x738887\n0x73888a"]
    BB6["Block 6\n0x73888f\n0x7388c7"]
    BB7["Block 7\n0x7388c9\n0x7388ce"]
    BB8["Block 8\n0x7388d4\n0x7388d4"]
    BB9["Block 9\n0x7388db\n0x7388e7"]
    BB10["Block 10\n0x7388e9\n0x7388ec"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x738860 | 0x73886d | 0 | 1 |
| 1 | 0x738870 | 0x738875 | 2 | 2 |
| 2 | 0x738877 | 0x73887e | 1 | 2 |
| 3 | 0x738880 | 0x738885 | 1 | 2 |
| 4 | 0x73888c | 0x73888c | 1 | 1 |
| 5 | 0x738887 | 0x73888a | 1 | 1 |
| 6 | 0x73888f | 0x7388c7 | 2 | 2 |
| 7 | 0x7388c9 | 0x7388ce | 1 | 1 |
| 8 | 0x7388d4 | 0x7388d4 | 2 | 1 |
| 9 | 0x7388db | 0x7388e7 | 3 | 2 |
| 10 | 0x7388e9 | 0x7388ec | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `piVar3` | local | 3 |
| `piVar4` | local | 3 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x736a50, 8) |
| global_write | addr: (unique, 0x10000079, 4) |
| call_arg | callee: (ram, 0x4aa3f0, 8) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00738860["FUN_00738860"]
    FUN_005660b0_caller["FUN_005660b0"]
    FUN_005660b0_caller --> FUN_00738860
    FUN_00736a50_callee["FUN_00736a50"]
    FUN_00738860 -->|"call"| FUN_00736a50_callee
    FUN_004aa3f0_callee["FUN_004aa3f0"]
    FUN_00738860 -->|"call"| FUN_004aa3f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005660b0` | `—` | `0x5660b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00736a50` | `—` | `0x736a50` | `0x7388b7` | No | No |  |
| `FUN_004aa3f0` | `—` | `0x4aa3f0` | `0x7388c9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56612e` | FUN_005660b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
