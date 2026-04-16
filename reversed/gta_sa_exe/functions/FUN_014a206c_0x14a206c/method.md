# Function: `FUN_014a206c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14a206c` |
| **Signature** | `undefined FUN_014a206c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x14a206c\n0x14a2095"]
    BB1["Block 1\n0x14a209c\n0x14a20b9"]
    BB2["Block 2\n0x14a20c0\n0x14a20e5"]
    BB3["Block 3\n0x14a20ec\n0x14a20fa"]
    BB4["Block 4\n0x14a20fc\n0x14a2108"]
    BB5["Block 5\n0x14a210d\n0x14a211f"]
    BB6["Block 6\n0x14a2121\n0x14a212d"]
    BB7["Block 7\n0x14a2132\n0x14a2173"]
    BB8["Block 8\n0x14a2175\n0x14a217e"]
    BB9["Block 9\n0x14a2181\n0x14a2185"]
    BB10["Block 10\n0x14a218c\n0x14a21c1"]
    BB11["Block 11\n0x14a21c8\n0x14a21d8"]
    BB12["Block 12\n0x14a2208\n0x14a220f"]
    BB13["Block 13\n0x14a21da\n0x14a21f1"]
    BB14["Block 14\n0x14a21fc\n0x14a2200"]
    BB15["Block 15\n0x14a2202\n0x14a2261"]
    BB16["Block 16\n0x14a221c\n0x14a2242"]
    BB17["Block 17\n0x14a2246\n0x14a225c"]
    BB18["Block 18\n0x14a2268\n0x14a228c"]
    BB0 -->|"branch false"| BB18
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB18
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB18
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB18
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB18
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB18
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB18
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB18
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14a206c | 0x14a2095 | 0 | 2 |
| 1 | 0x14a209c | 0x14a20b9 | 1 | 2 |
| 2 | 0x14a20c0 | 0x14a20e5 | 2 | 2 |
| 3 | 0x14a20ec | 0x14a20fa | 1 | 2 |
| 4 | 0x14a20fc | 0x14a2108 | 1 | 1 |
| 5 | 0x14a210d | 0x14a211f | 1 | 2 |
| 6 | 0x14a2121 | 0x14a212d | 1 | 1 |
| 7 | 0x14a2132 | 0x14a2173 | 1 | 2 |
| 8 | 0x14a2175 | 0x14a217e | 1 | 1 |
| 9 | 0x14a2181 | 0x14a2185 | 2 | 2 |
| 10 | 0x14a218c | 0x14a21c1 | 1 | 2 |
| 11 | 0x14a21c8 | 0x14a21d8 | 1 | 2 |
| 12 | 0x14a2208 | 0x14a220f | 1 | 2 |
| 13 | 0x14a21da | 0x14a21f1 | 1 | 2 |
| 14 | 0x14a21fc | 0x14a2200 | 1 | 2 |
| 15 | 0x14a2202 | 0x14a2261 | 1 | 1 |
| 16 | 0x14a221c | 0x14a2242 | 2 | 2 |
| 17 | 0x14a2246 | 0x14a225c | 1 | 1 |
| 18 | 0x14a2268 | 0x14a228c | 11 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |
| `iStack_1c` | local | 24 |
| `iStack_24` | local | 24 |
| `iStack_28` | local | 24 |
| `iStack_2c` | local | 24 |
| `iStack_30` | local | 24 |
| `iStack_3c` | local | 24 |
| `iStack_8` | local | 24 |
| `iVar1` | local | 3 |
| `pAStack_20` | local | 23 |
| `pvStack_44` | local | 24 |
| `uStack_34` | local | 24 |
| `uStack_40` | local | 24 |
| `uStack_48` | local | 24 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x8d500c24, 4) |
| call_arg | callee: (ram, 0x14b0366, 8) |
| call_arg | callee: (const, 0xfff6e7e8, 4) |
| call_arg | callee: (ram, 0x14b02bc, 8) |
| call_arg | callee: (const, 0x88, 4) |
| call_arg | callee: (ram, 0x14b02bc, 8) |
| call_arg | callee: (const, 0xf6e0df14, 4) |
| call_arg | callee: (ram, 0x14b02bc, 8) |
| call_arg | callee: (ram, 0x14b025c, 8) |
| call_arg | callee: (const, 0xc4831824, 4) |
| call_arg | callee: (const, 0x5cd8ffff, 4) |
| call_arg | callee: (const, 0x244e8d00, 4) |
| call_arg | callee: (const, 0xf9c6e852, 4) |
| call_arg | callee: (const, 0x3824548d, 4) |
| call_arg | callee: (const, 0xc483204e, 4) |
| call_arg | callee: (const, 0xc483204e, 4) |
| call_arg | callee: (const, 0xc483204e, 4) |
| call_arg | callee: (const, 0xc483204e, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014a206c["FUN_014a206c"]
    FUN_014a1b3c_caller["FUN_014a1b3c"]
    FUN_014a1b3c_caller --> FUN_014a206c
    None_callee[""]
    FUN_014a206c --->|"indirect"| None_callee
    _malloc_callee["_malloc"]
    FUN_014a206c -->|"call"| _malloc_callee
    None_callee[""]
    FUN_014a206c --->|"indirect"| None_callee
    _free_callee["_free"]
    FUN_014a206c -->|"call"| _free_callee
    None_callee[""]
    FUN_014a206c --->|"indirect"| None_callee
    _free_callee["_free"]
    FUN_014a206c -->|"call"| _free_callee
    None_callee[""]
    FUN_014a206c --->|"indirect"| None_callee
    _free_callee["_free"]
    FUN_014a206c -->|"call"| _free_callee
    _memset_callee["_memset"]
    FUN_014a206c -->|"call"| _memset_callee
    None_callee[""]
    FUN_014a206c --->|"indirect"| None_callee
    None_callee[""]
    FUN_014a206c --->|"indirect"| None_callee
    None_callee[""]
    FUN_014a206c --->|"indirect"| None_callee
    None_callee[""]
    FUN_014a206c --->|"indirect"| None_callee
    None_callee[""]
    FUN_014a206c --->|"indirect"| None_callee
    None_callee[""]
    FUN_014a206c --->|"indirect"| None_callee
    None_callee[""]
    FUN_014a206c --->|"indirect"| None_callee
    None_callee[""]
    FUN_014a206c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014a1b3c` | `—` | `0x14a1b3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x8d500c24, 4)` | `—` | `(const, 0x8d500c24, 4)` | `0x14a20ac` | Yes | No |  |
| `_malloc` | `—` | `0x14b0366` | `0x14a20d6` | No | No |  |
| `(const, 0xfff6e7e8, 4)` | `—` | `(const, 0xfff6e7e8, 4)` | `0x14a20f2` | Yes | No |  |
| `_free` | `—` | `0x14b02bc` | `0x14a2100` | No | No |  |
| `(const, 0x88, 4)` | `—` | `(const, 0x88, 4)` | `0x14a2117` | Yes | No |  |
| `_free` | `—` | `0x14b02bc` | `0x14a2125` | No | No |  |
| `(const, 0xf6e0df14, 4)` | `—` | `(const, 0xf6e0df14, 4)` | `0x14a2166` | Yes | No |  |
| `_free` | `—` | `0x14b02bc` | `0x14a2179` | No | No |  |
| `_memset` | `—` | `0x14b025c` | `0x14a2194` | No | No |  |
| `(const, 0xc4831824, 4)` | `—` | `(const, 0xc4831824, 4)` | `0x14a21a6` | Yes | No |  |
| `(const, 0x5cd8ffff, 4)` | `—` | `(const, 0x5cd8ffff, 4)` | `0x14a21b4` | Yes | No |  |
| `(const, 0x244e8d00, 4)` | `—` | `(const, 0x244e8d00, 4)` | `0x14a21c8` | Yes | No |  |
| `(const, 0xf9c6e852, 4)` | `—` | `(const, 0xf9c6e852, 4)` | `0x14a21e4` | Yes | No |  |
| `(const, 0x3824548d, 4)` | `—` | `(const, 0x3824548d, 4)` | `0x14a2235` | Yes | No |  |
| `(const, 0xc483204e, 4)` | `—` | `(const, 0xc483204e, 4)` | `0x14a224a` | Yes | No |  |
| `(const, 0xc483204e, 4)` | `—` | `(const, 0xc483204e, 4)` | `0x14a226c` | Yes | No |  |
| `(const, 0xc483204e, 4)` | `—` | `(const, 0xc483204e, 4)` | `0x14a2276` | Yes | No |  |
| `(const, 0xc483204e, 4)` | `—` | `(const, 0xc483204e, 4)` | `0x14a2280` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14a1b9e` | FUN_014a1b3c | — | UNCONDITIONAL_CALL | Yes | Yes |
