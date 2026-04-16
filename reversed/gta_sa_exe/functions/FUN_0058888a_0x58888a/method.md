# Function: `FUN_0058888a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58888a` |
| **Signature** | `undefined FUN_0058888a(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x58888a\n0x58888a"]
    BB1["Block 1\n0x58888f\n0x58888f"]
    BB2["Block 2\n0x588891\n0x588896"]
    BB3["Block 3\n0x58889b\n0x58889b"]
    BB4["Block 4\n0x58889d\n0x5888a2"]
    BB5["Block 5\n0x5888a7\n0x5888a7"]
    BB6["Block 6\n0x5888a9\n0x5888ae"]
    BB7["Block 7\n0x5888b3\n0x5888b3"]
    BB8["Block 8\n0x5888b5\n0x5888ba"]
    BB9["Block 9\n0x5888bf\n0x5888bf"]
    BB10["Block 10\n0x5888c1\n0x5888cb"]
    BB11["Block 11\n0x5888d0\n0x5888d0"]
    BB12["Block 12\n0x5888d2\n0x588a4c"]
    BB13["Block 13\n0x5888d0\n0x5888d0"]
    BB14["Block 14\n0x5888bf\n0x5888bf"]
    BB15["Block 15\n0x5888b3\n0x5888b3"]
    BB16["Block 16\n0x5888a7\n0x5888a7"]
    BB17["Block 17\n0x58889b\n0x58889b"]
    BB18["Block 18\n0x58888f\n0x58888f"]
    BB0 -->|"fallthrough"| BB18
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB18
    BB2 -->|"fallthrough"| BB17
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB17
    BB4 -->|"fallthrough"| BB16
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB16
    BB6 -->|"fallthrough"| BB15
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB15
    BB8 -->|"fallthrough"| BB14
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB14
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB13
    BB14 -->|"fallthrough"| BB14
    BB15 -->|"fallthrough"| BB15
    BB16 -->|"fallthrough"| BB16
    BB17 -->|"fallthrough"| BB17
    BB18 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58888a | 0x58888a | 0 | 1 |
| 1 | 0x58888f | 0x58888f | 2 | 2 |
| 2 | 0x588891 | 0x588896 | 1 | 1 |
| 3 | 0x58889b | 0x58889b | 2 | 2 |
| 4 | 0x58889d | 0x5888a2 | 1 | 1 |
| 5 | 0x5888a7 | 0x5888a7 | 2 | 2 |
| 6 | 0x5888a9 | 0x5888ae | 1 | 1 |
| 7 | 0x5888b3 | 0x5888b3 | 2 | 2 |
| 8 | 0x5888b5 | 0x5888ba | 1 | 1 |
| 9 | 0x5888bf | 0x5888bf | 2 | 2 |
| 10 | 0x5888c1 | 0x5888cb | 1 | 1 |
| 11 | 0x5888d0 | 0x5888d0 | 2 | 2 |
| 12 | 0x5888d2 | 0x588a4c | 1 | 0 |
| 13 | 0x5888d0 | 0x5888d0 | 1 | 1 |
| 14 | 0x5888bf | 0x5888bf | 1 | 1 |
| 15 | 0x5888b3 | 0x5888b3 | 1 | 1 |
| 16 | 0x5888a7 | 0x5888a7 | 1 | 1 |
| 17 | 0x58889b | 0x58889b | 1 | 1 |
| 18 | 0x58888f | 0x58888f | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 15 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 3 |
| `in_EDX` | local | 1 |
| `puVar2` | local | 18 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0058888a["FUN_0058888a"]
    FUN_00401a64_caller["FUN_00401a64"]
    FUN_00401a64_caller --> FUN_0058888a
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401a64` | `—` | `0x401a64` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401a69` | FUN_00401a64 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xbaa480` | — | FUN_0058888a | — | DATA | Yes | Yes |
