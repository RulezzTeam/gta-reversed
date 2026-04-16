# Function: `FUN_00542809`

| Property | Value |
| -------- | ----- |
| **Address** | `0x542809` |
| **Signature** | `undefined FUN_00542809(void)` |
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
    BB0["Block 0\n0x542809\n0x54280b"]
    BB1["Block 1\n0x54280d\n0x542814"]
    BB2["Block 2\n0x542816\n0x542822"]
    BB3["Block 3\n0x542828\n0x542828"]
    BB4["Block 4\n0x542824\n0x542826"]
    BB5["Block 5\n0x54282a\n0x542848"]
    BB6["Block 6\n0x54284a\n0x54284a"]
    BB7["Block 7\n0x542852\n0x542853"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x542809 | 0x54280b | 0 | 2 |
| 1 | 0x54280d | 0x542814 | 1 | 2 |
| 2 | 0x542816 | 0x542822 | 1 | 2 |
| 3 | 0x542828 | 0x542828 | 1 | 1 |
| 4 | 0x542824 | 0x542826 | 1 | 1 |
| 5 | 0x54282a | 0x542848 | 2 | 2 |
| 6 | 0x54284a | 0x54284a | 1 | 1 |
| 7 | 0x542852 | 0x542853 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `piVar1` | local | 7 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5523c0, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00542809["FUN_00542809"]
    FUN_00405fea_caller["FUN_00405fea"]
    FUN_00405fea_caller --> FUN_00542809
    FUN_005523c0_callee["FUN_005523c0"]
    FUN_00542809 -->|"call"| FUN_005523c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00405fea` | `—` | `0x405fea` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005523c0` | `—` | `0x5523c0` | `0x542818` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x405ff0` | FUN_00405fea | — | UNCONDITIONAL_CALL | Yes | Yes |
