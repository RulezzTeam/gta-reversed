# Function: `FUN_00706a60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x706a60` |
| **Signature** | `undefined FUN_00706a60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x706a60\n0x706a67"]
    BB1["Block 1\n0x706a69\n0x706a6f"]
    BB2["Block 2\n0x706a74\n0x706a78"]
    BB3["Block 3\n0x706a8a\n0x706a94"]
    BB4["Block 4\n0x706a96\n0x706aac"]
    BB5["Block 5\n0x706aad\n0x706aae"]
    BB6["Block 6\n0x706a7a\n0x706a82"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x706a60 | 0x706a67 | 0 | 2 |
| 1 | 0x706a69 | 0x706a6f | 1 | 1 |
| 2 | 0x706a74 | 0x706a78 | 2 | 2 |
| 3 | 0x706a8a | 0x706a94 | 1 | 2 |
| 4 | 0x706a96 | 0x706aac | 1 | 1 |
| 5 | 0x706aad | 0x706aae | 2 | 0 |
| 6 | 0x706a7a | 0x706a82 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `pcVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x706440, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x10000046, 4) |
| global_write | addr: (unique, 0x1000004a, 4) |
| global_write | addr: (unique, 0x1000004e, 4) |
| global_write | addr: (unique, 0x10000052, 4) |
| call_arg | callee: (ram, 0x705400, 8) |
| call_arg | callee: (ram, 0x705400, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00706a60["FUN_00706a60"]
    FUN_0053c900_caller["FUN_0053c900"]
    FUN_0053c900_caller --> FUN_00706a60
    FUN_0053c550_caller["FUN_0053c550"]
    FUN_0053c550_caller --> FUN_00706a60
    FUN_00706440_callee["FUN_00706440"]
    FUN_00706a60 -->|"call"| FUN_00706440_callee
    _free_callee["_free"]
    FUN_00706a60 -->|"call"| _free_callee
    FUN_00705400_callee["FUN_00705400"]
    FUN_00706a60 -->|"call"| FUN_00705400_callee
    FUN_00705400_callee["FUN_00705400"]
    FUN_00706a60 -->|"call"| FUN_00705400_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c900` | `—` | `0x53c900` |
| `FUN_0053c550` | `—` | `0x53c550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00706440` | `—` | `0x706440` | `0x706a7c` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x706a82` | No | Yes | _free |
| `FUN_00705400` | `—` | `0x705400` | `0x706a99` | No | No |  |
| `FUN_00705400` | `—` | `0x705400` | `0x706aa1` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c643` | FUN_0053c550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c9e9` | FUN_0053c900 | — | UNCONDITIONAL_CALL | Yes | Yes |
