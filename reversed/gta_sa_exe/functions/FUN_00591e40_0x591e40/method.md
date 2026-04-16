# Function: `FUN_00591e40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x591e40` |
| **Signature** | `undefined FUN_00591e40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x591e40\n0x591e4d"]
    BB1["Block 1\n0x591f7c\n0x591f82"]
    BB2["Block 2\n0x591e53\n0x591e96"]
    BB3["Block 3\n0x591e98\n0x591e9b"]
    BB4["Block 4\n0x591ea7\n0x591eaa"]
    BB5["Block 5\n0x591eb6\n0x591eb9"]
    BB6["Block 6\n0x591ec5\n0x591ec7"]
    BB7["Block 7\n0x591ec9\n0x591ec9"]
    BB8["Block 8\n0x591ebb\n0x591ec3"]
    BB9["Block 9\n0x591eac\n0x591eb4"]
    BB10["Block 10\n0x591e9d\n0x591ea5"]
    BB11["Block 11\n0x591ed1\n0x591ee6"]
    BB12["Block 12\n0x591ee9\n0x591f79"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB10
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x591e40 | 0x591e4d | 0 | 2 |
| 1 | 0x591f7c | 0x591f82 | 1 | 0 |
| 2 | 0x591e53 | 0x591e96 | 1 | 2 |
| 3 | 0x591e98 | 0x591e9b | 1 | 2 |
| 4 | 0x591ea7 | 0x591eaa | 1 | 2 |
| 5 | 0x591eb6 | 0x591eb9 | 1 | 2 |
| 6 | 0x591ec5 | 0x591ec7 | 1 | 2 |
| 7 | 0x591ec9 | 0x591ec9 | 1 | 1 |
| 8 | 0x591ebb | 0x591ec3 | 1 | 1 |
| 9 | 0x591eac | 0x591eb4 | 1 | 1 |
| 10 | 0x591e9d | 0x591ea5 | 1 | 1 |
| 11 | 0x591ed1 | 0x591ee6 | 5 | 1 |
| 12 | 0x591ee9 | 0x591f79 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_4` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `puVar1` | local | 2 |
| `uStack_10` | local | 3 |
| `uStack_14` | local | 6 |
| `uStack_18` | local | 6 |
| `uStack_8` | local | 4 |
| `uStack_c` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined1 |
| parameter | param_5 | undefined4 |
| parameter | param_4 | int |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x591bd0, 8) |
| call_arg | callee: (ram, 0x7eddf0, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00591e40["FUN_00591e40"]
    FUN_00596930_caller["FUN_00596930"]
    FUN_00596930_caller --> FUN_00591e40
    FUN_005975c0_caller["FUN_005975c0"]
    FUN_005975c0_caller --> FUN_00591e40
    FUN_00599223_caller["FUN_00599223"]
    FUN_00599223_caller --> FUN_00591e40
    FUN_00593fc0_caller["FUN_00593fc0"]
    FUN_00593fc0_caller --> FUN_00591e40
    FUN_0059a140_caller["FUN_0059a140"]
    FUN_0059a140_caller --> FUN_00591e40
    FUN_0059a1b0_caller["FUN_0059a1b0"]
    FUN_0059a1b0_caller --> FUN_00591e40
    FUN_0059a030_caller["FUN_0059a030"]
    FUN_0059a030_caller --> FUN_00591e40
    FUN_00597240_caller["FUN_00597240"]
    FUN_00597240_caller --> FUN_00591e40
    FUN_00597740_caller["FUN_00597740"]
    FUN_00597740_caller --> FUN_00591e40
    FUN_005993e0_caller["FUN_005993e0"]
    FUN_005993e0_caller --> FUN_00591e40
    FUN_005974e0_caller["FUN_005974e0"]
    FUN_005974e0_caller --> FUN_00591e40
    FUN_00591bd0_callee["FUN_00591bd0"]
    FUN_00591e40 -->|"call"| FUN_00591bd0_callee
    FUN_007eddf0_callee["FUN_007eddf0"]
    FUN_00591e40 -->|"call"| FUN_007eddf0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00596930` | `—` | `0x596930` |
| `FUN_005975c0` | `—` | `0x5975c0` |
| `FUN_00599223` | `—` | `0x599223` |
| `FUN_00593fc0` | `—` | `0x593fc0` |
| `FUN_0059a140` | `—` | `0x59a140` |
| `FUN_0059a1b0` | `—` | `0x59a1b0` |
| `FUN_0059a030` | `—` | `0x59a030` |
| `FUN_00597240` | `—` | `0x597240` |
| `FUN_00597740` | `—` | `0x597740` |
| `FUN_005993e0` | `—` | `0x5993e0` |
| `FUN_005974e0` | `—` | `0x5974e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00591bd0` | `—` | `0x591bd0` | `0x591e64` | No | No |  |
| `FUN_007eddf0` | `—` | `0x7eddf0` | `0x591ee1` | No | No |  |

## Reference Graph

**Incoming:** 29 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59412b` | FUN_00593fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594240` | FUN_00593fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596b5a` | FUN_00596930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597ed0` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597f04` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597f7a` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597fae` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597384` | FUN_00597240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597520` | FUN_005974e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597548` | FUN_005974e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597570` | FUN_005974e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5975af` | FUN_005974e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597610` | FUN_005975c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59762a` | FUN_005975c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59765d` | FUN_005975c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59767b` | FUN_005975c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5976ad` | FUN_005975c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5976cb` | FUN_005975c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597718` | FUN_005975c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597732` | FUN_005975c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599307` | FUN_00599223 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59937f` | FUN_00599223 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599569` | FUN_005993e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a0be` | FUN_0059a030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a0ce` | FUN_0059a030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a3a5` | FUN_0059a1b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a45b` | FUN_0059a1b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a4d1` | FUN_0059a1b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a192` | FUN_0059a140 | — | UNCONDITIONAL_CALL | Yes | Yes |
