# Function: `FUN_0076c051`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76c051` |
| **Signature** | `undefined FUN_0076c051(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x76c051\n0x76c06c"]
    BB1["Block 1\n0x76c07f\n0x76c084"]
    BB2["Block 2\n0x76c074\n0x76c078"]
    BB3["Block 3\n0x76c07a\n0x76c07c"]
    BB4["Block 4\n0x76c07e\n0x76c07e"]
    BB5["Block 5\n0x76c086\n0x76c090"]
    BB6["Block 6\n0x76c091\n0x76c098"]
    BB7["Block 7\n0x76c09a\n0x76c09f"]
    BB8["Block 8\n0x76c0a1\n0x76c0a3"]
    BB9["Block 9\n0x76c0a5\n0x76c0a8"]
    BB10["Block 10\n0x76c0b2\n0x76c0b9"]
    BB11["Block 11\n0x76c0bb\n0x76c0be"]
    BB12["Block 12\n0x76c0c0\n0x76c0c3"]
    BB13["Block 13\n0x76c0d0\n0x76c0d3"]
    BB14["Block 14\n0x76c0d5\n0x76c0db"]
    BB15["Block 15\n0x76c0e2\n0x76c0e4"]
    BB16["Block 16\n0x76c0c5\n0x76c0ce"]
    BB17["Block 17\n0x76c0aa\n0x76c0b0"]
    BB18["Block 18\n0x76c0e5\n0x76c0ec"]
    BB19["Block 19\n0x76c0ee\n0x76c120"]
    BB20["Block 20\n0x76c121\n0x76c126"]
    BB0 -->|"branch false"| BB20
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB1
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB19
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB17
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB6
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76c051 | 0x76c06c | 0 | 2 |
| 1 | 0x76c07f | 0x76c084 | 2 | 2 |
| 2 | 0x76c074 | 0x76c078 | 1 | 2 |
| 3 | 0x76c07a | 0x76c07c | 1 | 2 |
| 4 | 0x76c07e | 0x76c07e | 2 | 1 |
| 5 | 0x76c086 | 0x76c090 | 2 | 1 |
| 6 | 0x76c091 | 0x76c098 | 2 | 2 |
| 7 | 0x76c09a | 0x76c09f | 1 | 2 |
| 8 | 0x76c0a1 | 0x76c0a3 | 1 | 2 |
| 9 | 0x76c0a5 | 0x76c0a8 | 1 | 2 |
| 10 | 0x76c0b2 | 0x76c0b9 | 2 | 2 |
| 11 | 0x76c0bb | 0x76c0be | 1 | 2 |
| 12 | 0x76c0c0 | 0x76c0c3 | 1 | 2 |
| 13 | 0x76c0d0 | 0x76c0d3 | 4 | 2 |
| 14 | 0x76c0d5 | 0x76c0db | 1 | 1 |
| 15 | 0x76c0e2 | 0x76c0e4 | 2 | 1 |
| 16 | 0x76c0c5 | 0x76c0ce | 1 | 1 |
| 17 | 0x76c0aa | 0x76c0b0 | 1 | 1 |
| 18 | 0x76c0e5 | 0x76c0ec | 3 | 2 |
| 19 | 0x76c0ee | 0x76c120 | 2 | 1 |
| 20 | 0x76c121 | 0x76c126 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `pcVar2` | local | 1 |
| `pcVar3` | local | 6 |
| `pcVar4` | local | 6 |
| `pcVar5` | local | 8 |
| `uStack_8` | local | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76e6ef, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x76eb84, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0076c051["FUN_0076c051"]
    FUN_0076d5a5_caller["FUN_0076d5a5"]
    FUN_0076d5a5_caller --> FUN_0076c051
    FUN_0076e6ef_callee["FUN_0076e6ef"]
    FUN_0076c051 -->|"call"| FUN_0076e6ef_callee
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_0076c051 -->|"call"| FUN_0076eb84_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076d5a5` | `—` | `0x76d5a5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0076e6ef` | `—` | `0x76e6ef` | `0x76c063` | No | No |  |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x76c10f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76d65e` | FUN_0076d5a5 | — | UNCONDITIONAL_CALL | Yes | Yes |
