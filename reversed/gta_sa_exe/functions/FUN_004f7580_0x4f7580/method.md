# Function: `FUN_004f7580`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f7580` |
| **Signature** | `undefined FUN_004f7580(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4f7580\n0x4f7598"]
    BB1["Block 1\n0x4f759e\n0x4f75ae"]
    BB2["Block 2\n0x4f75b4\n0x4f75b9"]
    BB3["Block 3\n0x4f75bf\n0x4f75da"]
    BB4["Block 4\n0x4f75e0\n0x4f75ed"]
    BB5["Block 5\n0x4f75f4\n0x4f75f4"]
    BB6["Block 6\n0x4f75ef\n0x4f75f2"]
    BB7["Block 7\n0x4f75f7\n0x4f765c"]
    BB8["Block 8\n0x4f7661\n0x4f7664"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f7580 | 0x4f7598 | 0 | 2 |
| 1 | 0x4f759e | 0x4f75ae | 1 | 2 |
| 2 | 0x4f75b4 | 0x4f75b9 | 1 | 2 |
| 3 | 0x4f75bf | 0x4f75da | 1 | 2 |
| 4 | 0x4f75e0 | 0x4f75ed | 1 | 2 |
| 5 | 0x4f75f4 | 0x4f75f4 | 1 | 1 |
| 6 | 0x4f75ef | 0x4f75f2 | 1 | 1 |
| 7 | 0x4f75f7 | 0x4f765c | 2 | 1 |
| 8 | 0x4f7661 | 0x4f7664 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `fVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `puVar2` | local | 3 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4f6150, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4ef820, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f7580["FUN_004f7580"]
    FUN_006adef0_caller["FUN_006adef0"]
    FUN_006adef0_caller --> FUN_004f7580
    FUN_006a9d70_caller["FUN_006a9d70"]
    FUN_006a9d70_caller --> FUN_004f7580
    FUN_006aa200_caller["FUN_006aa200"]
    FUN_006aa200_caller --> FUN_004f7580
    FUN_006b1600_caller["FUN_006b1600"]
    FUN_006b1600_caller --> FUN_004f7580
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004f7580 -->|"call"| FUN_004d88c0_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004f7580 -->|"call"| FUN_004d88c0_callee
    FUN_004f6150_callee["FUN_004f6150"]
    FUN_004f7580 -->|"call"| FUN_004f6150_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004f7580 -->|"call"| FUN_004efe50_callee
    FUN_004ef820_callee["FUN_004ef820"]
    FUN_004f7580 -->|"call"| FUN_004ef820_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004f7580 -->|"call"| FUN_004efb10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006adef0` | `—` | `0x6adef0` |
| `FUN_006a9d70` | `—` | `0x6a9d70` |
| `FUN_006aa200` | `—` | `0x6aa200` |
| `FUN_006b1600` | `—` | `0x6b1600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4f7591` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4f75a7` | No | No |  |
| `FUN_004f6150` | `—` | `0x4f6150` | `0x4f75e3` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4f7635` | No | No |  |
| `FUN_004ef820` | `—` | `0x4ef820` | `0x4f764a` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4f765c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6aa262` | FUN_006aa200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1809` | FUN_006b1600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aa06e` | FUN_006a9d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6adf4b` | FUN_006adef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
