# Function: `FUN_0146691c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146691c` |
| **Signature** | `undefined FUN_0146691c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x146691c\n0x146694f"]
    BB1["Block 1\n0x1466955\n0x14669af"]
    BB2["Block 2\n0x14669b5\n0x14669f8"]
    BB3["Block 3\n0x14669fe\n0x1466a27"]
    BB4["Block 4\n0x1466a2d\n0x1466b83"]
    BB5["Block 5\n0x1466b85\n0x1466ba8"]
    BB6["Block 6\n0x1466bae\n0x1466bb5"]
    BB7["Block 7\n0x1466bbb\n0x1466c0b"]
    BB8["Block 8\n0x1466c11\n0x1466d34"]
    BB9["Block 9\n0x1466d3a\n0x1466e0a"]
    BB10["Block 10\n0x1466e10\n0x1466e17"]
    BB11["Block 11\n0x1466e1d\n0x1466e40"]
    BB12["Block 12\n0x1466e4a\n0x1466e73"]
    BB13["Block 13\n0x1466e75\n0x1466e94"]
    BB14["Block 14\n0x1466e96\n0x1466ed4"]
    BB15["Block 15\n0x1466ed9\n0x1466ed9"]
    BB16["Block 16\n0x1466ee3\n0x1466eea"]
    BB17["Block 17\n0x1466ef0\n0x1466ef9"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB17
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB12
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146691c | 0x146694f | 0 | 2 |
| 1 | 0x1466955 | 0x14669af | 1 | 2 |
| 2 | 0x14669b5 | 0x14669f8 | 1 | 2 |
| 3 | 0x14669fe | 0x1466a27 | 1 | 2 |
| 4 | 0x1466a2d | 0x1466b83 | 1 | 2 |
| 5 | 0x1466b85 | 0x1466ba8 | 1 | 1 |
| 6 | 0x1466bae | 0x1466bb5 | 2 | 2 |
| 7 | 0x1466bbb | 0x1466c0b | 1 | 2 |
| 8 | 0x1466c11 | 0x1466d34 | 1 | 2 |
| 9 | 0x1466d3a | 0x1466e0a | 1 | 1 |
| 10 | 0x1466e10 | 0x1466e17 | 2 | 1 |
| 11 | 0x1466e1d | 0x1466e40 | 2 | 1 |
| 12 | 0x1466e4a | 0x1466e73 | 2 | 2 |
| 13 | 0x1466e75 | 0x1466e94 | 1 | 2 |
| 14 | 0x1466e96 | 0x1466ed4 | 1 | 1 |
| 15 | 0x1466ed9 | 0x1466ed9 | 3 | 1 |
| 16 | 0x1466ee3 | 0x1466eea | 3 | 1 |
| 17 | 0x1466ef0 | 0x1466ef9 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_c6c` | local | 15 |
| `iStack_1580` | local | 39 |
| `iStack_c2c` | local | 56 |
| `iVar1` | local | 24 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar2` | local | 7 |
| `puVar3` | local | 22 |
| `puVar4` | local | 10 |
| `uStack_1584` | local | 74 |
| `uStack_1988` | local | 60 |
| `uStack_8` | local | 68 |
| `uStack_808` | local | 69 |
| `uStack_c10` | local | 67 |
| `uStack_c24` | local | 63 |
| `uStack_c28` | local | 68 |
| `uStack_c70` | local | 69 |
| `uStack_d78` | local | 56 |
| `uVar5` | local | 33 |
| `uVar6` | local | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14666ac, 8) |
| call_arg | callee: (ram, 0x146667c, 8) |
| call_arg | callee: (ram, 0x145fe8c, 8) |
| call_arg | callee: (ram, 0x1467f22, 8) |
| call_arg | callee: (const, 0x3f4, 4) |
| call_arg | callee: (ram, 0x146667c, 8) |
| call_arg | callee: (ram, 0x145fe8c, 8) |
| call_arg | callee: (const, 0x8b000003, 4) |
| call_arg | callee: (ram, 0x146667c, 8) |
| call_arg | callee: (ram, 0x145fe8c, 8) |
| call_arg | callee: (ram, 0x146900c, 8) |
| call_arg | callee: (ram, 0x146667c, 8) |
| call_arg | callee: (ram, 0x145fe8c, 8) |
| call_arg | callee: (const, 0x8b000003, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x146667c, 8) |
| call_arg | callee: (ram, 0x145fe8c, 8) |
| call_arg | callee: (const, 0x8b000003, 4) |
| call_arg | callee: (ram, 0x146667c, 8) |
| call_arg | callee: (ram, 0x145fe8c, 8) |
| call_arg | callee: (const, 0x8b000003, 4) |
| call_arg | callee: (ram, 0x146667c, 8) |
| call_arg | callee: (ram, 0x145fe8c, 8) |
| call_arg | callee: (const, 0x8b000003, 4) |
| call_arg | callee: (ram, 0x1467d9c, 8) |
| call_arg | callee: (ram, 0x14666ac, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x146681c, 8) |
| call_arg | callee: (ram, 0x146667c, 8) |
| call_arg | callee: (ram, 0x145fe8c, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0146691c["FUN_0146691c"]
    FUN_01466efc_caller["FUN_01466efc"]
    FUN_01466efc_caller --> FUN_0146691c
    FUN_014666ac_callee["FUN_014666ac"]
    FUN_0146691c -->|"call"| FUN_014666ac_callee
    FUN_0146667c_callee["FUN_0146667c"]
    FUN_0146691c -->|"call"| FUN_0146667c_callee
    allocator___callee["allocator<>"]
    FUN_0146691c -->|"call"| allocator___callee
    _sprintf_callee["_sprintf"]
    FUN_0146691c -->|"call"| _sprintf_callee
    None_callee[""]
    FUN_0146691c --->|"indirect"| None_callee
    FUN_0146667c_callee["FUN_0146667c"]
    FUN_0146691c -->|"call"| FUN_0146667c_callee
    allocator___callee["allocator<>"]
    FUN_0146691c -->|"call"| allocator___callee
    None_callee[""]
    FUN_0146691c --->|"indirect"| None_callee
    FUN_0146667c_callee["FUN_0146667c"]
    FUN_0146691c -->|"call"| FUN_0146667c_callee
    allocator___callee["allocator<>"]
    FUN_0146691c -->|"call"| allocator___callee
    _strcmp_callee["_strcmp"]
    FUN_0146691c -->|"call"| _strcmp_callee
    FUN_0146667c_callee["FUN_0146667c"]
    FUN_0146691c -->|"call"| FUN_0146667c_callee
    allocator___callee["allocator<>"]
    FUN_0146691c -->|"call"| allocator___callee
    None_callee[""]
    FUN_0146691c --->|"indirect"| None_callee
    FUN_0146667c_callee["FUN_0146667c"]
    FUN_0146691c -->|"call"| FUN_0146667c_callee
    allocator___callee["allocator<>"]
    FUN_0146691c -->|"call"| allocator___callee
    None_callee[""]
    FUN_0146691c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01466efc` | `—` | `0x1466efc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014666ac` | `—` | `0x14666ac` | `0x1466945` | No | No |  |
| `FUN_0146667c` | `—` | `0x146667c` | `0x1466971` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x1466978` | No | No |  |
| `_sprintf` | `—` | `0x1467f22` | `0x1466985` | No | No |  |
| `(const, 0x3f4, 4)` | `—` | `(const, 0x3f4, 4)` | `0x14669a7` | Yes | No |  |
| `FUN_0146667c` | `—` | `0x146667c` | `0x14669dc` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x14669e3` | No | No |  |
| `(const, 0x8b000003, 4)` | `—` | `(const, 0x8b000003, 4)` | `0x14669f0` | Yes | No |  |
| `FUN_0146667c` | `—` | `0x146667c` | `0x1466a09` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x1466a10` | No | No |  |
| `_strcmp` | `—` | `0x146900c` | `0x1466a1d` | No | No |  |
| `FUN_0146667c` | `—` | `0x146667c` | `0x1466a54` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x1466a5b` | No | No |  |
| `(const, 0x8b000003, 4)` | `—` | `(const, 0x8b000003, 4)` | `0x1466a68` | Yes | No |  |
| `FUN_0146667c` | `—` | `0x146667c` | `0x1466aa1` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x1466aa8` | No | No |  |
| `(const, 0x8b000003, 4)` | `—` | `(const, 0x8b000003, 4)` | `0x1466ab5` | Yes | No |  |
| `FUN_0146667c` | `—` | `0x146667c` | `0x1466ae5` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x1466aec` | No | No |  |
| `(const, 0x8b000003, 4)` | `—` | `(const, 0x8b000003, 4)` | `0x1466af9` | Yes | No |  |
| `FUN_0146667c` | `—` | `0x146667c` | `0x1466b29` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x1466b30` | No | No |  |
| `(const, 0x8b000003, 4)` | `—` | `(const, 0x8b000003, 4)` | `0x1466b3d` | Yes | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x1466b51` | No | No |  |
| `FUN_014666ac` | `—` | `0x14666ac` | `0x1466b6e` | No | No |  |
| `FUN_0146681c` | `—` | `0x146681c` | `0x1466ba0` | No | No |  |
| `FUN_0146667c` | `—` | `0x146667c` | `0x1466bcd` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x1466bd4` | No | No |  |
| `_sprintf` | `—` | `0x1467f22` | `0x1466be1` | No | No |  |
| `(const, 0x3f4, 4)` | `—` | `(const, 0x3f4, 4)` | `0x1466c03` | Yes | No |  |
| `FUN_0146667c` | `—` | `0x146667c` | `0x1466c3b` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x1466c42` | No | No |  |
| `(const, 0x8b000003, 4)` | `—` | `(const, 0x8b000003, 4)` | `0x1466c4f` | Yes | No |  |
| `FUN_0146667c` | `—` | `0x146667c` | `0x1466c7f` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x1466c86` | No | No |  |
| `(const, 0x8b000003, 4)` | `—` | `(const, 0x8b000003, 4)` | `0x1466c93` | Yes | No |  |
| `FUN_0146667c` | `—` | `0x146667c` | `0x1466cc0` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x1466cc7` | No | No |  |
| `(const, 0x8b000003, 4)` | `—` | `(const, 0x8b000003, 4)` | `0x1466cd4` | Yes | No |  |
| `FUN_0146667c` | `—` | `0x146667c` | `0x1466cf6` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x1466cfd` | No | No |  |
| `_sprintf` | `—` | `0x1467f22` | `0x1466d0a` | No | No |  |
| `(const, 0x3f4, 4)` | `—` | `(const, 0x3f4, 4)` | `0x1466d2c` | Yes | No |  |
| `FUN_0146667c` | `—` | `0x146667c` | `0x1466d63` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x1466d6a` | No | No |  |
| `(const, 0x8b000003, 4)` | `—` | `(const, 0x8b000003, 4)` | `0x1466d77` | Yes | No |  |
| `FUN_0146667c` | `—` | `0x146667c` | `0x1466da6` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x1466dad` | No | No |  |
| `(const, 0x8b000003, 4)` | `—` | `(const, 0x8b000003, 4)` | `0x1466dba` | Yes | No |  |
| `FUN_0146667c` | `—` | `0x146667c` | `0x1466de9` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x1466df0` | No | No |  |
| `(const, 0x8b000003, 4)` | `—` | `(const, 0x8b000003, 4)` | `0x1466dfd` | Yes | No |  |
| `(const, 0xc0841c24, 4)` | `—` | `(const, 0xc0841c24, 4)` | `0x1466e0a` | Yes | No |  |
| `(const, 0xc0841c24, 4)` | `—` | `(const, 0xc0841c24, 4)` | `0x1466e17` | Yes | No |  |
| `_memset` | `—` | `0x1467f7c` | `0x1466e2b` | No | No |  |
| `FUN_0146667c` | `—` | `0x146667c` | `0x1466e55` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x1466e5c` | No | No |  |
| `_strcmp` | `—` | `0x146900c` | `0x1466e69` | No | No |  |
| `FUN_014666ac` | `—` | `0x14666ac` | `0x1466e8a` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x1466ebd` | No | No |  |
| `(const, 0xc0841c24, 4)` | `—` | `(const, 0xc0841c24, 4)` | `0x1466eea` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1466fa4` | FUN_01466efc | — | UNCONDITIONAL_CALL | Yes | Yes |
