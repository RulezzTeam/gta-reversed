# Function: `FUN_00711310`

| Property | Value |
| -------- | ----- |
| **Address** | `0x711310` |
| **Signature** | `undefined FUN_00711310(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x711310\n0x71131a"]
    BB1["Block 1\n0x71131c\n0x71131d"]
    BB2["Block 2\n0x711322\n0x711332"]
    BB3["Block 3\n0x711340\n0x711345"]
    BB4["Block 4\n0x711358\n0x71135d"]
    BB5["Block 5\n0x711364\n0x71136d"]
    BB6["Block 6\n0x71135f\n0x711362"]
    BB7["Block 7\n0x711347\n0x711351"]
    BB8["Block 8\n0x711353\n0x711356"]
    BB9["Block 9\n0x711370\n0x711387"]
    BB10["Block 10\n0x711389\n0x711389"]
    BB11["Block 11\n0x71138c\n0x71138e"]
    BB12["Block 12\n0x711334\n0x711335"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB12
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x711310 | 0x71131a | 0 | 2 |
| 1 | 0x71131c | 0x71131d | 1 | 1 |
| 2 | 0x711322 | 0x711332 | 2 | 2 |
| 3 | 0x711340 | 0x711345 | 1 | 2 |
| 4 | 0x711358 | 0x71135d | 1 | 2 |
| 5 | 0x711364 | 0x71136d | 1 | 1 |
| 6 | 0x71135f | 0x711362 | 1 | 1 |
| 7 | 0x711347 | 0x711351 | 1 | 2 |
| 8 | 0x711353 | 0x711356 | 1 | 1 |
| 9 | 0x711370 | 0x711387 | 4 | 2 |
| 10 | 0x711389 | 0x711389 | 1 | 1 |
| 11 | 0x71138c | 0x71138e | 2 | 0 |
| 12 | 0x711334 | 0x711335 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x72f430, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00711310["FUN_00711310"]
    FUN_00711390_caller["FUN_00711390"]
    FUN_00711390_caller --> FUN_00711310
    FUN_00711760_caller["FUN_00711760"]
    FUN_00711760_caller --> FUN_00711310
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00711310 -->|"call"| FUN_00571a00_callee
    _free_callee["_free"]
    FUN_00711310 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00711390` | `—` | `0x711390` |
| `FUN_00711760` | `—` | `0x711760` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x71131d` | No | No |  |
| `_free` | `—` | `0x72f430` | `0x711335` | No | Yes | _free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7113a3` | FUN_00711390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7117b8` | FUN_00711760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71185d` | FUN_00711760 | — | UNCONDITIONAL_CALL | Yes | Yes |
