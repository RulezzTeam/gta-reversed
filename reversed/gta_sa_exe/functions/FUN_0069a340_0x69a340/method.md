# Function: `FUN_0069a340`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69a340` |
| **Signature** | `undefined FUN_0069a340(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x69a340\n0x69a34f"]
    BB1["Block 1\n0x69a351\n0x69a35b"]
    BB2["Block 2\n0x69a35d\n0x69a36a"]
    BB3["Block 3\n0x69a36c\n0x69a379"]
    BB4["Block 4\n0x69a37b\n0x69a37f"]
    BB5["Block 5\n0x69a381\n0x69a385"]
    BB6["Block 6\n0x69a387\n0x69a38c"]
    BB7["Block 7\n0x69a38e\n0x69a399"]
    BB8["Block 8\n0x69a39b\n0x69a39b"]
    BB9["Block 9\n0x69a39d\n0x69a3a0"]
    BB10["Block 10\n0x69a39b\n0x69a39b"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69a340 | 0x69a34f | 0 | 1 |
| 1 | 0x69a351 | 0x69a35b | 2 | 2 |
| 2 | 0x69a35d | 0x69a36a | 1 | 2 |
| 3 | 0x69a36c | 0x69a379 | 1 | 2 |
| 4 | 0x69a37b | 0x69a37f | 1 | 1 |
| 5 | 0x69a381 | 0x69a385 | 4 | 2 |
| 6 | 0x69a387 | 0x69a38c | 1 | 2 |
| 7 | 0x69a38e | 0x69a399 | 1 | 1 |
| 8 | 0x69a39b | 0x69a39b | 2 | 2 |
| 9 | 0x69a39d | 0x69a3a0 | 2 | 0 |
| 10 | 0x69a39b | 0x69a39b | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 6 |
| `iVar2` | local | 4 |
| `in_ECX` | local | 1 |
| `piVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x5f69b0, 8) |
| call_arg | callee: (ram, 0x601cc0, 8) |
| call_arg | callee: (ram, 0x5f69b0, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0069a340["FUN_0069a340"]
    FUN_005fab60_caller["FUN_005fab60"]
    FUN_005fab60_caller --> FUN_0069a340
    FUN_005f69b0_callee["FUN_005f69b0"]
    FUN_0069a340 -->|"call"| FUN_005f69b0_callee
    FUN_00601cc0_callee["FUN_00601cc0"]
    FUN_0069a340 -->|"call"| FUN_00601cc0_callee
    FUN_005f69b0_callee["FUN_005f69b0"]
    FUN_0069a340 -->|"call"| FUN_005f69b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fab60` | `—` | `0x5fab60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f69b0` | `—` | `0x5f69b0` | `0x69a354` | No | No |  |
| `FUN_00601cc0` | `—` | `0x601cc0` | `0x69a363` | No | No |  |
| `FUN_005f69b0` | `—` | `0x5f69b0` | `0x69a36f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fab98` | FUN_005fab60 | — | UNCONDITIONAL_CALL | Yes | Yes |
