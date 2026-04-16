# Function: `FUN_0054d696`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54d696` |
| **Signature** | `undefined FUN_0054d696(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x54d696\n0x54d6bb"]
    BB1["Block 1\n0x54d6c4\n0x54d6d9"]
    BB2["Block 2\n0x54d6db\n0x54d6e9"]
    BB3["Block 3\n0x54d6ee\n0x54d70b"]
    BB4["Block 4\n0x54d70d\n0x54d713"]
    BB5["Block 5\n0x54d715\n0x54d71d"]
    BB6["Block 6\n0x54d71f\n0x54d72d"]
    BB7["Block 7\n0x54d732\n0x54d73b"]
    BB8["Block 8\n0x54d755\n0x54d75a"]
    BB9["Block 9\n0x54d761\n0x54d761"]
    BB10["Block 10\n0x54d75c\n0x54d75f"]
    BB11["Block 11\n0x54d764\n0x54d7d0"]
    BB12["Block 12\n0x54d73d\n0x54d753"]
    BB13["Block 13\n0x54d7d2\n0x54d7db"]
    BB14["Block 14\n0x54d7fb\n0x54d863"]
    BB15["Block 15\n0x54d7dd\n0x54d7f9"]
    BB16["Block 16\n0x54d868\n0x54d86d"]
    BB17["Block 17\n0x54d877\n0x54d880"]
    BB18["Block 18\n0x54d882\n0x54d885"]
    BB19["Block 19\n0x54d887\n0x54d88b"]
    BB20["Block 20\n0x54d88d\n0x54d896"]
    BB21["Block 21\n0x54d898\n0x54d89a"]
    BB22["Block 22\n0x54d89c\n0x54d8ad"]
    BB23["Block 23\n0x54d86f\n0x54d875"]
    BB24["Block 24\n0x54d8b3\n0x54d8b7"]
    BB25["Block 25\n0x54d8b9\n0x54d8be"]
    BB26["Block 26\n0x54d8c5\n0x54d8c5"]
    BB27["Block 27\n0x54d8c0\n0x54d8c3"]
    BB28["Block 28\n0x54d8c8\n0x54d8db"]
    BB29["Block 29\n0x54d8de\n0x54d904"]
    BB30["Block 30\n0x54d6bd\n0x54d6bf"]
    BB31["Block 31\n0x54d905\n0x54d91c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB30
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB24
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54d696 | 0x54d6bb | 0 | 2 |
| 1 | 0x54d6c4 | 0x54d6d9 | 1 | 2 |
| 2 | 0x54d6db | 0x54d6e9 | 1 | 1 |
| 3 | 0x54d6ee | 0x54d70b | 2 | 2 |
| 4 | 0x54d70d | 0x54d713 | 1 | 2 |
| 5 | 0x54d715 | 0x54d71d | 1 | 2 |
| 6 | 0x54d71f | 0x54d72d | 1 | 1 |
| 7 | 0x54d732 | 0x54d73b | 4 | 2 |
| 8 | 0x54d755 | 0x54d75a | 1 | 2 |
| 9 | 0x54d761 | 0x54d761 | 1 | 1 |
| 10 | 0x54d75c | 0x54d75f | 1 | 1 |
| 11 | 0x54d764 | 0x54d7d0 | 2 | 1 |
| 12 | 0x54d73d | 0x54d753 | 1 | 1 |
| 13 | 0x54d7d2 | 0x54d7db | 2 | 2 |
| 14 | 0x54d7fb | 0x54d863 | 1 | 1 |
| 15 | 0x54d7dd | 0x54d7f9 | 1 | 1 |
| 16 | 0x54d868 | 0x54d86d | 2 | 2 |
| 17 | 0x54d877 | 0x54d880 | 1 | 2 |
| 18 | 0x54d882 | 0x54d885 | 1 | 2 |
| 19 | 0x54d887 | 0x54d88b | 1 | 2 |
| 20 | 0x54d88d | 0x54d896 | 1 | 2 |
| 21 | 0x54d898 | 0x54d89a | 1 | 2 |
| 22 | 0x54d89c | 0x54d8ad | 1 | 1 |
| 23 | 0x54d86f | 0x54d875 | 1 | 1 |
| 24 | 0x54d8b3 | 0x54d8b7 | 7 | 2 |
| 25 | 0x54d8b9 | 0x54d8be | 1 | 2 |
| 26 | 0x54d8c5 | 0x54d8c5 | 1 | 1 |
| 27 | 0x54d8c0 | 0x54d8c3 | 1 | 1 |
| 28 | 0x54d8c8 | 0x54d8db | 2 | 1 |
| 29 | 0x54d8de | 0x54d904 | 2 | 1 |
| 30 | 0x54d6bd | 0x54d6bf | 1 | 1 |
| 31 | 0x54d905 | 0x54d91c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar6` | local | 1 |
| `fStack_a4` | local | 10 |
| `fStack_a8` | local | 10 |
| `fStack_ac` | local | 10 |
| `fStack_b4` | local | 9 |
| `fStack_b8` | local | 9 |
| `fStack_bc` | local | 9 |
| `fStack_c4` | local | 9 |
| `fStack_c8` | local | 9 |
| `fStack_cc` | local | 9 |
| `fStack_d4` | local | 9 |
| `fStack_d8` | local | 9 |
| `fStack_dc` | local | 9 |
| `iStack_4` | local | 16 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pfVar4` | local | 3 |
| `piVar1` | local | 1 |
| `puStack_8` | local | 17 |
| `puVar5` | local | 3 |
| `pvStack_c` | local | 18 |
| `uStack_50` | local | 18 |
| `uStack_54` | local | 18 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 * |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59bcf0, 8) |
| call_arg | callee: (ram, 0x7f0990, 8) |
| call_arg | callee: (ram, 0x59ad20, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59b920, 8) |
| call_arg | callee: (ram, 0x411a80, 8) |
| call_arg | callee: (ram, 0x59b8b0, 8) |
| call_arg | callee: (ram, 0x7eb5c0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0054d696["FUN_0054d696"]
    FUN_004022fc_caller["FUN_004022fc"]
    FUN_004022fc_caller --> FUN_0054d696
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0054d696 -->|"call"| FUN_00571b70_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0054d696 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0054d696 -->|"call"| FUN_0054f1b0_callee
    FUN_0059bcf0_callee["FUN_0059bcf0"]
    FUN_0054d696 -->|"call"| FUN_0059bcf0_callee
    FUN_007f0990_callee["FUN_007f0990"]
    FUN_0054d696 -->|"call"| FUN_007f0990_callee
    FUN_0059ad20_callee["FUN_0059ad20"]
    FUN_0054d696 -->|"call"| FUN_0059ad20_callee
    FUN_0059b920_callee["FUN_0059b920"]
    FUN_0054d696 -->|"call"| FUN_0059b920_callee
    thunk_FUN_0156ff00_callee["thunk_FUN_0156ff00"]
    FUN_0054d696 -->|"call"| thunk_FUN_0156ff00_callee
    FUN_0059b8b0_callee["FUN_0059b8b0"]
    FUN_0054d696 -->|"call"| FUN_0059b8b0_callee
    FUN_007eb5c0_callee["FUN_007eb5c0"]
    FUN_0054d696 -->|"call"| FUN_007eb5c0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_0054d696 -->|"call"| FUN_0059acd0_callee
    thunk_FUN_004067d8_callee["thunk_FUN_004067d8"]
    FUN_0054d696 -->|"call"| thunk_FUN_004067d8_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_0054d696 -->|"call"| FUN_0059acd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004022fc` | `—` | `0x4022fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571b70` | `—` | `0x571b70` | `0x54d6d1` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x54d6dd` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x54d6e9` | No | No |  |
| `FUN_0059bcf0` | `—` | `0x59bcf0` | `0x54d6f6` | No | No |  |
| `FUN_007f0990` | `—` | `0x7f0990` | `0x54d720` | No | No |  |
| `FUN_0059ad20` | `—` | `0x59ad20` | `0x54d72d` | No | No |  |
| `FUN_0059b920` | `—` | `0x59b920` | `0x54d81b` | No | No |  |
| `thunk_FUN_0156ff00` | `—` | `0x411a80` | `0x54d82b` | No | Yes | FUN_0156ff00 |
| `FUN_0059b8b0` | `—` | `0x59b8b0` | `0x54d83c` | No | No |  |
| `FUN_007eb5c0` | `—` | `0x7eb5c0` | `0x54d850` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x54d863` | No | No |  |
| `thunk_FUN_004067d8` | `—` | `0x546ff0` | `0x54d8e9` | No | Yes | FUN_004067d8 |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x54d8fd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x402302` | FUN_004022fc | — | UNCONDITIONAL_CALL | Yes | Yes |
