# Function: `FUN_00773c7b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x773c7b` |
| **Signature** | `undefined FUN_00773c7b(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x773c7b\n0x773ca9"]
    BB1["Block 1\n0x773cab\n0x773cb1"]
    BB2["Block 2\n0x773cbd\n0x773cc0"]
    BB3["Block 3\n0x773cb3\n0x773cb6"]
    BB4["Block 4\n0x773cb8\n0x773cbb"]
    BB5["Block 5\n0x773cc3\n0x773cf0"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x773c7b | 0x773ca9 | 0 | 2 |
| 1 | 0x773cab | 0x773cb1 | 1 | 2 |
| 2 | 0x773cbd | 0x773cc0 | 1 | 1 |
| 3 | 0x773cb3 | 0x773cb6 | 1 | 2 |
| 4 | 0x773cb8 | 0x773cbb | 1 | 1 |
| 5 | 0x773cc3 | 0x773cf0 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uStack_5` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_1 | int * |
| parameter | param_3 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x825bd3, 8) |
| call_arg | callee: (ram, 0x76eb84, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00773c7b["FUN_00773c7b"]
    FUN_0077429f_caller["FUN_0077429f"]
    FUN_0077429f_caller --> FUN_00773c7b
    FUN_00775ec5_caller["FUN_00775ec5"]
    FUN_00775ec5_caller --> FUN_00773c7b
    FUN_00773e3b_caller["FUN_00773e3b"]
    FUN_00773e3b_caller --> FUN_00773c7b
    FUN_00776904_caller["FUN_00776904"]
    FUN_00776904_caller --> FUN_00773c7b
    FUN_0077c8d2_caller["FUN_0077c8d2"]
    FUN_0077c8d2_caller --> FUN_00773c7b
    FUN_007743fa_caller["FUN_007743fa"]
    FUN_007743fa_caller --> FUN_00773c7b
    FUN_0077be0f_caller["FUN_0077be0f"]
    FUN_0077be0f_caller --> FUN_00773c7b
    FUN_0077eef7_caller["FUN_0077eef7"]
    FUN_0077eef7_caller --> FUN_00773c7b
    FUN_00774602_caller["FUN_00774602"]
    FUN_00774602_caller --> FUN_00773c7b
    FUN_007765fa_caller["FUN_007765fa"]
    FUN_007765fa_caller --> FUN_00773c7b
    FUN_0077e869_caller["FUN_0077e869"]
    FUN_0077e869_caller --> FUN_00773c7b
    FUN_00825bd3_callee["FUN_00825bd3"]
    FUN_00773c7b -->|"call"| FUN_00825bd3_callee
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_00773c7b -->|"call"| FUN_0076eb84_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0077429f` | `—` | `0x77429f` |
| `FUN_00775ec5` | `—` | `0x775ec5` |
| `FUN_00773e3b` | `—` | `0x773e3b` |
| `FUN_00776904` | `—` | `0x776904` |
| `FUN_0077c8d2` | `—` | `0x77c8d2` |
| `FUN_007743fa` | `—` | `0x7743fa` |
| `FUN_0077be0f` | `—` | `0x77be0f` |
| `FUN_0077eef7` | `—` | `0x77eef7` |
| `FUN_00774602` | `—` | `0x774602` |
| `FUN_007765fa` | `—` | `0x7765fa` |
| `FUN_0077e869` | `—` | `0x77e869` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00825bd3` | `—` | `0x825bd3` | `0x773c97` | No | No |  |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x773cdd` | No | No |  |

## Reference Graph

**Incoming:** 21 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7768cb` | FUN_007765fa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7742e5` | FUN_0077429f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776465` | FUN_00775ec5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774222` | FUN_00773e3b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774290` | FUN_00773e3b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77444c` | FUN_007743fa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e505` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e7b2` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77efc0` | FUN_0077eef7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77f0a7` | FUN_0077eef7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77465b` | FUN_00774602 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e9cf` | FUN_0077e869 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77da64` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e2b6` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77be54` | FUN_0077be0f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c151` | FUN_0077be0f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c406` | FUN_0077be0f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c508` | FUN_0077be0f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c6e2` | FUN_0077be0f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c7b3` | FUN_0077be0f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77bc73` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
