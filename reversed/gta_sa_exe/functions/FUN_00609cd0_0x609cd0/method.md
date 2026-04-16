# Function: `FUN_00609cd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x609cd0` |
| **Signature** | `undefined FUN_00609cd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x609cd0\n0x609d01"]
    BB1["Block 1\n0x609d0e\n0x609d11"]
    BB2["Block 2\n0x609d13\n0x609d16"]
    BB3["Block 3\n0x609d18\n0x609d1b"]
    BB4["Block 4\n0x609d6f\n0x609d6f"]
    BB5["Block 5\n0x609d1d\n0x609d33"]
    BB6["Block 6\n0x609d35\n0x609d37"]
    BB7["Block 7\n0x609d3d\n0x609d65"]
    BB8["Block 8\n0x609d67\n0x609d6d"]
    BB9["Block 9\n0x609d75\n0x609d80"]
    BB10["Block 10\n0x609d82\n0x609d84"]
    BB11["Block 11\n0x609d8a\n0x609d8c"]
    BB12["Block 12\n0x609d03\n0x609d0d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB12
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x609cd0 | 0x609d01 | 0 | 2 |
| 1 | 0x609d0e | 0x609d11 | 1 | 2 |
| 2 | 0x609d13 | 0x609d16 | 1 | 2 |
| 3 | 0x609d18 | 0x609d1b | 1 | 2 |
| 4 | 0x609d6f | 0x609d6f | 3 | 1 |
| 5 | 0x609d1d | 0x609d33 | 1 | 2 |
| 6 | 0x609d35 | 0x609d37 | 1 | 1 |
| 7 | 0x609d3d | 0x609d65 | 2 | 2 |
| 8 | 0x609d67 | 0x609d6d | 1 | 1 |
| 9 | 0x609d75 | 0x609d80 | 3 | 2 |
| 10 | 0x609d82 | 0x609d84 | 1 | 1 |
| 11 | 0x609d8a | 0x609d8c | 2 | 0 |
| 12 | 0x609d03 | 0x609d0d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar4` | local | 9 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `piVar3` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e6580, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_00609cd0["FUN_00609cd0"]
    FUN_00742cf0_caller["FUN_00742cf0"]
    FUN_00742cf0_caller --> FUN_00609cd0
    FUN_0058e020_caller["FUN_0058e020"]
    FUN_0058e020_caller --> FUN_00609cd0
    FUN_005e6580_callee["FUN_005e6580"]
    FUN_00609cd0 -->|"call"| FUN_005e6580_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_00609cd0 -->|"call"| FUN_00743c60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00742cf0` | `—` | `0x742cf0` |
| `FUN_0058e020` | `—` | `0x58e020` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e6580` | `—` | `0x5e6580` | `0x609ce5` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x609cec` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x58e26c` | FUN_0058e020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x743247` | FUN_00742cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
