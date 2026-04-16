# Function: `FUN_0061bdf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61bdf0` |
| **Signature** | `undefined FUN_0061bdf0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x61bdf0\n0x61be20"]
    BB1["Block 1\n0x61be22\n0x61be32"]
    BB2["Block 2\n0x61be37\n0x61be3c"]
    BB3["Block 3\n0x61be3e\n0x61be4e"]
    BB4["Block 4\n0x61be53\n0x61be58"]
    BB5["Block 5\n0x61be5a\n0x61be65"]
    BB6["Block 6\n0x61be67\n0x61be69"]
    BB7["Block 7\n0x61be85\n0x61be8f"]
    BB8["Block 8\n0x61be91\n0x61be97"]
    BB9["Block 9\n0x61be6b\n0x61be76"]
    BB10["Block 10\n0x61be78\n0x61be83"]
    BB11["Block 11\n0x61be9c\n0x61be9c"]
    BB12["Block 12\n0x61be9e\n0x61bea7"]
    BB13["Block 13\n0x61bea9\n0x61beb8"]
    BB14["Block 14\n0x61beba\n0x61bec1"]
    BB15["Block 15\n0x61bec9\n0x61bee7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB15
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61bdf0 | 0x61be20 | 0 | 2 |
| 1 | 0x61be22 | 0x61be32 | 1 | 1 |
| 2 | 0x61be37 | 0x61be3c | 2 | 2 |
| 3 | 0x61be3e | 0x61be4e | 1 | 1 |
| 4 | 0x61be53 | 0x61be58 | 2 | 2 |
| 5 | 0x61be5a | 0x61be65 | 1 | 1 |
| 6 | 0x61be67 | 0x61be69 | 1 | 2 |
| 7 | 0x61be85 | 0x61be8f | 1 | 2 |
| 8 | 0x61be91 | 0x61be97 | 1 | 1 |
| 9 | 0x61be6b | 0x61be76 | 1 | 2 |
| 10 | 0x61be78 | 0x61be83 | 1 | 1 |
| 11 | 0x61be9c | 0x61be9c | 2 | 2 |
| 12 | 0x61be9e | 0x61bea7 | 3 | 2 |
| 13 | 0x61bea9 | 0x61beb8 | 1 | 2 |
| 14 | 0x61beba | 0x61bec1 | 1 | 1 |
| 15 | 0x61bec9 | 0x61bee7 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 9 |
| `pvStack_c` | local | 9 |
| `sVar1` | local | 3 |
| `uStack_4` | local | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4c4bb0, 8) |
| call_arg | callee: (ram, 0x4c4bb0, 8) |
| call_arg | callee: (ram, 0x4d3fd0, 8) |
| call_arg | callee: (ram, 0x4089a0, 8) |
| call_arg | callee: (ram, 0x61a3d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0061bdf0["FUN_0061bdf0"]
    FUN_0061c0d0_caller["FUN_0061c0d0"]
    FUN_0061c0d0_caller --> FUN_0061bdf0
    FUN_004c4bb0_callee["FUN_004c4bb0"]
    FUN_0061bdf0 -->|"call"| FUN_004c4bb0_callee
    FUN_004c4bb0_callee["FUN_004c4bb0"]
    FUN_0061bdf0 -->|"call"| FUN_004c4bb0_callee
    FUN_004d3fd0_callee["FUN_004d3fd0"]
    FUN_0061bdf0 -->|"call"| FUN_004d3fd0_callee
    FUN_004089a0_callee["FUN_004089a0"]
    FUN_0061bdf0 -->|"call"| FUN_004089a0_callee
    FUN_0061a3d0_callee["FUN_0061a3d0"]
    FUN_0061bdf0 -->|"call"| FUN_0061a3d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0061c0d0` | `—` | `0x61c0d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004c4bb0` | `—` | `0x4c4bb0` | `0x61be32` | No | No |  |
| `FUN_004c4bb0` | `—` | `0x4c4bb0` | `0x61be4e` | No | No |  |
| `FUN_004d3fd0` | `—` | `0x4d3fd0` | `0x61be60` | No | No |  |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x61bec1` | No | No |  |
| `FUN_0061a3d0` | `—` | `0x61a3d0` | `0x61bed3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61c0d3` | FUN_0061c0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
