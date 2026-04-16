# Function: `FUN_005e8910`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e8910` |
| **Signature** | `undefined FUN_005e8910(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x5e8910\n0x5e891c"]
    BB1["Block 1\n0x5e8922\n0x5e8946"]
    BB2["Block 2\n0x5e8948\n0x5e8950"]
    BB3["Block 3\n0x5e8953\n0x5e8956"]
    BB4["Block 4\n0x5e8958\n0x5e8960"]
    BB5["Block 5\n0x5e8963\n0x5e8966"]
    BB6["Block 6\n0x5e8968\n0x5e8973"]
    BB7["Block 7\n0x5e8975\n0x5e8978"]
    BB8["Block 8\n0x5e897a\n0x5e8986"]
    BB9["Block 9\n0x5e8988\n0x5e899f"]
    BB10["Block 10\n0x5e89ab\n0x5e89ac"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e8910 | 0x5e891c | 0 | 2 |
| 1 | 0x5e8922 | 0x5e8946 | 1 | 2 |
| 2 | 0x5e8948 | 0x5e8950 | 1 | 1 |
| 3 | 0x5e8953 | 0x5e8956 | 2 | 2 |
| 4 | 0x5e8958 | 0x5e8960 | 1 | 1 |
| 5 | 0x5e8963 | 0x5e8966 | 2 | 2 |
| 6 | 0x5e8968 | 0x5e8973 | 1 | 2 |
| 7 | 0x5e8975 | 0x5e8978 | 2 | 2 |
| 8 | 0x5e897a | 0x5e8986 | 1 | 2 |
| 9 | 0x5e8988 | 0x5e899f | 2 | 1 |
| 10 | 0x5e89ab | 0x5e89ac | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x5e6080, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005e8910["FUN_005e8910"]
    FUN_005e8cd0_caller["FUN_005e8cd0"]
    FUN_005e8cd0_caller --> FUN_005e8910
    FUN_005e89b0_caller["FUN_005e89b0"]
    FUN_005e89b0_caller --> FUN_005e8910
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_005e8910 -->|"call"| FUN_00743c60_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_005e8910 -->|"call"| FUN_00743c60_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_005e8910 -->|"call"| FUN_004087e0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_005e8910 -->|"call"| FUN_004087e0_callee
    FUN_005e6080_callee["FUN_005e6080"]
    FUN_005e8910 -->|"call"| FUN_005e6080_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e8cd0` | `—` | `0x5e8cd0` |
| `FUN_005e89b0` | `—` | `0x5e89b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00743c60` | `—` | `0x743c60` | `0x5e8927` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x5e8938` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x5e894b` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x5e895b` | No | No |  |
| `FUN_005e6080` | `—` | `0x5e6080` | `0x5e899a` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e8a08` | FUN_005e89b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e92c1` | FUN_005e8cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
