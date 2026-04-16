# Function: `FUN_004d13d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d13d0` |
| **Signature** | `undefined FUN_004d13d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4d13d0\n0x4d13d8"]
    BB1["Block 1\n0x4d13de\n0x4d13ec"]
    BB2["Block 2\n0x4d13f9\n0x4d1416"]
    BB3["Block 3\n0x4d1418\n0x4d1423"]
    BB4["Block 4\n0x4d1436\n0x4d1444"]
    BB5["Block 5\n0x4d1446\n0x4d144d"]
    BB6["Block 6\n0x4d1454\n0x4d1458"]
    BB7["Block 7\n0x4d145a\n0x4d1475"]
    BB8["Block 8\n0x4d147a\n0x4d147e"]
    BB9["Block 9\n0x4d1425\n0x4d1433"]
    BB10["Block 10\n0x4d13ee\n0x4d13f6"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB10
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d13d0 | 0x4d13d8 | 0 | 2 |
| 1 | 0x4d13de | 0x4d13ec | 1 | 2 |
| 2 | 0x4d13f9 | 0x4d1416 | 1 | 2 |
| 3 | 0x4d1418 | 0x4d1423 | 1 | 2 |
| 4 | 0x4d1436 | 0x4d1444 | 1 | 2 |
| 5 | 0x4d1446 | 0x4d144d | 1 | 1 |
| 6 | 0x4d1454 | 0x4d1458 | 2 | 2 |
| 7 | 0x4d145a | 0x4d1475 | 1 | 1 |
| 8 | 0x4d147a | 0x4d147e | 4 | 0 |
| 9 | 0x4d1425 | 0x4d1433 | 1 | 0 |
| 10 | 0x4d13ee | 0x4d13f6 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 1 |
| `fVar2` | local | 1 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004d13d0["FUN_004d13d0"]
    FUN_004d34f0_caller["FUN_004d34f0"]
    FUN_004d34f0_caller --> FUN_004d13d0
    None_callee[""]
    FUN_004d13d0 --->|"indirect"| None_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_004d13d0 -->|"call"| FUN_004cebe0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d34f0` | `—` | `0x4d34f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d1466` | Yes | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x4d1475` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d3751` | FUN_004d34f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
