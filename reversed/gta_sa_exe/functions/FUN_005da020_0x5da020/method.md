# Function: `FUN_005da020`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5da020` |
| **Signature** | `undefined FUN_005da020(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x5da020\n0x5da042"]
    BB1["Block 1\n0x5da044\n0x5da04b"]
    BB2["Block 2\n0x5da05e\n0x5da06b"]
    BB3["Block 3\n0x5da06d\n0x5da06d"]
    BB4["Block 4\n0x5da06f\n0x5da086"]
    BB5["Block 5\n0x5da09b\n0x5da09b"]
    BB6["Block 6\n0x5da088\n0x5da099"]
    BB7["Block 7\n0x5da09d\n0x5da0c2"]
    BB8["Block 8\n0x5da0d7\n0x5da0d7"]
    BB9["Block 9\n0x5da0c4\n0x5da0d5"]
    BB10["Block 10\n0x5da0d9\n0x5da0fe"]
    BB11["Block 11\n0x5da113\n0x5da113"]
    BB12["Block 12\n0x5da100\n0x5da111"]
    BB13["Block 13\n0x5da115\n0x5da12d"]
    BB14["Block 14\n0x5da06d\n0x5da06d"]
    BB15["Block 15\n0x5da04d\n0x5da05d"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB14
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB14
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB14 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5da020 | 0x5da042 | 0 | 2 |
| 1 | 0x5da044 | 0x5da04b | 1 | 2 |
| 2 | 0x5da05e | 0x5da06b | 1 | 1 |
| 3 | 0x5da06d | 0x5da06d | 2 | 2 |
| 4 | 0x5da06f | 0x5da086 | 1 | 2 |
| 5 | 0x5da09b | 0x5da09b | 1 | 1 |
| 6 | 0x5da088 | 0x5da099 | 1 | 1 |
| 7 | 0x5da09d | 0x5da0c2 | 2 | 2 |
| 8 | 0x5da0d7 | 0x5da0d7 | 1 | 1 |
| 9 | 0x5da0c4 | 0x5da0d5 | 1 | 1 |
| 10 | 0x5da0d9 | 0x5da0fe | 2 | 2 |
| 11 | 0x5da113 | 0x5da113 | 1 | 1 |
| 12 | 0x5da100 | 0x5da111 | 1 | 1 |
| 13 | 0x5da115 | 0x5da12d | 2 | 0 |
| 14 | 0x5da06d | 0x5da06d | 1 | 1 |
| 15 | 0x5da04d | 0x5da05d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `puStack_8` | local | 11 |
| `puVar3` | local | 3 |
| `pvStack_c` | local | 13 |
| `pvVar2` | local | 3 |
| `uStack_4` | local | 14 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d9f80, 8) |
| call_arg | callee: (ram, 0x5d8980, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x5d9060, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x5d91b0, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x5d9300, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005da020["FUN_005da020"]
    FUN_005d5ac0_caller["FUN_005d5ac0"]
    FUN_005d5ac0_caller --> FUN_005da020
    FUN_005d9f80_callee["FUN_005d9f80"]
    FUN_005da020 -->|"call"| FUN_005d9f80_callee
    FUN_005d8980_callee["FUN_005d8980"]
    FUN_005da020 -->|"call"| FUN_005d8980_callee
    operator_new_callee["operator_new"]
    FUN_005da020 -->|"call"| operator_new_callee
    FUN_005d9060_callee["FUN_005d9060"]
    FUN_005da020 -->|"call"| FUN_005d9060_callee
    operator_new_callee["operator_new"]
    FUN_005da020 -->|"call"| operator_new_callee
    FUN_005d91b0_callee["FUN_005d91b0"]
    FUN_005da020 -->|"call"| FUN_005d91b0_callee
    operator_new_callee["operator_new"]
    FUN_005da020 -->|"call"| operator_new_callee
    FUN_005d9300_callee["FUN_005d9300"]
    FUN_005da020 -->|"call"| FUN_005d9300_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d5ac0` | `—` | `0x5d5ac0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d9f80` | `—` | `0x5d9f80` | `0x5da036` | No | No |  |
| `FUN_005d8980` | `—` | `0x5d8980` | `0x5da044` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x5da06f` | No | No |  |
| `FUN_005d9060` | `—` | `0x5d9060` | `0x5da094` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x5da0ac` | No | No |  |
| `FUN_005d91b0` | `—` | `0x5d91b0` | `0x5da0d0` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x5da0e8` | No | No |  |
| `FUN_005d9300` | `—` | `0x5d9300` | `0x5da10c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5ac0` | FUN_005d5ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
