# Function: `FUN_00707f40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x707f40` |
| **Signature** | `undefined FUN_00707f40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x707f40\n0x707f46"]
    BB1["Block 1\n0x707f48\n0x707f4a"]
    BB2["Block 2\n0x707f4c\n0x707f4f"]
    BB3["Block 3\n0x707f51\n0x707f54"]
    BB4["Block 4\n0x707f56\n0x707f66"]
    BB5["Block 5\n0x707f68\n0x707f6c"]
    BB6["Block 6\n0x707f6e\n0x707f7c"]
    BB7["Block 7\n0x707f7c\n0x707f7c"]
    BB8["Block 8\n0x707f80\n0x707f86"]
    BB9["Block 9\n0x707f88\n0x707f88"]
    BB10["Block 10\n0x707f8b\n0x707f8d"]
    BB11["Block 11\n0x707f90\n0x707f9c"]
    BB12["Block 12\n0x707f9e\n0x707f9f"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB7
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x707f40 | 0x707f46 | 0 | 1 |
| 1 | 0x707f48 | 0x707f4a | 2 | 2 |
| 2 | 0x707f4c | 0x707f4f | 1 | 2 |
| 3 | 0x707f51 | 0x707f54 | 1 | 2 |
| 4 | 0x707f56 | 0x707f66 | 1 | 2 |
| 5 | 0x707f68 | 0x707f6c | 2 | 2 |
| 6 | 0x707f6e | 0x707f7c | 1 | 1 |
| 7 | 0x707f7c | 0x707f7c | 2 | 2 |
| 8 | 0x707f80 | 0x707f86 | 1 | 1 |
| 9 | 0x707f88 | 0x707f88 | 1 | 1 |
| 10 | 0x707f8b | 0x707f8d | 2 | 1 |
| 11 | 0x707f90 | 0x707f9c | 4 | 2 |
| 12 | 0x707f9e | 0x707f9f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 3 |
| `iVar3` | local | 3 |
| `piVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00707f40["FUN_00707f40"]
    FUN_0053df40_caller["FUN_0053df40"]
    FUN_0053df40_caller --> FUN_00707f40
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053df40` | `—` | `0x53df40` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53e0be` | FUN_0053df40 | — | UNCONDITIONAL_CALL | Yes | Yes |
