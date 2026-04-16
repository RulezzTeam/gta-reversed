# Function: `FUN_00cbfe00`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbfe00` |
| **Signature** | `undefined FUN_00cbfe00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0xcbfe00\n0xcbfe69"]
    BB1["Block 1\n0xcbfe6f\n0xcbfe7d"]
    BB2["Block 2\n0xcbfe83\n0xcbfe96"]
    BB3["Block 3\n0xcbfe9c\n0xcbfe9c"]
    BB4["Block 4\n0xcbfe9c\n0xcbfe9c"]
    BB5["Block 5\n0xcbfe9e\n0xcbfec3"]
    BB6["Block 6\n0xcbfec9\n0xcbfec9"]
    BB7["Block 7\n0xcbfecb\n0xcbfed4"]
    BB8["Block 8\n0xcbfeda\n0xcbfefc"]
    BB9["Block 9\n0xcbff02\n0xcbff96"]
    BB10["Block 10\n0xcbffca\n0xcbffd1"]
    BB11["Block 11\n0xcbffdc\n0xcbffe0"]
    BB12["Block 12\n0xcbffed\n0xcbffed"]
    BB13["Block 13\n0xcbffe2\n0xcbffeb"]
    BB14["Block 14\n0xcbfff7\n0xcc0000"]
    BB15["Block 15\n0xcbffd3\n0xcc0042"]
    BB16["Block 16\n0xcc0065\n0xcc00a1"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB4
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcbfe00 | 0xcbfe69 | 0 | 2 |
| 1 | 0xcbfe6f | 0xcbfe7d | 1 | 2 |
| 2 | 0xcbfe83 | 0xcbfe96 | 1 | 1 |
| 3 | 0xcbfe9c | 0xcbfe9c | 2 | 2 |
| 4 | 0xcbfe9c | 0xcbfe9c | 1 | 1 |
| 5 | 0xcbfe9e | 0xcbfec3 | 1 | 2 |
| 6 | 0xcbfec9 | 0xcbfec9 | 1 | 2 |
| 7 | 0xcbfecb | 0xcbfed4 | 1 | 2 |
| 8 | 0xcbfeda | 0xcbfefc | 2 | 2 |
| 9 | 0xcbff02 | 0xcbff96 | 1 | 1 |
| 10 | 0xcbffca | 0xcbffd1 | 4 | 1 |
| 11 | 0xcbffdc | 0xcbffe0 | 2 | 2 |
| 12 | 0xcbffed | 0xcbffed | 1 | 1 |
| 13 | 0xcbffe2 | 0xcbffeb | 1 | 1 |
| 14 | 0xcbfff7 | 0xcc0000 | 2 | 2 |
| 15 | 0xcbffd3 | 0xcc0042 | 1 | 1 |
| 16 | 0xcc0065 | 0xcc00a1 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10` | local | 21 |
| `iStack_18` | local | 14 |
| `iStack_c` | local | 19 |
| `iVar1` | local | 4 |
| `iVar3` | local | 16 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 16 |
| `param_5` | param | 1 |
| `puVar2` | local | 3 |
| `pvStack_120` | local | 18 |
| `uStack_11c` | local | 19 |
| `uStack_14` | local | 20 |
| `uStack_140` | local | 3 |
| `uStack_8` | local | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | void * |
| parameter | param_3 | uint |
| parameter | param_4 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x15576a6, 4) |
| call_arg | callee: (ram, 0x130189c, 4) |
| call_arg | callee: (ram, 0x130187c, 4) |
| call_arg | callee: (ram, 0x155764e, 4) |
| call_arg | callee: (ram, 0x15576a2, 4) |
| call_arg | callee: (ram, 0xcbee90, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000244, 4) |
| global_write | addr: (unique, 0x15e00, 4) |
| call_arg | callee: (ram, 0x115b447, 8) |
| call_arg | callee: (ram, 0xccaec0, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x115b39d, 8) |
| call_arg | callee: (ram, 0x115affb, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x1557656, 4) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cbfe00["FUN_00cbfe00"]
    None_callee[""]
    FUN_00cbfe00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00cbfe00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00cbfe00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00cbfe00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00cbfe00 --->|"indirect"| None_callee
    FUN_00cbee90_callee["FUN_00cbee90"]
    FUN_00cbfe00 -->|"call"| FUN_00cbee90_callee
    _malloc_callee["_malloc"]
    FUN_00cbfe00 -->|"call"| _malloc_callee
    FUN_00ccaec0_callee["FUN_00ccaec0"]
    FUN_00cbfe00 -->|"call"| FUN_00ccaec0_callee
    _memcpy_callee["_memcpy"]
    FUN_00cbfe00 -->|"call"| _memcpy_callee
    _memset_callee["_memset"]
    FUN_00cbfe00 -->|"call"| _memset_callee
    _free_callee["_free"]
    FUN_00cbfe00 -->|"call"| _free_callee
    _sprintf_callee["_sprintf"]
    FUN_00cbfe00 -->|"call"| _sprintf_callee
    FUN_0115b470_callee["FUN_0115b470"]
    FUN_00cbfe00 -->|"call"| FUN_0115b470_callee
    None_callee[""]
    FUN_00cbfe00 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x15576a6, 4)` | `—` | `(ram, 0x15576a6, 4)` | `0xcbfe12` | Yes | No |  |
| `(ram, 0x130189c, 4)` | `—` | `(ram, 0x130189c, 4)` | `0xcbfe2b` | Yes | No |  |
| `(ram, 0x130187c, 4)` | `—` | `(ram, 0x130187c, 4)` | `0xcbfe48` | Yes | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0xcbfe51` | Yes | No |  |
| `(ram, 0x15576a2, 4)` | `—` | `(ram, 0x15576a2, 4)` | `0xcbfe5f` | Yes | No |  |
| `FUN_00cbee90` | `—` | `0xcbee90` | `0xcbfe73` | No | No |  |
| `_malloc` | `—` | `0x115b447` | `0xcbfee7` | No | No |  |
| `FUN_00ccaec0` | `—` | `0xccaec0` | `0xcbff28` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0xcbff42` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0xcbff82` | No | No |  |
| `_free` | `—` | `0x115b39d` | `0xcbff91` | No | No |  |
| `_sprintf` | `—` | `0x115affb` | `0xcc0024` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0xcc003a` | No | No |  |
| `(ram, 0x1557656, 4)` | `—` | `(ram, 0x1557656, 4)` | `0xcc0091` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcbe710` | FUN_00cbe630 | — | DATA | No | Yes |
