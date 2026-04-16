# Function: `FUN_005ef420`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ef420` |
| **Signature** | `undefined FUN_005ef420(void)` |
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
    BB0["Block 0\n0x5ef420\n0x5ef42c"]
    BB1["Block 1\n0x5ef42e\n0x5ef44a"]
    BB2["Block 2\n0x5ef450\n0x5ef45b"]
    BB3["Block 3\n0x5ef460\n0x5ef4ca"]
    BB4["Block 4\n0x5ef4d0\n0x5ef4e6"]
    BB5["Block 5\n0x5ef4cc\n0x5ef4ce"]
    BB6["Block 6\n0x5ef4e8\n0x5ef4ec"]
    BB7["Block 7\n0x5ef4f0\n0x5ef528"]
    BB8["Block 8\n0x5ef52a\n0x5ef52c"]
    BB9["Block 9\n0x5ef52e\n0x5ef531"]
    BB10["Block 10\n0x5ef533\n0x5ef535"]
    BB11["Block 11\n0x5ef53b\n0x5ef54e"]
    BB12["Block 12\n0x5ef55d\n0x5ef56b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB7
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB3
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ef420 | 0x5ef42c | 0 | 2 |
| 1 | 0x5ef42e | 0x5ef44a | 1 | 2 |
| 2 | 0x5ef450 | 0x5ef45b | 2 | 1 |
| 3 | 0x5ef460 | 0x5ef4ca | 3 | 2 |
| 4 | 0x5ef4d0 | 0x5ef4e6 | 1 | 1 |
| 5 | 0x5ef4cc | 0x5ef4ce | 1 | 1 |
| 6 | 0x5ef4e8 | 0x5ef4ec | 2 | 2 |
| 7 | 0x5ef4f0 | 0x5ef528 | 2 | 2 |
| 8 | 0x5ef52a | 0x5ef52c | 1 | 1 |
| 9 | 0x5ef52e | 0x5ef531 | 2 | 2 |
| 10 | 0x5ef533 | 0x5ef535 | 1 | 2 |
| 11 | 0x5ef53b | 0x5ef54e | 2 | 2 |
| 12 | 0x5ef55d | 0x5ef56b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 4 |
| `fStack_8` | local | 6 |
| `fStack_c` | local | 6 |
| `fVar10` | local | 2 |
| `fVar2` | local | 2 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar9` | local | 1 |
| `iVar1` | local | 1 |
| `iVar6` | local | 5 |
| `iVar7` | local | 6 |
| `iVar8` | local | 3 |
| `param_1` | param | 1 |
| `uStack_4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (ram, 0x5ee370, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005ef420["FUN_005ef420"]
    _rand_callee["_rand"]
    FUN_005ef420 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_005ef420 -->|"call"| _rand_callee
    None_callee[""]
    FUN_005ef420 -->|"call"| None_callee
    None_callee[""]
    FUN_005ef420 -->|"call"| None_callee
    FUN_005ee370_callee["FUN_005ee370"]
    FUN_005ef420 -->|"call"| FUN_005ee370_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x5ef462` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5ef47f` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x5ef4a4` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x5ef4b8` | No | No |  |
| `FUN_005ee370` | `—` | `0x5ee370` | `0x5ef545` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5efc52` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
