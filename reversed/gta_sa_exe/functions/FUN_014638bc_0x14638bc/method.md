# Function: `FUN_014638bc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14638bc` |
| **Signature** | `undefined FUN_014638bc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x14638bc\n0x14638fe"]
    BB1["Block 1\n0x1463900\n0x146390b"]
    BB2["Block 2\n0x1463933\n0x1463a2a"]
    BB3["Block 3\n0x146390d\n0x1463928"]
    BB4["Block 4\n0x146392a\n0x1463a2a"]
    BB5["Block 5\n0x146393a\n0x1463950"]
    BB6["Block 6\n0x1463959\n0x1463962"]
    BB7["Block 7\n0x146396b\n0x1463986"]
    BB8["Block 8\n0x146398f\n0x14639a9"]
    BB9["Block 9\n0x14639af\n0x14639d4"]
    BB10["Block 10\n0x14639da\n0x14639e8"]
    BB11["Block 11\n0x14639f3\n0x14639fb"]
    BB12["Block 12\n0x14639fd\n0x1463a14"]
    BB13["Block 13\n0x1463a16\n0x1463a2a"]
    BB14["Block 14\n0x14639ea\n0x1463a1f"]
    BB15["Block 15\n0x14639d6\n0x14639d8"]
    BB16["Block 16\n0x14639ab\n0x14639ad"]
    BB17["Block 17\n0x1463988\n0x146398a"]
    BB18["Block 18\n0x1463964\n0x1463966"]
    BB19["Block 19\n0x1463952\n0x1463954"]
    BB20["Block 20\n0x1463a24\n0x1463a2a"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB19
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB18
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB17
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB16
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB15
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB20
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB11
    BB15 -->|"fallthrough"| BB20
    BB16 -->|"fallthrough"| BB20
    BB17 -->|"fallthrough"| BB20
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14638bc | 0x14638fe | 0 | 2 |
| 1 | 0x1463900 | 0x146390b | 1 | 2 |
| 2 | 0x1463933 | 0x1463a2a | 1 | 0 |
| 3 | 0x146390d | 0x1463928 | 1 | 2 |
| 4 | 0x146392a | 0x1463a2a | 1 | 0 |
| 5 | 0x146393a | 0x1463950 | 2 | 2 |
| 6 | 0x1463959 | 0x1463962 | 1 | 2 |
| 7 | 0x146396b | 0x1463986 | 1 | 2 |
| 8 | 0x146398f | 0x14639a9 | 1 | 2 |
| 9 | 0x14639af | 0x14639d4 | 1 | 2 |
| 10 | 0x14639da | 0x14639e8 | 1 | 1 |
| 11 | 0x14639f3 | 0x14639fb | 2 | 2 |
| 12 | 0x14639fd | 0x1463a14 | 1 | 2 |
| 13 | 0x1463a16 | 0x1463a2a | 1 | 0 |
| 14 | 0x14639ea | 0x1463a1f | 1 | 1 |
| 15 | 0x14639d6 | 0x14639d8 | 1 | 1 |
| 16 | 0x14639ab | 0x14639ad | 1 | 1 |
| 17 | 0x1463988 | 0x146398a | 1 | 1 |
| 18 | 0x1463964 | 0x1463966 | 1 | 1 |
| 19 | 0x1463952 | 0x1463954 | 1 | 1 |
| 20 | 0x1463a24 | 0x1463a2a | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_50` | local | 30 |
| `auStack_68` | local | 30 |
| `iStack_10` | local | 10 |
| `iVar1` | local | 9 |
| `puStack_30` | local | 35 |
| `puStack_40` | local | 36 |
| `puVar2` | local | 1 |
| `uStack_13` | local | 34 |
| `uStack_14` | local | 34 |
| `uStack_15` | local | 34 |
| `uStack_16` | local | 34 |
| `uStack_17` | local | 34 |
| `uStack_18` | local | 34 |
| `uStack_1c` | local | 34 |
| `uStack_20` | local | 7 |
| `uStack_24` | local | 12 |
| `uStack_28` | local | 13 |
| `uStack_34` | local | 33 |
| `uStack_38` | local | 33 |
| `uStack_3c` | local | 33 |
| `uStack_c` | local | 34 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x8504798d, 4) |
| call_arg | callee: (const, 0xf6e0df00, 4) |
| call_arg | callee: (const, 0x7240774, 4) |
| call_arg | callee: (const, 0x4598d33, 4) |
| call_arg | callee: (const, 0x7f7541c4, 4) |
| call_arg | callee: (const, 0x308bc28b, 4) |
| call_arg | callee: (const, 0x7240774, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (const, 0x308bc28b, 4) |
| global_write | addr: (unique, 0x10000276, 4) |
| global_write | addr: (unique, 0x1000027a, 4) |
| global_write | addr: (unique, 0x1000027e, 4) |
| global_write | addr: (unique, 0x10000282, 4) |
| global_write | addr: (unique, 0x10000286, 4) |
| global_write | addr: (unique, 0x1000028a, 4) |
| global_write | addr: (unique, 0x1000028e, 4) |
| global_write | addr: (unique, 0x10000292, 4) |
| global_write | addr: (unique, 0x10000296, 4) |
| global_write | addr: (unique, 0x1000029a, 4) |
| global_write | addr: (unique, 0x1000029e, 4) |
| global_write | addr: (unique, 0x100002a2, 4) |
| call_arg | callee: (const, 0x3ecb189, 4) |
| global_write | addr: (unique, 0x100002a6, 4) |
| global_write | addr: (unique, 0x100002aa, 4) |
| global_write | addr: (register, 0x10, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_014638bc["FUN_014638bc"]
    FUN_014608bc_caller["FUN_014608bc"]
    FUN_014608bc_caller --> FUN_014638bc
    None_callee[""]
    FUN_014638bc --->|"indirect"| None_callee
    None_callee[""]
    FUN_014638bc --->|"indirect"| None_callee
    None_callee[""]
    FUN_014638bc --->|"indirect"| None_callee
    None_callee[""]
    FUN_014638bc --->|"indirect"| None_callee
    None_callee[""]
    FUN_014638bc --->|"indirect"| None_callee
    None_callee[""]
    FUN_014638bc --->|"indirect"| None_callee
    None_callee[""]
    FUN_014638bc --->|"indirect"| None_callee
    None_callee[""]
    FUN_014638bc --->|"indirect"| None_callee
    None_callee[""]
    FUN_014638bc --->|"indirect"| None_callee
    None_callee[""]
    FUN_014638bc --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014608bc` | `—` | `0x14608bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x8504798d, 4)` | `—` | `(const, 0x8504798d, 4)` | `0x14638e1` | Yes | No |  |
| `(const, 0xf6e0df00, 4)` | `—` | `(const, 0xf6e0df00, 4)` | `0x14638f6` | Yes | No |  |
| `(const, 0x7240774, 4)` | `—` | `(const, 0x7240774, 4)` | `0x1463900` | Yes | No |  |
| `(const, 0x4598d33, 4)` | `—` | `(const, 0x4598d33, 4)` | `0x146390d` | Yes | No |  |
| `(const, 0x7f7541c4, 4)` | `—` | `(const, 0x7f7541c4, 4)` | `0x1463920` | Yes | No |  |
| `(const, 0x308bc28b, 4)` | `—` | `(const, 0x308bc28b, 4)` | `0x1463948` | Yes | No |  |
| `(const, 0x7240774, 4)` | `—` | `(const, 0x7240774, 4)` | `0x1463959` | Yes | No |  |
| `(const, 0x308bc28b, 4)` | `—` | `(const, 0x308bc28b, 4)` | `0x14639a1` | Yes | No |  |
| `(const, 0x3ecb189, 4)` | `—` | `(const, 0x3ecb189, 4)` | `0x14639cc` | Yes | No |  |
| `(const, 0x708b0000, 4)` | `—` | `(const, 0x708b0000, 4)` | `0x1463a0c` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146093c` | FUN_014608bc | — | UNCONDITIONAL_CALL | Yes | Yes |
