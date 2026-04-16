# Function: `FUN_008217e5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8217e5` |
| **Signature** | `undefined FUN_008217e5(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x8217e5\n0x82186c"]
    BB1["Block 1\n0x82186e\n0x821883"]
    BB2["Block 2\n0x82188e\n0x821893"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8217e5 | 0x82186c | 0 | 2 |
| 1 | 0x82186e | 0x821883 | 1 | 1 |
| 2 | 0x82188e | 0x821893 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 3 |
| `p_Var1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `pcStack_28` | local | 3 |
| `ppuVar3` | local | 2 |
| `puStack_2c` | local | 3 |
| `puStack_34` | local | 3 |
| `uStack_14` | local | 3 |
| `uStack_18` | local | 3 |
| `uStack_1c` | local | 3 |
| `uStack_20` | local | 3 |
| `uStack_24` | local | 3 |
| `uStack_30` | local | 3 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_7 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x827b3d, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0xffffffffffffffd4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_008217e5["FUN_008217e5"]
    FUN_0082774e_caller["FUN_0082774e"]
    FUN_0082774e_caller --> FUN_008217e5
    __getptd_callee["__getptd"]
    FUN_008217e5 -->|"call"| __getptd_callee
    None_callee[""]
    FUN_008217e5 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0082774e` | `—` | `0x82774e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__getptd` | `—` | `0x827b3d` | `0x82185a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x82185f` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x827781` | FUN_0082774e | — | UNCONDITIONAL_CALL | Yes | Yes |
