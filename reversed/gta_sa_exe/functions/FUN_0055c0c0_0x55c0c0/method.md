# Function: `FUN_0055c0c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55c0c0` |
| **Signature** | `undefined FUN_0055c0c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x55c0c0\n0x55c0c9"]
    BB1["Block 1\n0x55c0ce\n0x55c0ce"]
    BB2["Block 2\n0x55c0d0\n0x55c0e2"]
    BB3["Block 3\n0x55c0e8\n0x55c0e8"]
    BB4["Block 4\n0x55c0ea\n0x55c10f"]
    BB5["Block 5\n0x55c114\n0x55c114"]
    BB6["Block 6\n0x55c116\n0x55c11b"]
    BB7["Block 7\n0x55c120\n0x55c120"]
    BB8["Block 8\n0x55c122\n0x55c173"]
    BB9["Block 9\n0x55c120\n0x55c120"]
    BB10["Block 10\n0x55c114\n0x55c114"]
    BB11["Block 11\n0x55c0e8\n0x55c0e8"]
    BB12["Block 12\n0x55c0ce\n0x55c0ce"]
    BB0 -->|"fallthrough"| BB12
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB12
    BB2 -->|"fallthrough"| BB11
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB11
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB9
    BB10 -->|"fallthrough"| BB10
    BB11 -->|"fallthrough"| BB11
    BB12 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55c0c0 | 0x55c0c9 | 0 | 1 |
| 1 | 0x55c0ce | 0x55c0ce | 2 | 2 |
| 2 | 0x55c0d0 | 0x55c0e2 | 1 | 1 |
| 3 | 0x55c0e8 | 0x55c0e8 | 2 | 2 |
| 4 | 0x55c0ea | 0x55c10f | 1 | 1 |
| 5 | 0x55c114 | 0x55c114 | 2 | 2 |
| 6 | 0x55c116 | 0x55c11b | 1 | 1 |
| 7 | 0x55c120 | 0x55c120 | 2 | 2 |
| 8 | 0x55c122 | 0x55c173 | 1 | 0 |
| 9 | 0x55c120 | 0x55c120 | 1 | 1 |
| 10 | 0x55c114 | 0x55c114 | 1 | 1 |
| 11 | 0x55c0e8 | 0x55c0e8 | 1 | 1 |
| 12 | 0x55c0ce | 0x55c0ce | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 12 |
| `puVar2` | local | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x559760, 8) |
| call_arg | callee: (ram, 0x559760, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x558ec0, 8) |
| call_arg | callee: (ram, 0x5599b0, 8) |
| call_arg | callee: (ram, 0x559860, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0055c0c0["FUN_0055c0c0"]
    FUN_005ba1a0_caller["FUN_005ba1a0"]
    FUN_005ba1a0_caller --> FUN_0055c0c0
    FUN_0053bcf0_caller["FUN_0053bcf0"]
    FUN_0053bcf0_caller --> FUN_0055c0c0
    FUN_00559760_callee["FUN_00559760"]
    FUN_0055c0c0 -->|"call"| FUN_00559760_callee
    FUN_00559760_callee["FUN_00559760"]
    FUN_0055c0c0 -->|"call"| FUN_00559760_callee
    FUN_00558ec0_callee["FUN_00558ec0"]
    FUN_0055c0c0 -->|"call"| FUN_00558ec0_callee
    FUN_005599b0_callee["FUN_005599b0"]
    FUN_0055c0c0 -->|"call"| FUN_005599b0_callee
    FUN_00559860_callee["FUN_00559860"]
    FUN_0055c0c0 -->|"call"| FUN_00559860_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ba1a0` | `—` | `0x5ba1a0` |
| `FUN_0053bcf0` | `—` | `0x53bcf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00559760` | `—` | `0x559760` | `0x55c0f4` | No | No |  |
| `FUN_00559760` | `—` | `0x559760` | `0x55c103` | No | No |  |
| `FUN_00558ec0` | `—` | `0x558ec0` | `0x55c12c` | No | No |  |
| `FUN_005599b0` | `—` | `0x5599b0` | `0x55c131` | No | No |  |
| `FUN_00559860` | `—` | `0x559860` | `0x55c136` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53be09` | FUN_0053bcf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba397` | FUN_005ba1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
