# Function: `FUN_0050b6d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50b6d0` |
| **Signature** | `undefined FUN_0050b6d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x50b6d0\n0x50b6da"]
    BB1["Block 1\n0x50b6e0\n0x50b6f1"]
    BB2["Block 2\n0x50b710\n0x50b71c"]
    BB3["Block 3\n0x50b781\n0x50b788"]
    BB4["Block 4\n0x50b78a\n0x50b79b"]
    BB5["Block 5\n0x50b79d\n0x50b7a3"]
    BB6["Block 6\n0x50b7a9\n0x50b7ba"]
    BB7["Block 7\n0x50b7c4\n0x50b7dc"]
    BB8["Block 8\n0x50b7bc\n0x50b7c2"]
    BB9["Block 9\n0x50b7e2\n0x50b7f3"]
    BB10["Block 10\n0x50b7f5\n0x50b7f5"]
    BB11["Block 11\n0x50b71e\n0x50b734"]
    BB12["Block 12\n0x50b73e\n0x50b756"]
    BB13["Block 13\n0x50b736\n0x50b73c"]
    BB14["Block 14\n0x50b75c\n0x50b76d"]
    BB15["Block 15\n0x50b773\n0x50b77f"]
    BB16["Block 16\n0x50b6f3\n0x50b70b"]
    BB17["Block 17\n0x50b7fb\n0x50b807"]
    BB18["Block 18\n0x50b809\n0x50b826"]
    BB19["Block 19\n0x50b82b\n0x50b82c"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB11
    BB3 -->|"branch false"| BB17
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB17
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50b6d0 | 0x50b6da | 0 | 2 |
| 1 | 0x50b6e0 | 0x50b6f1 | 1 | 2 |
| 2 | 0x50b710 | 0x50b71c | 1 | 2 |
| 3 | 0x50b781 | 0x50b788 | 1 | 2 |
| 4 | 0x50b78a | 0x50b79b | 1 | 2 |
| 5 | 0x50b79d | 0x50b7a3 | 1 | 1 |
| 6 | 0x50b7a9 | 0x50b7ba | 2 | 2 |
| 7 | 0x50b7c4 | 0x50b7dc | 1 | 1 |
| 8 | 0x50b7bc | 0x50b7c2 | 1 | 1 |
| 9 | 0x50b7e2 | 0x50b7f3 | 2 | 2 |
| 10 | 0x50b7f5 | 0x50b7f5 | 1 | 1 |
| 11 | 0x50b71e | 0x50b734 | 1 | 2 |
| 12 | 0x50b73e | 0x50b756 | 1 | 1 |
| 13 | 0x50b736 | 0x50b73c | 1 | 1 |
| 14 | 0x50b75c | 0x50b76d | 2 | 2 |
| 15 | 0x50b773 | 0x50b77f | 1 | 1 |
| 16 | 0x50b6f3 | 0x50b70b | 1 | 1 |
| 17 | 0x50b7fb | 0x50b807 | 6 | 2 |
| 18 | 0x50b809 | 0x50b826 | 1 | 1 |
| 19 | 0x50b82b | 0x50b82c | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x506d90, 8) |
| call_arg | callee: (ram, 0x506e40, 8) |
| call_arg | callee: (ram, 0x506e50, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0050b6d0["FUN_0050b6d0"]
    FUN_0052b730_caller["FUN_0052b730"]
    FUN_0052b730_caller --> FUN_0050b6d0
    FUN_0053e600_caller["FUN_0053e600"]
    FUN_0053e600_caller --> FUN_0050b6d0
    FUN_00506d90_callee["FUN_00506d90"]
    FUN_0050b6d0 -->|"call"| FUN_00506d90_callee
    FUN_00506e40_callee["FUN_00506e40"]
    FUN_0050b6d0 -->|"call"| FUN_00506e40_callee
    FUN_00506e50_callee["FUN_00506e50"]
    FUN_0050b6d0 -->|"call"| FUN_00506e50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0052b730` | `—` | `0x52b730` |
| `FUN_0053e600` | `—` | `0x53e600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00506d90` | `—` | `0x506d90` | `0x50b800` | No | No |  |
| `FUN_00506e40` | `—` | `0x506e40` | `0x50b815` | No | No |  |
| `FUN_00506e50` | `—` | `0x506e50` | `0x50b826` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52b87a` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e678` | FUN_0053e600 | — | UNCONDITIONAL_CALL | Yes | Yes |
