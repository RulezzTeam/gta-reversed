# Function: `FUN_0145e64c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145e64c` |
| **Signature** | `undefined FUN_0145e64c(void)` |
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
    BB0["Block 0\n0x145e64c\n0x145e676"]
    BB1["Block 1\n0x145e67f\n0x145e67f"]
    BB2["Block 2\n0x145e686\n0x145e6bd"]
    BB3["Block 3\n0x145e6c4\n0x145e6e9"]
    BB4["Block 4\n0x145e6ef\n0x145e71c"]
    BB5["Block 5\n0x145e722\n0x145e73a"]
    BB6["Block 6\n0x145e740\n0x145e77d"]
    BB7["Block 7\n0x145e783\n0x145e7b3"]
    BB8["Block 8\n0x145e7b9\n0x145e7cf"]
    BB9["Block 9\n0x145e7d5\n0x145e805"]
    BB10["Block 10\n0x145e80b\n0x145e818"]
    BB11["Block 11\n0x145e81e\n0x145e8a6"]
    BB12["Block 12\n0x145e8cd\n0x145e8d7"]
    BB13["Block 13\n0x145e8a8\n0x145e8af"]
    BB14["Block 14\n0x145e8b5\n0x145e8b9"]
    BB15["Block 15\n0x145e8bf\n0x145e8c8"]
    BB16["Block 16\n0x145e678\n0x145e67a"]
    BB17["Block 17\n0x145e8da\n0x145e8dd"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB12
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB17
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB2
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145e64c | 0x145e676 | 0 | 2 |
| 1 | 0x145e67f | 0x145e67f | 1 | 1 |
| 2 | 0x145e686 | 0x145e6bd | 2 | 2 |
| 3 | 0x145e6c4 | 0x145e6e9 | 1 | 2 |
| 4 | 0x145e6ef | 0x145e71c | 1 | 2 |
| 5 | 0x145e722 | 0x145e73a | 1 | 2 |
| 6 | 0x145e740 | 0x145e77d | 1 | 2 |
| 7 | 0x145e783 | 0x145e7b3 | 1 | 2 |
| 8 | 0x145e7b9 | 0x145e7cf | 1 | 2 |
| 9 | 0x145e7d5 | 0x145e805 | 1 | 2 |
| 10 | 0x145e80b | 0x145e818 | 1 | 2 |
| 11 | 0x145e81e | 0x145e8a6 | 1 | 1 |
| 12 | 0x145e8cd | 0x145e8d7 | 2 | 1 |
| 13 | 0x145e8a8 | 0x145e8af | 4 | 1 |
| 14 | 0x145e8b5 | 0x145e8b9 | 4 | 1 |
| 15 | 0x145e8bf | 0x145e8c8 | 2 | 1 |
| 16 | 0x145e678 | 0x145e67a | 1 | 1 |
| 17 | 0x145e8da | 0x145e8dd | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `acStack_217c` | local | 17 |
| `iStack_c` | local | 22 |
| `iVar1` | local | 9 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uStack_10` | local | 25 |
| `uStack_120` | local | 23 |
| `uStack_14` | local | 19 |
| `uStack_18` | local | 23 |
| `uStack_2128` | local | 19 |
| `uStack_213c` | local | 23 |
| `uStack_2180` | local | 23 |
| `uStack_2184` | local | 25 |
| `uStack_8` | local | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_1 | char |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xd8e0d902, 4) |
| call_arg | callee: (const, 0xf0b18904, 4) |
| call_arg | callee: (const, 0x3f4, 4) |
| call_arg | callee: (const, 0x8b000003, 4) |
| call_arg | callee: (ram, 0x14680d7, 8) |
| call_arg | callee: (ram, 0x1467f22, 8) |
| call_arg | callee: (const, 0x3f4, 4) |
| call_arg | callee: (const, 0x8b000003, 4) |
| call_arg | callee: (ram, 0x146900c, 8) |
| call_arg | callee: (const, 0x8b000003, 4) |
| call_arg | callee: (const, 0x8b000003, 4) |
| call_arg | callee: (const, 0x8b000003, 4) |
| call_arg | callee: (const, 0x8b000003, 4) |
| call_arg | callee: (const, 0xc0841c24, 4) |
| call_arg | callee: (const, 0xc0841c24, 4) |
| call_arg | callee: (const, 0xc0841c24, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145e64c["FUN_0145e64c"]
    FUN_0145e8ec_caller["FUN_0145e8ec"]
    FUN_0145e8ec_caller --> FUN_0145e64c
    FUN_0145f1bc_caller["FUN_0145f1bc"]
    FUN_0145f1bc_caller --> FUN_0145e64c
    None_callee[""]
    FUN_0145e64c --->|"indirect"| None_callee
    None_callee[""]
    FUN_0145e64c --->|"indirect"| None_callee
    None_callee[""]
    FUN_0145e64c --->|"indirect"| None_callee
    None_callee[""]
    FUN_0145e64c --->|"indirect"| None_callee
    __strnicmp_callee["__strnicmp"]
    FUN_0145e64c -->|"call"| __strnicmp_callee
    _sprintf_callee["_sprintf"]
    FUN_0145e64c -->|"call"| _sprintf_callee
    None_callee[""]
    FUN_0145e64c --->|"indirect"| None_callee
    None_callee[""]
    FUN_0145e64c --->|"indirect"| None_callee
    _strcmp_callee["_strcmp"]
    FUN_0145e64c -->|"call"| _strcmp_callee
    None_callee[""]
    FUN_0145e64c --->|"indirect"| None_callee
    None_callee[""]
    FUN_0145e64c --->|"indirect"| None_callee
    None_callee[""]
    FUN_0145e64c --->|"indirect"| None_callee
    None_callee[""]
    FUN_0145e64c --->|"indirect"| None_callee
    None_callee[""]
    FUN_0145e64c --->|"indirect"| None_callee
    None_callee[""]
    FUN_0145e64c --->|"indirect"| None_callee
    None_callee[""]
    FUN_0145e64c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145e8ec` | `—` | `0x145e8ec` |
| `FUN_0145f1bc` | `—` | `0x145f1bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xd8e0d902, 4)` | `—` | `(const, 0xd8e0d902, 4)` | `0x145e66e` | Yes | No |  |
| `(const, 0xf0b18904, 4)` | `—` | `(const, 0xf0b18904, 4)` | `0x145e6b5` | Yes | No |  |
| `(const, 0x3f4, 4)` | `—` | `(const, 0x3f4, 4)` | `0x145e6e1` | Yes | No |  |
| `(const, 0x8b000003, 4)` | `—` | `(const, 0x8b000003, 4)` | `0x145e714` | Yes | No |  |
| `__strnicmp` | `—` | `0x14680d7` | `0x145e730` | No | No |  |
| `_sprintf` | `—` | `0x1467f22` | `0x145e753` | No | No |  |
| `(const, 0x3f4, 4)` | `—` | `(const, 0x3f4, 4)` | `0x145e775` | Yes | No |  |
| `(const, 0x8b000003, 4)` | `—` | `(const, 0x8b000003, 4)` | `0x145e7ab` | Yes | No |  |
| `_strcmp` | `—` | `0x146900c` | `0x145e7c5` | No | No |  |
| `(const, 0x8b000003, 4)` | `—` | `(const, 0x8b000003, 4)` | `0x145e7fd` | Yes | No |  |
| `(const, 0x8b000003, 4)` | `—` | `(const, 0x8b000003, 4)` | `0x145e843` | Yes | No |  |
| `(const, 0x8b000003, 4)` | `—` | `(const, 0x8b000003, 4)` | `0x145e86e` | Yes | No |  |
| `(const, 0x8b000003, 4)` | `—` | `(const, 0x8b000003, 4)` | `0x145e899` | Yes | No |  |
| `(const, 0xc0841c24, 4)` | `—` | `(const, 0xc0841c24, 4)` | `0x145e8af` | Yes | No |  |
| `(const, 0xc0841c24, 4)` | `—` | `(const, 0xc0841c24, 4)` | `0x145e8b9` | Yes | No |  |
| `(const, 0xc0841c24, 4)` | `—` | `(const, 0xc0841c24, 4)` | `0x145e8d1` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145e9b3` | FUN_0145e8ec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145f401` | FUN_0145f1bc | — | UNCONDITIONAL_CALL | Yes | Yes |
