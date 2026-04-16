# Function: `FUN_005428c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5428c0` |
| **Signature** | `undefined FUN_005428c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x5428c0\n0x5428db"]
    BB1["Block 1\n0x5428e1\n0x542906"]
    BB2["Block 2\n0x542908\n0x542909"]
    BB3["Block 3\n0x54290e\n0x542976"]
    BB4["Block 4\n0x542978\n0x54297b"]
    BB5["Block 5\n0x542989\n0x542992"]
    BB6["Block 6\n0x542994\n0x542997"]
    BB7["Block 7\n0x542999\n0x542999"]
    BB8["Block 8\n0x54297d\n0x542987"]
    BB9["Block 9\n0x5429a4\n0x5429a9"]
    BB10["Block 10\n0x5429ab\n0x5429b8"]
    BB11["Block 11\n0x5429ba\n0x5429c3"]
    BB12["Block 12\n0x5429c5\n0x5429d5"]
    BB13["Block 13\n0x5429db\n0x5429e1"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5428c0 | 0x5428db | 0 | 2 |
| 1 | 0x5428e1 | 0x542906 | 1 | 2 |
| 2 | 0x542908 | 0x542909 | 1 | 1 |
| 3 | 0x54290e | 0x542976 | 2 | 2 |
| 4 | 0x542978 | 0x54297b | 1 | 2 |
| 5 | 0x542989 | 0x542992 | 2 | 2 |
| 6 | 0x542994 | 0x542997 | 1 | 2 |
| 7 | 0x542999 | 0x542999 | 1 | 1 |
| 8 | 0x54297d | 0x542987 | 1 | 1 |
| 9 | 0x5429a4 | 0x5429a9 | 5 | 2 |
| 10 | 0x5429ab | 0x5429b8 | 1 | 2 |
| 11 | 0x5429ba | 0x5429c3 | 1 | 2 |
| 12 | 0x5429c5 | 0x5429d5 | 1 | 1 |
| 13 | 0x5429db | 0x5429e1 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | float |
| parameter | param_3 | undefined4 * |
| parameter | param_2 | int |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005428c0["FUN_005428c0"]
    FUN_0054ba60_caller["FUN_0054ba60"]
    FUN_0054ba60_caller --> FUN_005428c0
    FUN_0054cff0_caller["FUN_0054cff0"]
    FUN_0054cff0_caller --> FUN_005428c0
    FUN_0054c928_caller["FUN_0054c928"]
    FUN_0054c928_caller --> FUN_005428c0
    FUN_006daf07_caller["FUN_006daf07"]
    FUN_006daf07_caller --> FUN_005428c0
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_005428c0 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_005428c0 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0054ba60` | `—` | `0x54ba60` |
| `FUN_0054cff0` | `—` | `0x54cff0` |
| `FUN_0054c928` | `—` | `0x54c928` |
| `FUN_006daf07` | `—` | `0x6daf07` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x542909` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x542913` | No | No |  |

## Reference Graph

**Incoming:** 24 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x54bdfb` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54be3a` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54bfc1` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54bfd4` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54c0b6` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54c283` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54c296` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54c378` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54c47e` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54c491` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54c56b` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54ca4a` | FUN_0054c928 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54ca5f` | FUN_0054c928 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54cb3f` | FUN_0054c928 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54cca3` | FUN_0054c928 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54d195` | FUN_0054cff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54d1a8` | FUN_0054cff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54d295` | FUN_0054cff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54d2a8` | FUN_0054cff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54d415` | FUN_0054cff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54d428` | FUN_0054cff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54d4e9` | FUN_0054cff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54d4fc` | FUN_0054cff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db821` | FUN_006daf07 | — | UNCONDITIONAL_CALL | Yes | Yes |
