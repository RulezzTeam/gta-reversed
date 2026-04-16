# Function: `FUN_005d3390`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d3390` |
| **Signature** | `undefined FUN_005d3390(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5d3390\n0x5d3391"]
    BB1["Block 1\n0x5d3393\n0x5d339c"]
    BB2["Block 2\n0x5d339e\n0x5d33a7"]
    BB3["Block 3\n0x5d33a9\n0x5d33b0"]
    BB4["Block 4\n0x5d33b3\n0x5d33b9"]
    BB5["Block 5\n0x5d33bb\n0x5d33bc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d3390 | 0x5d3391 | 0 | 1 |
| 1 | 0x5d3393 | 0x5d339c | 2 | 2 |
| 2 | 0x5d339e | 0x5d33a7 | 1 | 2 |
| 3 | 0x5d33a9 | 0x5d33b0 | 1 | 1 |
| 4 | 0x5d33b3 | 0x5d33b9 | 3 | 2 |
| 5 | 0x5d33bb | 0x5d33bc | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x470a20, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005d3390["FUN_005d3390"]
    FUN_005d17b0_caller["FUN_005d17b0"]
    FUN_005d17b0_caller --> FUN_005d3390
    thunk_FUN_0156d9f0_callee["thunk_FUN_0156d9f0"]
    FUN_005d3390 -->|"call"| thunk_FUN_0156d9f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d17b0` | `—` | `0x5d17b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0156d9f0` | `—` | `0x470a20` | `0x5d33ab` | No | Yes | FUN_0156d9f0 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d1907` | FUN_005d17b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
