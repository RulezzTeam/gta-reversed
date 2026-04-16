# Function: `FUN_0045cdb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45cdb0` |
| **Signature** | `undefined FUN_0045cdb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x45cdb0\n0x45cded"]
    BB1["Block 1\n0x45cdef\n0x45cdfd"]
    BB2["Block 2\n0x45cdff\n0x45ce00"]
    BB3["Block 3\n0x45ce05\n0x45ce1c"]
    BB4["Block 4\n0x45ce22\n0x45ce2a"]
    BB5["Block 5\n0x45ce1e\n0x45ce20"]
    BB6["Block 6\n0x45ce2c\n0x45ce30"]
    BB7["Block 7\n0x45ce32\n0x45ce35"]
    BB8["Block 8\n0x45ce3a\n0x45ce3f"]
    BB9["Block 9\n0x45ce41\n0x45ce4f"]
    BB10["Block 10\n0x45ce51\n0x45ce52"]
    BB11["Block 11\n0x45ce57\n0x45ce6e"]
    BB12["Block 12\n0x45ce74\n0x45ce7c"]
    BB13["Block 13\n0x45ce70\n0x45ce72"]
    BB14["Block 14\n0x45ce7e\n0x45ce82"]
    BB15["Block 15\n0x45ce84\n0x45ce87"]
    BB16["Block 16\n0x45ce8c\n0x45ce8f"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45cdb0 | 0x45cded | 0 | 2 |
| 1 | 0x45cdef | 0x45cdfd | 1 | 2 |
| 2 | 0x45cdff | 0x45ce00 | 1 | 1 |
| 3 | 0x45ce05 | 0x45ce1c | 2 | 2 |
| 4 | 0x45ce22 | 0x45ce2a | 1 | 1 |
| 5 | 0x45ce1e | 0x45ce20 | 1 | 1 |
| 6 | 0x45ce2c | 0x45ce30 | 2 | 2 |
| 7 | 0x45ce32 | 0x45ce35 | 1 | 1 |
| 8 | 0x45ce3a | 0x45ce3f | 3 | 2 |
| 9 | 0x45ce41 | 0x45ce4f | 1 | 2 |
| 10 | 0x45ce51 | 0x45ce52 | 1 | 1 |
| 11 | 0x45ce57 | 0x45ce6e | 2 | 2 |
| 12 | 0x45ce74 | 0x45ce7c | 1 | 1 |
| 13 | 0x45ce70 | 0x45ce72 | 1 | 1 |
| 14 | 0x45ce7e | 0x45ce82 | 2 | 2 |
| 15 | 0x45ce84 | 0x45ce87 | 1 | 1 |
| 16 | 0x45ce8c | 0x45ce8f | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x45ba90, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0045cdb0["FUN_0045cdb0"]
    FUN_0045f59b_caller["FUN_0045f59b"]
    FUN_0045f59b_caller --> FUN_0045cdb0
    FUN_0045ba90_callee["FUN_0045ba90"]
    FUN_0045cdb0 -->|"call"| FUN_0045ba90_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0045cdb0 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0045cdb0 -->|"call"| FUN_00571b70_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0045cdb0 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0045cdb0 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0045f59b` | `—` | `0x45f59b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0045ba90` | `—` | `0x45ba90` | `0x45cdbf` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x45ce00` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x45ce35` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x45ce52` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x45ce87` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74494` | `0xb74494` | .data | 63 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45fc4e` | FUN_0045f59b | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 2 | 0 |
