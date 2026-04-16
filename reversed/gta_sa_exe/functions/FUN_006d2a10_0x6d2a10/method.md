# Function: `FUN_006d2a10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d2a10` |
| **Signature** | `undefined FUN_006d2a10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6d2a10\n0x6d2a3a"]
    BB1["Block 1\n0x6d2a40\n0x6d2a49"]
    BB2["Block 2\n0x6d2a4b\n0x6d2a4f"]
    BB3["Block 3\n0x6d2a50\n0x6d2a59"]
    BB4["Block 4\n0x6d2a67\n0x6d2a71"]
    BB5["Block 5\n0x6d2a5b\n0x6d2a5f"]
    BB6["Block 6\n0x6d2a61\n0x6d2a66"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB1
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d2a10 | 0x6d2a3a | 0 | 1 |
| 1 | 0x6d2a40 | 0x6d2a49 | 2 | 2 |
| 2 | 0x6d2a4b | 0x6d2a4f | 1 | 1 |
| 3 | 0x6d2a50 | 0x6d2a59 | 2 | 2 |
| 4 | 0x6d2a67 | 0x6d2a71 | 1 | 0 |
| 5 | 0x6d2a5b | 0x6d2a5f | 1 | 2 |
| 6 | 0x6d2a61 | 0x6d2a66 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006d2a10["FUN_006d2a10"]
    FUN_006a7650_caller["FUN_006a7650"]
    FUN_006a7650_caller --> FUN_006d2a10
    FUN_00436a90_caller["FUN_00436a90"]
    FUN_00436a90_caller --> FUN_006d2a10
    FUN_0049c490_caller["FUN_0049c490"]
    FUN_0049c490_caller --> FUN_006d2a10
    _rand_callee["_rand"]
    FUN_006d2a10 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006d2a10 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a7650` | `—` | `0x6a7650` |
| `FUN_00436a90` | `—` | `0x436a90` |
| `FUN_0049c490` | `—` | `0x49c490` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x6d2a15` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6d2a33` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a826f` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a843a` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x436dab` | FUN_00436a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49c742` | FUN_0049c490 | — | UNCONDITIONAL_CALL | Yes | Yes |
