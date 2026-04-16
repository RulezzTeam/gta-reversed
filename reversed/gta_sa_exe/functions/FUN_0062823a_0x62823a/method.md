# Function: `FUN_0062823a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62823a` |
| **Signature** | `undefined FUN_0062823a(void)` |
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
    BB0["Block 0\n0x62823a\n0x628251"]
    BB1["Block 1\n0x628253\n0x628261"]
    BB2["Block 2\n0x628263\n0x628271"]
    BB3["Block 3\n0x62829e\n0x6282b8"]
    BB4["Block 4\n0x6282ba\n0x6282bf"]
    BB5["Block 5\n0x6282c1\n0x6282cf"]
    BB6["Block 6\n0x6282d4\n0x6282fa"]
    BB7["Block 7\n0x6282fe\n0x628320"]
    BB8["Block 8\n0x628273\n0x628299"]
    BB9["Block 9\n0x628327\n0x628345"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62823a | 0x628251 | 0 | 2 |
| 1 | 0x628253 | 0x628261 | 1 | 2 |
| 2 | 0x628263 | 0x628271 | 1 | 2 |
| 3 | 0x62829e | 0x6282b8 | 3 | 2 |
| 4 | 0x6282ba | 0x6282bf | 1 | 2 |
| 5 | 0x6282c1 | 0x6282cf | 1 | 1 |
| 6 | 0x6282d4 | 0x6282fa | 2 | 1 |
| 7 | 0x6282fe | 0x628320 | 2 | 1 |
| 8 | 0x628273 | 0x628299 | 1 | 1 |
| 9 | 0x628327 | 0x628345 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_EAX` | local | 1 |
| `in_stack_00000034` | local | 11 |
| `in_stack_00000038` | local | 11 |
| `in_stack_0000003c` | local | 11 |
| `puVar3` | local | 4 |
| `uVar2` | local | 3 |
| `unaff_EBP` | local | 1 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x742300, 8) |
| call_arg | callee: (ram, 0x5df340, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0062823a["FUN_0062823a"]
    FUN_00405af8_caller["FUN_00405af8"]
    FUN_00405af8_caller --> FUN_0062823a
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0062823a -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0062823a -->|"call"| FUN_0054f1b0_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_0062823a -->|"call"| FUN_0059c890_callee
    FUN_00742300_callee["FUN_00742300"]
    FUN_0062823a -->|"call"| FUN_00742300_callee
    FUN_005df340_callee["FUN_005df340"]
    FUN_0062823a -->|"call"| FUN_005df340_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00405af8` | `—` | `0x405af8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0054f560` | `—` | `0x54f560` | `0x6282c3` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x6282cf` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6282e2` | No | No |  |
| `FUN_00742300` | `—` | `0x742300` | `0x628328` | No | No |  |
| `FUN_005df340` | `—` | `0x5df340` | `0x628339` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x405afe` | FUN_00405af8 | — | UNCONDITIONAL_CALL | Yes | Yes |
