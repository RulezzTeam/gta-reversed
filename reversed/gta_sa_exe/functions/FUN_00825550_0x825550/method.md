# Function: `FUN_00825550`

| Property | Value |
| -------- | ----- |
| **Address** | `0x825550` |
| **Signature** | `undefined FUN_00825550(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x825550\n0x82556e"]
    BB1["Block 1\n0x825570\n0x825572"]
    BB2["Block 2\n0x825577\n0x82557a"]
    BB3["Block 3\n0x82557c\n0x825580"]
    BB4["Block 4\n0x8255b0\n0x8255c2"]
    BB5["Block 5\n0x8255c4\n0x8255d4"]
    BB6["Block 6\n0x8255d6\n0x8255e4"]
    BB7["Block 7\n0x8255ea\n0x825601"]
    BB8["Block 8\n0x8255e6\n0x82567b"]
    BB9["Block 9\n0x825603\n0x82561e"]
    BB10["Block 10\n0x825623\n0x825623"]
    BB11["Block 11\n0x825624\n0x82562b"]
    BB12["Block 12\n0x82562c\n0x825630"]
    BB13["Block 13\n0x825632\n0x825641"]
    BB14["Block 14\n0x825644\n0x825648"]
    BB15["Block 15\n0x82564a\n0x825659"]
    BB16["Block 16\n0x82565c\n0x825667"]
    BB17["Block 17\n0x825582\n0x825591"]
    BB18["Block 18\n0x825593\n0x82559a"]
    BB19["Block 19\n0x82559e\n0x8255a3"]
    BB20["Block 20\n0x8255a9\n0x8255ab"]
    BB21["Block 21\n0x82566b\n0x82567b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB21
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB17
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB21
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x825550 | 0x82556e | 0 | 2 |
| 1 | 0x825570 | 0x825572 | 1 | 1 |
| 2 | 0x825577 | 0x82557a | 1 | 2 |
| 3 | 0x82557c | 0x825580 | 1 | 2 |
| 4 | 0x8255b0 | 0x8255c2 | 2 | 2 |
| 5 | 0x8255c4 | 0x8255d4 | 1 | 2 |
| 6 | 0x8255d6 | 0x8255e4 | 1 | 2 |
| 7 | 0x8255ea | 0x825601 | 1 | 2 |
| 8 | 0x8255e6 | 0x82567b | 2 | 0 |
| 9 | 0x825603 | 0x82561e | 1 | 2 |
| 10 | 0x825623 | 0x825623 | 1 | 1 |
| 11 | 0x825624 | 0x82562b | 2 | 1 |
| 12 | 0x82562c | 0x825630 | 3 | 2 |
| 13 | 0x825632 | 0x825641 | 1 | 1 |
| 14 | 0x825644 | 0x825648 | 2 | 2 |
| 15 | 0x82564a | 0x825659 | 1 | 1 |
| 16 | 0x82565c | 0x825667 | 2 | 1 |
| 17 | 0x825582 | 0x825591 | 1 | 2 |
| 18 | 0x825593 | 0x82559a | 1 | 1 |
| 19 | 0x82559e | 0x8255a3 | 2 | 2 |
| 20 | 0x8255a9 | 0x8255ab | 1 | 1 |
| 21 | 0x82566b | 0x82567b | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `BVar2` | local | 1 |
| `iVar1` | local | 3 |
| `param_1` | param | 3 |
| `param_2` | param | 4 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uStack_8` | local | 13 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 * |
| parameter | param_3 | undefined2 * |
| parameter | param_2 | undefined * |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x10, 4) |
| call_arg | callee: (ram, 0x8263c0, 8) |
| call_arg | callee: (ram, 0x8263c0, 8) |
| call_arg | callee: (ram, 0x825336, 8) |
| call_arg | callee: (ram, 0x830d43, 8) |
| call_arg | callee: (ram, 0x825408, 8) |
| call_arg | callee: (ram, 0x826590, 8) |
| call_arg | callee: (ram, 0x8266f0, 8) |
| call_arg | callee: (ram, 0x8266f0, 8) |
| call_arg | callee: (ram, 0x826590, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00825550["FUN_00825550"]
    FUN_0082567c_caller["FUN_0082567c"]
    FUN_0082567c_caller --> FUN_00825550
    FUN_0082589a_caller["FUN_0082589a"]
    FUN_0082589a_caller --> FUN_00825550
    _strcmp_callee["_strcmp"]
    FUN_00825550 -->|"call"| _strcmp_callee
    _strcmp_callee["_strcmp"]
    FUN_00825550 -->|"call"| _strcmp_callee
    FUN_00825336_callee["FUN_00825336"]
    FUN_00825550 -->|"call"| FUN_00825336_callee
    ___get_qualified_locale_callee["___get_qualified_locale"]
    FUN_00825550 -->|"call"| ___get_qualified_locale_callee
    ___lc_lctostr_callee["___lc_lctostr"]
    FUN_00825550 -->|"call"| ___lc_lctostr_callee
    FUN_00826590_callee["FUN_00826590"]
    FUN_00825550 -->|"call"| FUN_00826590_callee
    _memcpy_callee["_memcpy"]
    FUN_00825550 -->|"call"| _memcpy_callee
    _memcpy_callee["_memcpy"]
    FUN_00825550 -->|"call"| _memcpy_callee
    FUN_00826590_callee["FUN_00826590"]
    FUN_00825550 -->|"call"| FUN_00826590_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0082567c` | `—` | `0x82567c` |
| `FUN_0082589a` | `—` | `0x82589a` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strcmp` | `—` | `0x8263c0` | `0x8255b9` | No | No |  |
| `_strcmp` | `—` | `0x8263c0` | `0x8255cb` | No | No |  |
| `FUN_00825336` | `—` | `0x825336` | `0x8255db` | No | No |  |
| `___get_qualified_locale` | `—` | `0x830d43` | `0x8255f7` | No | No |  |
| `___lc_lctostr` | `—` | `0x825408` | `0x825614` | No | No |  |
| `FUN_00826590` | `—` | `0x826590` | `0x825625` | No | No |  |
| `_memcpy` | `—` | `0x8266f0` | `0x82563c` | No | No |  |
| `_memcpy` | `—` | `0x8266f0` | `0x825654` | No | No |  |
| `FUN_00826590` | `—` | `0x826590` | `0x825660` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8259f6` | FUN_0082589a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8256a2` | FUN_0082567c | — | UNCONDITIONAL_CALL | Yes | Yes |
