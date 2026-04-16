# Function: `thunk_FUN_008019b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x801b70` |
| **Signature** | `undefined thunk_FUN_008019b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_008019b0` @ `0x8019b0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x8019b0\n0x801b70"]
    BB1["Block 1\n0x8019b9\n0x8019b9"]
    BB2["Block 2\n0x8019c1\n0x8019cb"]
    BB3["Block 3\n0x8019cd\n0x8019cd"]
    BB4["Block 4\n0x8019d2\n0x8019d8"]
    BB5["Block 5\n0x801a2c\n0x801a2c"]
    BB6["Block 6\n0x8019da\n0x8019e1"]
    BB7["Block 7\n0x8019fd\n0x801a0f"]
    BB8["Block 8\n0x8019e3\n0x8019fb"]
    BB9["Block 9\n0x801a15\n0x801a1c"]
    BB10["Block 10\n0x801a1e\n0x801a22"]
    BB11["Block 11\n0x801a23\n0x801a2a"]
    BB12["Block 12\n0x801a33\n0x801a65"]
    BB13["Block 13\n0x801a67\n0x801a70"]
    BB14["Block 14\n0x801a74\n0x801a91"]
    BB15["Block 15\n0x801af5\n0x801af9"]
    BB16["Block 16\n0x801af9\n0x801af9"]
    BB17["Block 17\n0x801afb\n0x801b1d"]
    BB18["Block 18\n0x801b1f\n0x801b23"]
    BB19["Block 19\n0x801b25\n0x801b2c"]
    BB20["Block 20\n0x801b2e\n0x801b30"]
    BB21["Block 21\n0x801b32\n0x801b49"]
    BB22["Block 22\n0x801b4a\n0x801b57"]
    BB23["Block 23\n0x801b5a\n0x801b60"]
    BB24["Block 24\n0x801a93\n0x801ab7"]
    BB25["Block 25\n0x801aba\n0x801aba"]
    BB26["Block 26\n0x801aba\n0x801aba"]
    BB27["Block 27\n0x801abc\n0x801abe"]
    BB28["Block 28\n0x801ac1\n0x801ac1"]
    BB29["Block 29\n0x801ac1\n0x801ac1"]
    BB30["Block 30\n0x801ac3\n0x801acc"]
    BB31["Block 31\n0x801ace\n0x801af4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB12
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB31
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB24
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB16
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB22 -->|"fallthrough"| BB23
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB26
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB29
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8019b0 | 0x801b70 | 0 | 2 |
| 1 | 0x8019b9 | 0x8019b9 | 1 | 1 |
| 2 | 0x8019c1 | 0x8019cb | 2 | 2 |
| 3 | 0x8019cd | 0x8019cd | 1 | 1 |
| 4 | 0x8019d2 | 0x8019d8 | 2 | 2 |
| 5 | 0x801a2c | 0x801a2c | 1 | 1 |
| 6 | 0x8019da | 0x8019e1 | 1 | 2 |
| 7 | 0x8019fd | 0x801a0f | 1 | 1 |
| 8 | 0x8019e3 | 0x8019fb | 1 | 1 |
| 9 | 0x801a15 | 0x801a1c | 2 | 2 |
| 10 | 0x801a1e | 0x801a22 | 1 | 0 |
| 11 | 0x801a23 | 0x801a2a | 1 | 1 |
| 12 | 0x801a33 | 0x801a65 | 2 | 2 |
| 13 | 0x801a67 | 0x801a70 | 1 | 1 |
| 14 | 0x801a74 | 0x801a91 | 2 | 2 |
| 15 | 0x801af5 | 0x801af9 | 1 | 1 |
| 16 | 0x801af9 | 0x801af9 | 2 | 2 |
| 17 | 0x801afb | 0x801b1d | 1 | 1 |
| 18 | 0x801b1f | 0x801b23 | 1 | 2 |
| 19 | 0x801b25 | 0x801b2c | 1 | 2 |
| 20 | 0x801b2e | 0x801b30 | 1 | 2 |
| 21 | 0x801b32 | 0x801b49 | 1 | 0 |
| 22 | 0x801b4a | 0x801b57 | 2 | 1 |
| 23 | 0x801b5a | 0x801b60 | 2 | 0 |
| 24 | 0x801a93 | 0x801ab7 | 1 | 1 |
| 25 | 0x801aba | 0x801aba | 2 | 2 |
| 26 | 0x801aba | 0x801aba | 1 | 1 |
| 27 | 0x801abc | 0x801abe | 1 | 1 |
| 28 | 0x801ac1 | 0x801ac1 | 2 | 2 |
| 29 | 0x801ac1 | 0x801ac1 | 1 | 1 |
| 30 | 0x801ac3 | 0x801acc | 1 | 2 |
| 31 | 0x801ace | 0x801af4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 3 |
| `param_4` | param | 5 |
| `param_5` | param | 5 |
| `param_6` | param | 1 |
| `puVar1` | local | 2 |
| `puVar3` | local | 10 |
| `uVar2` | local | 2 |
| `uVar4` | local | 7 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | uint |
| parameter | param_5 | uint * |
| parameter | param_2 | uint |
| parameter | param_1 | int |
| parameter | param_4 | int |
| parameter | param_3 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000161, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_008019b0["thunk_FUN_008019b0"]
    FUN_008082e0_caller["FUN_008082e0"]
    FUN_008082e0_caller --> thunk_FUN_008019b0
    FUN_00804fe0_caller["FUN_00804fe0"]
    FUN_00804fe0_caller --> thunk_FUN_008019b0
    None_callee[""]
    thunk_FUN_008019b0 --->|"indirect"| None_callee
    None_callee[""]
    thunk_FUN_008019b0 --->|"indirect"| None_callee
    None_callee[""]
    thunk_FUN_008019b0 --->|"indirect"| None_callee
    None_callee[""]
    thunk_FUN_008019b0 --->|"indirect"| None_callee
    None_callee[""]
    thunk_FUN_008019b0 --->|"indirect"| None_callee
    None_callee[""]
    thunk_FUN_008019b0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008082e0` | `—` | `0x8082e0` |
| `FUN_00804fe0` | `—` | `0x804fe0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x8019f5` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x801a0f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x801a84` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x801b10` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x801b3a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x801b51` | Yes | No |  |

## Reference Graph

**Incoming:** 24 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8082fb` | FUN_008082e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ec7a5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ee139` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7eff19` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f16e8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f3eca` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f3f19` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fb43f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8022aa` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8022f2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80501c` | FUN_00804fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a7a5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749789` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7497d1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d909` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74ff05` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7502a5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7502eb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x752299` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c468f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6941` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cb9ce` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ccceb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x810c14` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8019b0` | FUN_008019b0 | thunk_FUN_008019b0 | — | UNCONDITIONAL_JUMP | No | Yes |
