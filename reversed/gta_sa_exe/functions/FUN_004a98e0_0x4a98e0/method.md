# Function: `FUN_004a98e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a98e0` |
| **Signature** | `undefined FUN_004a98e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4a98e0\n0x4a991a"]
    BB1["Block 1\n0x4a9920\n0x4a992b"]
    BB2["Block 2\n0x4a992d\n0x4a9944"]
    BB3["Block 3\n0x4a9968\n0x4a9968"]
    BB4["Block 4\n0x4a9946\n0x4a9966"]
    BB5["Block 5\n0x4a996a\n0x4a9975"]
    BB6["Block 6\n0x4a9978\n0x4a998e"]
    BB7["Block 7\n0x4a9990\n0x4a99a4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a98e0 | 0x4a991a | 0 | 1 |
| 1 | 0x4a9920 | 0x4a992b | 2 | 2 |
| 2 | 0x4a992d | 0x4a9944 | 1 | 2 |
| 3 | 0x4a9968 | 0x4a9968 | 1 | 1 |
| 4 | 0x4a9946 | 0x4a9966 | 1 | 1 |
| 5 | 0x4a996a | 0x4a9975 | 2 | 1 |
| 6 | 0x4a9978 | 0x4a998e | 2 | 2 |
| 7 | 0x4a9990 | 0x4a99a4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 3 |
| `iVar5` | local | 3 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 9 |
| `puVar2` | local | 4 |
| `puVar3` | local | 3 |
| `pvStack_c` | local | 9 |
| `uStack_4` | local | 10 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a9c30, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7f2a50, 8) |
| global_write | addr: (register, 0xc, 4) |
| call_arg | callee: (ram, 0x4a18b0, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x821d30, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4a8df0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004a98e0["FUN_004a98e0"]
    FUN_0049ea90_caller["FUN_0049ea90"]
    FUN_0049ea90_caller --> FUN_004a98e0
    FUN_004a9c30_callee["FUN_004a9c30"]
    FUN_004a98e0 -->|"call"| FUN_004a9c30_callee
    FUN_007f2a50_callee["FUN_007f2a50"]
    FUN_004a98e0 -->|"call"| FUN_007f2a50_callee
    FUN_004a18b0_callee["FUN_004a18b0"]
    FUN_004a98e0 -->|"call"| FUN_004a18b0_callee
    _eh_vector_constructor_iterator__callee["`eh_vector_constructor_iterator'"]
    FUN_004a98e0 -->|"call"| _eh_vector_constructor_iterator__callee
    FUN_004a8df0_callee["FUN_004a8df0"]
    FUN_004a98e0 -->|"call"| FUN_004a8df0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0049ea90` | `—` | `0x49ea90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a9c30` | `—` | `0x4a9c30` | `0x4a9902` | No | No |  |
| `FUN_007f2a50` | `—` | `0x7f2a50` | `0x4a9920` | No | No |  |
| `FUN_004a18b0` | `—` | `0x4a18b0` | `0x4a9932` | No | No |  |
| ``eh_vector_constructor_iterator'` | `—` | `0x821d30` | `0x4a9961` | No | No |  |
| `FUN_004a8df0` | `—` | `0x4a8df0` | `0x4a9980` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49ea98` | FUN_0049ea90 | — | UNCONDITIONAL_CALL | Yes | Yes |
