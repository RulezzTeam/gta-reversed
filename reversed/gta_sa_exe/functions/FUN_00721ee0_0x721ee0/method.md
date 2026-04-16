# Function: `FUN_00721ee0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x721ee0` |
| **Signature** | `undefined FUN_00721ee0(void)` |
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
    BB0["Block 0\n0x721ee0\n0x721efd"]
    BB1["Block 1\n0x721f00\n0x721f34"]
    BB2["Block 2\n0x721f36\n0x721f38"]
    BB3["Block 3\n0x721f3a\n0x721f3a"]
    BB4["Block 4\n0x721f3c\n0x721f48"]
    BB5["Block 5\n0x721f4a\n0x721f58"]
    BB6["Block 6\n0x721f5a\n0x721f5a"]
    BB7["Block 7\n0x721f60\n0x721f63"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x721ee0 | 0x721efd | 0 | 1 |
| 1 | 0x721f00 | 0x721f34 | 2 | 2 |
| 2 | 0x721f36 | 0x721f38 | 1 | 2 |
| 3 | 0x721f3a | 0x721f3a | 2 | 1 |
| 4 | 0x721f3c | 0x721f48 | 2 | 2 |
| 5 | 0x721f4a | 0x721f58 | 1 | 2 |
| 6 | 0x721f5a | 0x721f5a | 1 | 1 |
| 7 | 0x721f60 | 0x721f63 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 4 |
| `iStack_8` | local | 3 |
| `in_ECX` | local | 1 |
| `pcVar3` | local | 3 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (unique, 0x1000006a, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00721ee0["FUN_00721ee0"]
    FUN_00726aa0_caller["FUN_00726aa0"]
    FUN_00726aa0_caller --> FUN_00721ee0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00726aa0` | `—` | `0x726aa0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x726aad` | FUN_00726aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
