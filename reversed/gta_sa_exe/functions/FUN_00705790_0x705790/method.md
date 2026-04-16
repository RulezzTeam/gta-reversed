# Function: `FUN_00705790`

| Property | Value |
| -------- | ----- |
| **Address** | `0x705790` |
| **Signature** | `undefined FUN_00705790(void)` |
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
    BB0["Block 0\n0x705790\n0x705887"]
    BB1["Block 1\n0x705889\n0x7058e2"]
    BB2["Block 2\n0x7058e5\n0x7058f0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x705790 | 0x705887 | 0 | 2 |
| 1 | 0x705889 | 0x7058e2 | 1 | 1 |
| 2 | 0x7058e5 | 0x7058f0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 9 |
| `fStack_18` | local | 9 |
| `fStack_2c` | local | 9 |
| `fStack_34` | local | 9 |
| `fStack_38` | local | 9 |
| `fStack_48` | local | 9 |
| `fStack_54` | local | 9 |
| `fStack_64` | local | 9 |
| `iVar1` | local | 1 |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uStack_14` | local | 9 |
| `uStack_1c` | local | 9 |
| `uStack_28` | local | 9 |
| `uStack_30` | local | 9 |
| `uStack_44` | local | 9 |
| `uStack_4c` | local | 9 |
| `uStack_50` | local | 9 |
| `uStack_60` | local | 9 |
| `uStack_68` | local | 9 |
| `uStack_6c` | local | 9 |
| `uStack_70` | local | 9 |
| `uStack_74` | local | 9 |
| `uStack_76` | local | 9 |
| `uStack_78` | local | 9 |
| `uStack_7a` | local | 9 |
| `uStack_7c` | local | 9 |
| `uStack_c` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ee190, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x734ea0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7ee180, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00705790["FUN_00705790"]
    FUN_00705a00_caller["FUN_00705a00"]
    FUN_00705a00_caller --> FUN_00705790
    FUN_007ee190_callee["FUN_007ee190"]
    FUN_00705790 -->|"call"| FUN_007ee190_callee
    None_callee[""]
    FUN_00705790 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00705790 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00705790 --->|"indirect"| None_callee
    thunk_FUN_00403927_callee["thunk_FUN_00403927"]
    FUN_00705790 -->|"call"| thunk_FUN_00403927_callee
    None_callee[""]
    FUN_00705790 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00705790 --->|"indirect"| None_callee
    FUN_007ee180_callee["FUN_007ee180"]
    FUN_00705790 -->|"call"| FUN_007ee180_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00705a00` | `—` | `0x705a00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ee190` | `—` | `0x7ee190` | `0x70587d` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x705892` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x70589e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7058a9` | Yes | No |  |
| `thunk_FUN_00403927` | `—` | `0x734ea0` | `0x7058bc` | No | Yes | FUN_00403927 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7058ca` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7058d7` | Yes | No |  |
| `FUN_007ee180` | `—` | `0x7ee180` | `0x7058dd` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x705a0a` | FUN_00705a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705a12` | FUN_00705a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
