# Function: `FUN_006816ea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6816ea` |
| **Signature** | `undefined FUN_006816ea(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6816ea\n0x6816ee"]
    BB1["Block 1\n0x6816d6\n0x6816db"]
    BB2["Block 2\n0x6816dd\n0x6816e1"]
    BB3["Block 3\n0x6816e5\n0x6816e5"]
    BB4["Block 4\n0x6816f0\n0x6816f3"]
    BB5["Block 5\n0x6816f8\n0x6816fc"]
    BB6["Block 6\n0x6816fe\n0x681702"]
    BB7["Block 7\n0x681704\n0x68170e"]
    BB8["Block 8\n0x681710\n0x681712"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6816ea | 0x6816ee | 0 | 2 |
| 1 | 0x6816d6 | 0x6816db | 1 | 2 |
| 2 | 0x6816dd | 0x6816e1 | 1 | 1 |
| 3 | 0x6816e5 | 0x6816e5 | 2 | 0 |
| 4 | 0x6816f0 | 0x6816f3 | 1 | 1 |
| 5 | 0x6816f8 | 0x6816fc | 2 | 2 |
| 6 | 0x6816fe | 0x681702 | 1 | 1 |
| 7 | 0x681704 | 0x68170e | 2 | 2 |
| 8 | 0x681710 | 0x681712 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 3 |
| `piVar2` | local | 3 |
| `puVar1` | local | 1 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x403aab, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006816ea["FUN_006816ea"]
    FUN_00403aab_caller["FUN_00403aab"]
    FUN_00403aab_caller --> FUN_006816ea
    None_callee[""]
    FUN_006816ea --->|"indirect"| None_callee
    FUN_00403aab_callee["FUN_00403aab"]
    FUN_006816ea -->|"call"| FUN_00403aab_callee
    None_callee[""]
    FUN_006816ea --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00403aab` | `—` | `0x403aab` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6816e1` | Yes | No |  |
| `FUN_00403aab` | `—` | `0x403aab` | `0x6816e5` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x681702` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x403ab2` | FUN_00403aab | — | UNCONDITIONAL_CALL | Yes | Yes |
