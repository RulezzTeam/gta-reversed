# Function: `FUN_006923f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6923f0` |
| **Signature** | `undefined FUN_006923f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x6923f0\n0x6923fc"]
    BB1["Block 1\n0x692402\n0x692409"]
    BB2["Block 2\n0x69240f\n0x692429"]
    BB3["Block 3\n0x692435\n0x692442"]
    BB4["Block 4\n0x69244e\n0x692452"]
    BB5["Block 5\n0x692444\n0x69244c"]
    BB6["Block 6\n0x692455\n0x692455"]
    BB7["Block 7\n0x69242b\n0x692433"]
    BB8["Block 8\n0x692457\n0x692468"]
    BB9["Block 9\n0x69246a\n0x69247b"]
    BB10["Block 10\n0x69247d\n0x692493"]
    BB11["Block 11\n0x6924a1\n0x6924a1"]
    BB12["Block 12\n0x6924a4\n0x6924a6"]
    BB13["Block 13\n0x692495\n0x69249e"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6923f0 | 0x6923fc | 0 | 2 |
| 1 | 0x692402 | 0x692409 | 1 | 2 |
| 2 | 0x69240f | 0x692429 | 1 | 2 |
| 3 | 0x692435 | 0x692442 | 1 | 2 |
| 4 | 0x69244e | 0x692452 | 1 | 1 |
| 5 | 0x692444 | 0x69244c | 1 | 1 |
| 6 | 0x692455 | 0x692455 | 2 | 1 |
| 7 | 0x69242b | 0x692433 | 1 | 1 |
| 8 | 0x692457 | 0x692468 | 2 | 2 |
| 9 | 0x69246a | 0x69247b | 1 | 2 |
| 10 | 0x69247d | 0x692493 | 1 | 2 |
| 11 | 0x6924a1 | 0x6924a1 | 1 | 1 |
| 12 | 0x6924a4 | 0x6924a6 | 5 | 0 |
| 13 | 0x692495 | 0x69249e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 5 |
| `iVar3` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 2 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006923f0["FUN_006923f0"]
    FUN_00687f30_caller["FUN_00687f30"]
    FUN_00687f30_caller --> FUN_006923f0
    FUN_0065ef80_caller["FUN_0065ef80"]
    FUN_0065ef80_caller --> FUN_006923f0
    FUN_0062f397_caller["FUN_0062f397"]
    FUN_0062f397_caller --> FUN_006923f0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00687f30` | `—` | `0x687f30` |
| `FUN_0065ef80` | `—` | `0x65ef80` |
| `FUN_0062f397` | `—` | `0x62f397` |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62f409` | FUN_0062f397 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f480` | FUN_0062f397 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d09b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d0ca` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d100` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f03e` | FUN_0065ef80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66d87b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6881a8` | FUN_00687f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68827c` | FUN_00687f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
