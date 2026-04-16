# Function: `FUN_014af53c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14af53c` |
| **Signature** | `undefined FUN_014af53c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x14af53c\n0x14af546"]
    BB1["Block 1\n0x14af548\n0x14af555"]
    BB2["Block 2\n0x14af558\n0x14af591"]
    BB3["Block 3\n0x14af710\n0x14af714"]
    BB4["Block 4\n0x14af716\n0x14af728"]
    BB5["Block 5\n0x14af597\n0x14af59b"]
    BB6["Block 6\n0x14af5a6\n0x14af5a6"]
    BB7["Block 7\n0x14af59d\n0x14af5a4"]
    BB8["Block 8\n0x14af5ad\n0x14af5e1"]
    BB9["Block 9\n0x14af5e3\n0x14af5ee"]
    BB10["Block 10\n0x14af5f0\n0x14af5fb"]
    BB11["Block 11\n0x14af5fd\n0x14af610"]
    BB12["Block 12\n0x14af613\n0x14af617"]
    BB13["Block 13\n0x14af6e5\n0x14af6e9"]
    BB14["Block 14\n0x14af6eb\n0x14af6fd"]
    BB15["Block 15\n0x14af61d\n0x14af64d"]
    BB16["Block 16\n0x14af68b\n0x14af69e"]
    BB17["Block 17\n0x14af6a0\n0x14af6a4"]
    BB18["Block 18\n0x14af6a6\n0x14af6b8"]
    BB19["Block 19\n0x14af64f\n0x14af668"]
    BB20["Block 20\n0x14af66a\n0x14af66e"]
    BB21["Block 21\n0x14af670\n0x14af682"]
    BB22["Block 22\n0x14af6bf\n0x14af6c3"]
    BB23["Block 23\n0x14af6c5\n0x14af6d3"]
    BB24["Block 24\n0x14af6d5\n0x14af6d9"]
    BB25["Block 25\n0x14af6df\n0x14af745"]
    BB26["Block 26\n0x14af704\n0x14af70e"]
    BB27["Block 27\n0x14af72f\n0x14af733"]
    BB28["Block 28\n0x14af735\n0x14af739"]
    BB29["Block 29\n0x14af742\n0x14af745"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB27
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB27
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB26
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB26
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB22
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14af53c | 0x14af546 | 0 | 2 |
| 1 | 0x14af548 | 0x14af555 | 1 | 1 |
| 2 | 0x14af558 | 0x14af591 | 2 | 2 |
| 3 | 0x14af710 | 0x14af714 | 1 | 2 |
| 4 | 0x14af716 | 0x14af728 | 1 | 1 |
| 5 | 0x14af597 | 0x14af59b | 1 | 2 |
| 6 | 0x14af5a6 | 0x14af5a6 | 1 | 1 |
| 7 | 0x14af59d | 0x14af5a4 | 1 | 1 |
| 8 | 0x14af5ad | 0x14af5e1 | 2 | 2 |
| 9 | 0x14af5e3 | 0x14af5ee | 1 | 2 |
| 10 | 0x14af5f0 | 0x14af5fb | 1 | 2 |
| 11 | 0x14af5fd | 0x14af610 | 2 | 1 |
| 12 | 0x14af613 | 0x14af617 | 3 | 2 |
| 13 | 0x14af6e5 | 0x14af6e9 | 1 | 2 |
| 14 | 0x14af6eb | 0x14af6fd | 1 | 1 |
| 15 | 0x14af61d | 0x14af64d | 1 | 2 |
| 16 | 0x14af68b | 0x14af69e | 1 | 2 |
| 17 | 0x14af6a0 | 0x14af6a4 | 1 | 2 |
| 18 | 0x14af6a6 | 0x14af6b8 | 1 | 1 |
| 19 | 0x14af64f | 0x14af668 | 1 | 2 |
| 20 | 0x14af66a | 0x14af66e | 1 | 2 |
| 21 | 0x14af670 | 0x14af682 | 1 | 1 |
| 22 | 0x14af6bf | 0x14af6c3 | 6 | 2 |
| 23 | 0x14af6c5 | 0x14af6d3 | 1 | 2 |
| 24 | 0x14af6d5 | 0x14af6d9 | 1 | 1 |
| 25 | 0x14af6df | 0x14af745 | 2 | 0 |
| 26 | 0x14af704 | 0x14af70e | 3 | 1 |
| 27 | 0x14af72f | 0x14af733 | 3 | 2 |
| 28 | 0x14af735 | 0x14af739 | 1 | 1 |
| 29 | 0x14af742 | 0x14af745 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 23 |
| `iStack_c` | local | 24 |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `uStack_10` | local | 26 |
| `uStack_14` | local | 28 |
| `uStack_18` | local | 26 |
| `uStack_1c` | local | 26 |
| `uStack_20` | local | 26 |
| `uStack_24` | local | 26 |
| `uStack_28` | local | 26 |
| `uStack_2c` | local | 26 |
| `uStack_30` | local | 26 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_5 | undefined4 * |
| parameter | param_4 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14b025c, 8) |
| call_arg | callee: (ram, 0x14af8bc, 8) |
| call_arg | callee: (const, 0x84249cd9, 4) |
| call_arg | callee: (const, 0x5140244c, 4) |
| call_arg | callee: (const, 0x244e8d00, 4) |
| call_arg | callee: (const, 0x244e8d00, 4) |
| call_arg | callee: (const, 0x249cd900, 4) |
| call_arg | callee: (const, 0x6075c084, 4) |
| call_arg | callee: (ram, 0x14af74c, 8) |
| global_write | addr: (stack, 0x14, 4) |
| call_arg | callee: (const, 0x244e8d00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x244e8d00, 4) |
| global_write | addr: (stack, 0x14, 4) |
| call_arg | callee: (const, 0x244e8d00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0xdb000000, 4) |
| call_arg | callee: (const, 0x8d510085, 4) |
| global_write | addr: (stack, 0x14, 4) |
| call_arg | callee: (const, 0x244e8d00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x8d510085, 4) |
| global_write | addr: (stack, 0x14, 4) |
| call_arg | callee: (const, 0x244e8d00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x8d510085, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014af53c["FUN_014af53c"]
    FUN_014a974c_caller["FUN_014a974c"]
    FUN_014a974c_caller --> FUN_014af53c
    _memset_callee["_memset"]
    FUN_014af53c -->|"call"| _memset_callee
    FUN_014af8bc_callee["FUN_014af8bc"]
    FUN_014af53c -->|"call"| FUN_014af8bc_callee
    None_callee[""]
    FUN_014af53c --->|"indirect"| None_callee
    None_callee[""]
    FUN_014af53c --->|"indirect"| None_callee
    None_callee[""]
    FUN_014af53c --->|"indirect"| None_callee
    None_callee[""]
    FUN_014af53c --->|"indirect"| None_callee
    None_callee[""]
    FUN_014af53c --->|"indirect"| None_callee
    None_callee[""]
    FUN_014af53c --->|"indirect"| None_callee
    FUN_014af74c_callee["FUN_014af74c"]
    FUN_014af53c -->|"call"| FUN_014af74c_callee
    None_callee[""]
    FUN_014af53c --->|"indirect"| None_callee
    None_callee[""]
    FUN_014af53c --->|"indirect"| None_callee
    None_callee[""]
    FUN_014af53c --->|"indirect"| None_callee
    None_callee[""]
    FUN_014af53c --->|"indirect"| None_callee
    None_callee[""]
    FUN_014af53c --->|"indirect"| None_callee
    None_callee[""]
    FUN_014af53c --->|"indirect"| None_callee
    None_callee[""]
    FUN_014af53c --->|"indirect"| None_callee
    None_callee[""]
    FUN_014af53c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014a974c` | `—` | `0x14a974c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memset` | `—` | `0x14b025c` | `0x14af550` | No | No |  |
| `FUN_014af8bc` | `—` | `0x14af8bc` | `0x14af55e` | No | No |  |
| `(const, 0x84249cd9, 4)` | `—` | `(const, 0x84249cd9, 4)` | `0x14af584` | Yes | No |  |
| `(const, 0x5140244c, 4)` | `—` | `(const, 0x5140244c, 4)` | `0x14af5d4` | Yes | No |  |
| `(const, 0x244e8d00, 4)` | `—` | `(const, 0x244e8d00, 4)` | `0x14af5e3` | Yes | No |  |
| `(const, 0x244e8d00, 4)` | `—` | `(const, 0x244e8d00, 4)` | `0x14af5f0` | Yes | No |  |
| `(const, 0x249cd900, 4)` | `—` | `(const, 0x249cd900, 4)` | `0x14af60a` | Yes | No |  |
| `(const, 0x6075c084, 4)` | `—` | `(const, 0x6075c084, 4)` | `0x14af640` | Yes | No |  |
| `FUN_014af74c` | `—` | `0x14af74c` | `0x14af659` | No | No |  |
| `(const, 0x244e8d00, 4)` | `—` | `(const, 0x244e8d00, 4)` | `0x14af679` | Yes | No |  |
| `(const, 0x244e8d00, 4)` | `—` | `(const, 0x244e8d00, 4)` | `0x14af68b` | Yes | No |  |
| `(const, 0x244e8d00, 4)` | `—` | `(const, 0x244e8d00, 4)` | `0x14af6af` | Yes | No |  |
| `(const, 0xdb000000, 4)` | `—` | `(const, 0xdb000000, 4)` | `0x14af6c9` | Yes | No |  |
| `(const, 0x8d510085, 4)` | `—` | `(const, 0x8d510085, 4)` | `0x14af6d9` | Yes | No |  |
| `(const, 0x244e8d00, 4)` | `—` | `(const, 0x244e8d00, 4)` | `0x14af6f4` | Yes | No |  |
| `(const, 0x8d510085, 4)` | `—` | `(const, 0x8d510085, 4)` | `0x14af708` | Yes | No |  |
| `(const, 0x244e8d00, 4)` | `—` | `(const, 0x244e8d00, 4)` | `0x14af71f` | Yes | No |  |
| `(const, 0x8d510085, 4)` | `—` | `(const, 0x8d510085, 4)` | `0x14af739` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14a9763` | FUN_014a974c | — | UNCONDITIONAL_CALL | Yes | Yes |
