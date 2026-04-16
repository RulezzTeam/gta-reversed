# Function: `FUN_007764ad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7764ad` |
| **Signature** | `undefined FUN_007764ad(void)` |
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
    BB0["Block 0\n0x7764ad\n0x7764b8"]
    BB1["Block 1\n0x7764be\n0x7764cf"]
    BB2["Block 2\n0x7764d8\n0x7764ef"]
    BB3["Block 3\n0x7764f8\n0x77651c"]
    BB4["Block 4\n0x7764f1\n0x7764f6"]
    BB5["Block 5\n0x7764d1\n0x7764d6"]
    BB6["Block 6\n0x7764ba\n0x7764bc"]
    BB7["Block 7\n0x776522\n0x776524"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7764ad | 0x7764b8 | 0 | 2 |
| 1 | 0x7764be | 0x7764cf | 1 | 2 |
| 2 | 0x7764d8 | 0x7764ef | 1 | 2 |
| 3 | 0x7764f8 | 0x77651c | 1 | 1 |
| 4 | 0x7764f1 | 0x7764f6 | 1 | 1 |
| 5 | 0x7764d1 | 0x7764d6 | 1 | 1 |
| 6 | 0x7764ba | 0x7764bc | 1 | 1 |
| 7 | 0x776522 | 0x776524 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `uStack_8` | local | 5 |
| `uVar1` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7850b8, 8) |
| call_arg | callee: (ram, 0x784fd7, 8) |
| call_arg | callee: (ram, 0x7850b8, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x775d82, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007764ad["FUN_007764ad"]
    FUN_0077be0f_caller["FUN_0077be0f"]
    FUN_0077be0f_caller --> FUN_007764ad
    FUN_0077ea51_caller["FUN_0077ea51"]
    FUN_0077ea51_caller --> FUN_007764ad
    FUN_007765fa_caller["FUN_007765fa"]
    FUN_007765fa_caller --> FUN_007764ad
    FUN_00776527_caller["FUN_00776527"]
    FUN_00776527_caller --> FUN_007764ad
    FUN_007850b8_callee["FUN_007850b8"]
    FUN_007764ad -->|"call"| FUN_007850b8_callee
    FUN_00784fd7_callee["FUN_00784fd7"]
    FUN_007764ad -->|"call"| FUN_00784fd7_callee
    FUN_007850b8_callee["FUN_007850b8"]
    FUN_007764ad -->|"call"| FUN_007850b8_callee
    FUN_00775d82_callee["FUN_00775d82"]
    FUN_007764ad -->|"call"| FUN_00775d82_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0077be0f` | `—` | `0x77be0f` |
| `FUN_0077ea51` | `—` | `0x77ea51` |
| `FUN_007765fa` | `—` | `0x7765fa` |
| `FUN_00776527` | `—` | `0x776527` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007850b8` | `—` | `0x7850b8` | `0x7764c8` | No | No |  |
| `FUN_00784fd7` | `—` | `0x784fd7` | `0x7764dd` | No | No |  |
| `FUN_007850b8` | `—` | `0x7850b8` | `0x7764e8` | No | No |  |
| `FUN_00775d82` | `—` | `0x775d82` | `0x77651c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x77678a` | FUN_007765fa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7765e1` | FUN_00776527 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77eb16` | FUN_0077ea51 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c0a8` | FUN_0077be0f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c0ea` | FUN_0077be0f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c499` | FUN_0077be0f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c670` | FUN_0077be0f | — | UNCONDITIONAL_CALL | Yes | Yes |
