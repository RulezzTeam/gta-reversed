# Function: `FUN_004e9cab`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e9cab` |
| **Signature** | `undefined FUN_004e9cab(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x4e9cab\n0x4e9cad"]
    BB1["Block 1\n0x4e9caf\n0x4e9cb6"]
    BB2["Block 2\n0x4e9cb8\n0x4e9cbe"]
    BB3["Block 3\n0x4e9cc0\n0x4e9cc3"]
    BB4["Block 4\n0x4e9cc6\n0x4e9ccc"]
    BB5["Block 5\n0x4e9d72\n0x4e9d78"]
    BB6["Block 6\n0x4e9d7a\n0x4e9d80"]
    BB7["Block 7\n0x4e9cd2\n0x4e9cfb"]
    BB8["Block 8\n0x4e9cfd\n0x4e9cfd"]
    BB9["Block 9\n0x4e9d04\n0x4e9d1a"]
    BB10["Block 10\n0x4e9d1c\n0x4e9d1f"]
    BB11["Block 11\n0x4e9d21\n0x4e9d24"]
    BB12["Block 12\n0x4e9d26\n0x4e9d29"]
    BB13["Block 13\n0x4e9d2b\n0x4e9d4c"]
    BB14["Block 14\n0x4e9d4f\n0x4e9d57"]
    BB15["Block 15\n0x4e9d84\n0x4e9d88"]
    BB16["Block 16\n0x4e9d59\n0x4e9d6f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB15
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e9cab | 0x4e9cad | 0 | 2 |
| 1 | 0x4e9caf | 0x4e9cb6 | 1 | 2 |
| 2 | 0x4e9cb8 | 0x4e9cbe | 2 | 2 |
| 3 | 0x4e9cc0 | 0x4e9cc3 | 1 | 1 |
| 4 | 0x4e9cc6 | 0x4e9ccc | 3 | 2 |
| 5 | 0x4e9d72 | 0x4e9d78 | 1 | 2 |
| 6 | 0x4e9d7a | 0x4e9d80 | 1 | 1 |
| 7 | 0x4e9cd2 | 0x4e9cfb | 1 | 2 |
| 8 | 0x4e9cfd | 0x4e9cfd | 1 | 1 |
| 9 | 0x4e9d04 | 0x4e9d1a | 2 | 2 |
| 10 | 0x4e9d1c | 0x4e9d1f | 1 | 2 |
| 11 | 0x4e9d21 | 0x4e9d24 | 1 | 2 |
| 12 | 0x4e9d26 | 0x4e9d29 | 1 | 2 |
| 13 | 0x4e9d2b | 0x4e9d4c | 4 | 1 |
| 14 | 0x4e9d4f | 0x4e9d57 | 2 | 2 |
| 15 | 0x4e9d84 | 0x4e9d88 | 3 | 0 |
| 16 | 0x4e9d59 | 0x4e9d6f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_AL` | local | 1 |
| `in_stack_00000014` | local | 1 |
| `in_stack_00000018` | local | 1 |
| `unaff_EBP` | local | 1 |
| `unaff_EBX` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000003e, 4) |
| global_write | addr: (unique, 0x10000042, 4) |
| global_write | addr: (unique, 0x1000004e, 4) |
| global_write | addr: (unique, 0x10000052, 4) |
| global_write | addr: (unique, 0x10000056, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x506ea0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000006e, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000072, 4) |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x10000046, 4) |
| global_write | addr: (unique, 0x1000004a, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e9cab["FUN_004e9cab"]
    thunk_FUN_004e9cab_caller["thunk_FUN_004e9cab"]
    thunk_FUN_004e9cab_caller --> FUN_004e9cab
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_004e9cab -->|"call"| FUN_00506ea0_callee
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004e9cab -->|"call"| FUN_004d9c10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_004e9cab` | `—` | `0x406aad` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x4e9cf0` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4e9d5d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x406ab2` | thunk_FUN_004e9cab | — | UNCONDITIONAL_CALL | Yes | Yes |
