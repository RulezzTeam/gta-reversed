# Function: `FUN_004e26a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e26a0` |
| **Signature** | `undefined FUN_004e26a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4e26a0\n0x4e26b8"]
    BB1["Block 1\n0x4e26d1\n0x4e26f5"]
    BB2["Block 2\n0x4e26f7\n0x4e26f7"]
    BB3["Block 3\n0x4e26f9\n0x4e2708"]
    BB4["Block 4\n0x4e270f\n0x4e270f"]
    BB5["Block 5\n0x4e270a\n0x4e270d"]
    BB6["Block 6\n0x4e2712\n0x4e2782"]
    BB7["Block 7\n0x4e26ba\n0x4e26ce"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e26a0 | 0x4e26b8 | 0 | 2 |
| 1 | 0x4e26d1 | 0x4e26f5 | 1 | 2 |
| 2 | 0x4e26f7 | 0x4e26f7 | 1 | 1 |
| 3 | 0x4e26f9 | 0x4e2708 | 2 | 2 |
| 4 | 0x4e270f | 0x4e270f | 1 | 1 |
| 5 | 0x4e270a | 0x4e270d | 1 | 1 |
| 6 | 0x4e2712 | 0x4e2782 | 2 | 0 |
| 7 | 0x4e26ba | 0x4e26ce | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 2 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `puVar3` | local | 3 |
| `sVar4` | local | 3 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4d88a0, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4ef2b0, 8) |
| call_arg | callee: (ram, 0x4ef820, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e26a0["FUN_004e26a0"]
    FUN_004e2bb7_caller["FUN_004e2bb7"]
    FUN_004e2bb7_caller --> FUN_004e26a0
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004e26a0 -->|"call"| FUN_004d88c0_callee
    FUN_004d88a0_callee["FUN_004d88a0"]
    FUN_004e26a0 -->|"call"| FUN_004d88a0_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004e26a0 -->|"call"| FUN_004efe50_callee
    FUN_004ef2b0_callee["FUN_004ef2b0"]
    FUN_004e26a0 -->|"call"| FUN_004ef2b0_callee
    FUN_004ef820_callee["FUN_004ef820"]
    FUN_004e26a0 -->|"call"| FUN_004ef820_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004e26a0 -->|"call"| FUN_004efb10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e2bb7` | `—` | `0x4e2bb7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4e26b1` | No | No |  |
| `FUN_004d88a0` | `—` | `0x4d88a0` | `0x4e26c6` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4e274c` | No | No |  |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4e2761` | No | No |  |
| `FUN_004ef820` | `—` | `0x4ef820` | `0x4e276f` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4e277a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e2cc3` | FUN_004e2bb7 | — | UNCONDITIONAL_CALL | Yes | Yes |
