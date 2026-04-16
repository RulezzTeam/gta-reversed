# Function: `FUN_006f3f40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f3f40` |
| **Signature** | `undefined FUN_006f3f40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x6f3f40\n0x6f3f4c"]
    BB1["Block 1\n0x6f3f4e\n0x6f3f55"]
    BB2["Block 2\n0x6f3f57\n0x6f3f5e"]
    BB3["Block 3\n0x6f3f60\n0x6f3f6e"]
    BB4["Block 4\n0x6f3f70\n0x6f3f72"]
    BB5["Block 5\n0x6f3f77\n0x6f3f81"]
    BB6["Block 6\n0x6f3f83\n0x6f3f8c"]
    BB7["Block 7\n0x6f3f90\n0x6f3f95"]
    BB8["Block 8\n0x6f3f97\n0x6f3f99"]
    BB9["Block 9\n0x6f3f9e\n0x6f3faa"]
    BB10["Block 10\n0x6f3fac\n0x6f3fb4"]
    BB11["Block 11\n0x6f3fb6\n0x6f3fb8"]
    BB12["Block 12\n0x6f3fbd\n0x6f3fbd"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB7
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f3f40 | 0x6f3f4c | 0 | 2 |
| 1 | 0x6f3f4e | 0x6f3f55 | 1 | 2 |
| 2 | 0x6f3f57 | 0x6f3f5e | 1 | 2 |
| 3 | 0x6f3f60 | 0x6f3f6e | 1 | 2 |
| 4 | 0x6f3f70 | 0x6f3f72 | 1 | 1 |
| 5 | 0x6f3f77 | 0x6f3f81 | 2 | 2 |
| 6 | 0x6f3f83 | 0x6f3f8c | 1 | 1 |
| 7 | 0x6f3f90 | 0x6f3f95 | 2 | 2 |
| 8 | 0x6f3f97 | 0x6f3f99 | 1 | 1 |
| 9 | 0x6f3f9e | 0x6f3faa | 2 | 2 |
| 10 | 0x6f3fac | 0x6f3fb4 | 2 | 2 |
| 11 | 0x6f3fb6 | 0x6f3fb8 | 1 | 1 |
| 12 | 0x6f3fbd | 0x6f3fbd | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e160, 8) |
| call_arg | callee: (ram, 0x6f3e90, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006f3f40["FUN_006f3f40"]
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_006f3f40
    FUN_0056e160_callee["FUN_0056e160"]
    FUN_006f3f40 -->|"call"| FUN_0056e160_callee
    FUN_006f3e90_callee["FUN_006f3e90"]
    FUN_006f3f40 -->|"call"| FUN_006f3e90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bee0` | `—` | `0x53bee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e160` | `—` | `0x56e160` | `0x6f3f42` | No | No |  |
| `FUN_006f3e90` | `—` | `0x6f3e90` | `0x6f3f99` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c06a` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
