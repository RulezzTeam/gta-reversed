# Function: `FUN_007affb1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7affb1` |
| **Signature** | `undefined FUN_007affb1(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7affb1\n0x7affc0"]
    BB1["Block 1\n0x7affc2\n0x7affd0"]
    BB2["Block 2\n0x7affd2\n0x7affd5"]
    BB3["Block 3\n0x7affd7\n0x7affe2"]
    BB4["Block 4\n0x7affe4\n0x7affe9"]
    BB5["Block 5\n0x7affeb\n0x7affef"]
    BB6["Block 6\n0x7afff1\n0x7afff4"]
    BB7["Block 7\n0x7afff7\n0x7b0020"]
    BB8["Block 8\n0x7b001b\n0x7b0020"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7affb1 | 0x7affc0 | 0 | 2 |
| 1 | 0x7affc2 | 0x7affd0 | 1 | 2 |
| 2 | 0x7affd2 | 0x7affd5 | 1 | 2 |
| 3 | 0x7affd7 | 0x7affe2 | 1 | 2 |
| 4 | 0x7affe4 | 0x7affe9 | 1 | 2 |
| 5 | 0x7affeb | 0x7affef | 1 | 2 |
| 6 | 0x7afff1 | 0x7afff4 | 1 | 1 |
| 7 | 0x7afff7 | 0x7b0020 | 4 | 0 |
| 8 | 0x7b001b | 0x7b0020 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar4` | local | 3 |
| `uVar5` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007affb1["FUN_007affb1"]
    FUN_007b4298_caller["FUN_007b4298"]
    FUN_007b4298_caller --> FUN_007affb1
    FUN_007a65fb_caller["FUN_007a65fb"]
    FUN_007a65fb_caller --> FUN_007affb1
    FUN_007b32c6_caller["FUN_007b32c6"]
    FUN_007b32c6_caller --> FUN_007affb1
    FUN_007a5922_caller["FUN_007a5922"]
    FUN_007a5922_caller --> FUN_007affb1
    FUN_007b3f4b_caller["FUN_007b3f4b"]
    FUN_007b3f4b_caller --> FUN_007affb1
    FUN_007a3a3f_caller["FUN_007a3a3f"]
    FUN_007a3a3f_caller --> FUN_007affb1
    FUN_007aaa7b_caller["FUN_007aaa7b"]
    FUN_007aaa7b_caller --> FUN_007affb1
    FUN_007a9ce7_caller["FUN_007a9ce7"]
    FUN_007a9ce7_caller --> FUN_007affb1
    FUN_007b416c_caller["FUN_007b416c"]
    FUN_007b416c_caller --> FUN_007affb1
    FUN_007a3df6_caller["FUN_007a3df6"]
    FUN_007a3df6_caller --> FUN_007affb1
    FUN_007a3c97_caller["FUN_007a3c97"]
    FUN_007a3c97_caller --> FUN_007affb1
    FUN_007aa21b_caller["FUN_007aa21b"]
    FUN_007aa21b_caller --> FUN_007affb1
    FUN_007b4668_caller["FUN_007b4668"]
    FUN_007b4668_caller --> FUN_007affb1
    FUN_007b3d6d_caller["FUN_007b3d6d"]
    FUN_007b3d6d_caller --> FUN_007affb1
    FUN_007a3b7b_caller["FUN_007a3b7b"]
    FUN_007a3b7b_caller --> FUN_007affb1
    FUN_007b4533_caller["FUN_007b4533"]
    FUN_007b4533_caller --> FUN_007affb1
    FUN_007b4383_caller["FUN_007b4383"]
    FUN_007b4383_caller --> FUN_007affb1
    None_callee[""]
    FUN_007affb1 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007b4298` | `—` | `0x7b4298` |
| `FUN_007a65fb` | `—` | `0x7a65fb` |
| `FUN_007b32c6` | `—` | `0x7b32c6` |
| `FUN_007a5922` | `—` | `0x7a5922` |
| `FUN_007b3f4b` | `—` | `0x7b3f4b` |
| `FUN_007a3a3f` | `—` | `0x7a3a3f` |
| `FUN_007aaa7b` | `—` | `0x7aaa7b` |
| `FUN_007a9ce7` | `—` | `0x7a9ce7` |
| `FUN_007b416c` | `—` | `0x7b416c` |
| `FUN_007a3df6` | `—` | `0x7a3df6` |
| `FUN_007a3c97` | `—` | `0x7a3c97` |
| `FUN_007aa21b` | `—` | `0x7aa21b` |
| `FUN_007b4668` | `—` | `0x7b4668` |
| `FUN_007b3d6d` | `—` | `0x7b3d6d` |
| `FUN_007a3b7b` | `—` | `0x7a3b7b` |
| `FUN_007b4533` | `—` | `0x7b4533` |
| `FUN_007b4383` | `—` | `0x7b4383` |
| `FUN_007a67a3` | `—` | `0x7a67a3` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b0009` | Yes | No |  |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7b3f39` | FUN_007b3d6d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a3b69` | FUN_007a3a3f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a3c4b` | FUN_007a3b7b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a3d81` | FUN_007a3c97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a3e07` | FUN_007a3df6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b426b` | FUN_007b416c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4375` | FUN_007b4298 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4485` | FUN_007b4383 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4658` | FUN_007b4533 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a5967` | FUN_007a5922 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a660c` | FUN_007a65fb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a692b` | FUN_007a67a3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9d07` | FUN_007a9ce7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aab5c` | FUN_007aaa7b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b3ffe` | FUN_007b3f4b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4809` | FUN_007b4668 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b3ac2` | FUN_007b32c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aa463` | FUN_007aa21b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a666f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
