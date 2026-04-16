# Function: `FUN_007a0acc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a0acc` |
| **Signature** | `undefined FUN_007a0acc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x7a0acc\n0x7a0aee"]
    BB1["Block 1\n0x7a0aee\n0x7a0aee"]
    BB2["Block 2\n0x7a0af6\n0x7a0afe"]
    BB3["Block 3\n0x7a0b04\n0x7a0b1e"]
    BB4["Block 4\n0x7a0b24\n0x7a0b2a"]
    BB5["Block 5\n0x7a0b2d\n0x7a0b32"]
    BB6["Block 6\n0x7a0b38\n0x7a0b3b"]
    BB7["Block 7\n0x7a0b3e\n0x7a0b43"]
    BB8["Block 8\n0x7a0b49\n0x7a0b4f"]
    BB9["Block 9\n0x7a0b52\n0x7a0b6c"]
    BB10["Block 10\n0x7a0b6e\n0x7a0b70"]
    BB11["Block 11\n0x7a0b72\n0x7a0b7f"]
    BB12["Block 12\n0x7a0b81\n0x7a0b81"]
    BB13["Block 13\n0x7a0b84\n0x7a0b8a"]
    BB14["Block 14\n0x7a0b8c\n0x7a0b98"]
    BB15["Block 15\n0x7a0b9a\n0x7a0b9d"]
    BB16["Block 16\n0x7a0b9f\n0x7a0bab"]
    BB17["Block 17\n0x7a0bad\n0x7a0bb2"]
    BB18["Block 18\n0x7a0bb4\n0x7a0bc7"]
    BB19["Block 19\n0x7a0bc9\n0x7a0bcc"]
    BB20["Block 20\n0x7a0bce\n0x7a0bd2"]
    BB21["Block 21\n0x7a0bd4\n0x7a0bdb"]
    BB22["Block 22\n0x7a0be3\n0x7a0be6"]
    BB23["Block 23\n0x7a0be8\n0x7a0beb"]
    BB24["Block 24\n0x7a0bed\n0x7a0bf0"]
    BB25["Block 25\n0x7a0bf6\n0x7a0c01"]
    BB26["Block 26\n0x7a0c07\n0x7a0c0e"]
    BB27["Block 27\n0x7a0c14\n0x7a0c1e"]
    BB28["Block 28\n0x7a0c26\n0x7a0c32"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB28
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB27
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB27
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB26
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB22
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB21
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB18
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB9
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB7
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB5
    BB27 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a0acc | 0x7a0aee | 0 | 1 |
| 1 | 0x7a0aee | 0x7a0aee | 2 | 2 |
| 2 | 0x7a0af6 | 0x7a0afe | 1 | 2 |
| 3 | 0x7a0b04 | 0x7a0b1e | 1 | 2 |
| 4 | 0x7a0b24 | 0x7a0b2a | 1 | 1 |
| 5 | 0x7a0b2d | 0x7a0b32 | 2 | 2 |
| 6 | 0x7a0b38 | 0x7a0b3b | 1 | 1 |
| 7 | 0x7a0b3e | 0x7a0b43 | 2 | 2 |
| 8 | 0x7a0b49 | 0x7a0b4f | 1 | 1 |
| 9 | 0x7a0b52 | 0x7a0b6c | 2 | 2 |
| 10 | 0x7a0b6e | 0x7a0b70 | 1 | 2 |
| 11 | 0x7a0b72 | 0x7a0b7f | 2 | 2 |
| 12 | 0x7a0b81 | 0x7a0b81 | 1 | 1 |
| 13 | 0x7a0b84 | 0x7a0b8a | 2 | 2 |
| 14 | 0x7a0b8c | 0x7a0b98 | 1 | 2 |
| 15 | 0x7a0b9a | 0x7a0b9d | 1 | 1 |
| 16 | 0x7a0b9f | 0x7a0bab | 3 | 2 |
| 17 | 0x7a0bad | 0x7a0bb2 | 1 | 2 |
| 18 | 0x7a0bb4 | 0x7a0bc7 | 2 | 2 |
| 19 | 0x7a0bc9 | 0x7a0bcc | 1 | 1 |
| 20 | 0x7a0bce | 0x7a0bd2 | 2 | 2 |
| 21 | 0x7a0bd4 | 0x7a0bdb | 4 | 2 |
| 22 | 0x7a0be3 | 0x7a0be6 | 2 | 2 |
| 23 | 0x7a0be8 | 0x7a0beb | 1 | 2 |
| 24 | 0x7a0bed | 0x7a0bf0 | 1 | 1 |
| 25 | 0x7a0bf6 | 0x7a0c01 | 3 | 2 |
| 26 | 0x7a0c07 | 0x7a0c0e | 2 | 2 |
| 27 | 0x7a0c14 | 0x7a0c1e | 3 | 1 |
| 28 | 0x7a0c26 | 0x7a0c32 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_28` | local | 3 |
| `iStack_8` | local | 3 |
| `iStack_c` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 6 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `piStack_10` | local | 3 |
| `puVar1` | local | 1 |
| `uStack_14` | local | 11 |
| `uStack_18` | local | 8 |
| `uStack_20` | local | 3 |
| `uStack_24` | local | 3 |
| `uVar2` | local | 1 |
| `uVar3` | local | 3 |
| `uVar4` | local | 3 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | int |
| parameter | param_6 | uint * |
| parameter | param_3 | uint |
| parameter | param_4 | int * |
| parameter | param_1 | int |
| parameter | param_2 | uint |
| parameter | param_7 | undefined4 * |
| parameter | param_8 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x1c, 4) |
| global_write | addr: (stack, 0x20, 4) |
| global_write | addr: (stack, 0x1c, 4) |
| global_write | addr: (stack, 0x1c, 4) |
| global_write | addr: (stack, 0x20, 4) |
| global_write | addr: (stack, 0x18, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007a0acc["FUN_007a0acc"]
    FUN_007a4be2_caller["FUN_007a4be2"]
    FUN_007a4be2_caller --> FUN_007a0acc
    FUN_007a17e5_caller["FUN_007a17e5"]
    FUN_007a17e5_caller --> FUN_007a0acc
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a4be2` | `—` | `0x7a4be2` |
| `FUN_007a17e5` | `—` | `0x7a17e5` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a23b5` | FUN_007a17e5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a4d31` | FUN_007a4be2 | — | UNCONDITIONAL_CALL | Yes | Yes |
