# Function: `FUN_004d27f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d27f0` |
| **Signature** | `undefined FUN_004d27f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x4d27f0\n0x4d2897"]
    BB1["Block 1\n0x4d2899\n0x4d289c"]
    BB2["Block 2\n0x4d28a0\n0x4d28a3"]
    BB3["Block 3\n0x4d28a5\n0x4d28b1"]
    BB4["Block 4\n0x4d28b3\n0x4d28ba"]
    BB5["Block 5\n0x4d28be\n0x4d28c6"]
    BB6["Block 6\n0x4d28c8\n0x4d28ce"]
    BB7["Block 7\n0x4d28d0\n0x4d28d8"]
    BB8["Block 8\n0x4d28da\n0x4d28e1"]
    BB9["Block 9\n0x4d28e3\n0x4d28ee"]
    BB10["Block 10\n0x4d28f0\n0x4d2928"]
    BB11["Block 11\n0x4d292c\n0x4d2934"]
    BB12["Block 12\n0x4d2940\n0x4d2945"]
    BB13["Block 13\n0x4d294b\n0x4d29ad"]
    BB14["Block 14\n0x4d29b3\n0x4d29e3"]
    BB15["Block 15\n0x4d29e5\n0x4d2a15"]
    BB16["Block 16\n0x4d2a17\n0x4d2a42"]
    BB17["Block 17\n0x4d2a46\n0x4d2a51"]
    BB18["Block 18\n0x4d2a57\n0x4d2a62"]
    BB19["Block 19\n0x4d2a64\n0x4d2aa6"]
    BB20["Block 20\n0x4d2aab\n0x4d2ab5"]
    BB21["Block 21\n0x4d2abb\n0x4d2aff"]
    BB22["Block 22\n0x4d2b01\n0x4d2b1d"]
    BB23["Block 23\n0x4d2b20\n0x4d2b73"]
    BB24["Block 24\n0x4d2b76\n0x4d2b85"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB7
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB12
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d27f0 | 0x4d2897 | 0 | 2 |
| 1 | 0x4d2899 | 0x4d289c | 1 | 1 |
| 2 | 0x4d28a0 | 0x4d28a3 | 2 | 2 |
| 3 | 0x4d28a5 | 0x4d28b1 | 1 | 2 |
| 4 | 0x4d28b3 | 0x4d28ba | 1 | 1 |
| 5 | 0x4d28be | 0x4d28c6 | 3 | 2 |
| 6 | 0x4d28c8 | 0x4d28ce | 2 | 1 |
| 7 | 0x4d28d0 | 0x4d28d8 | 2 | 2 |
| 8 | 0x4d28da | 0x4d28e1 | 1 | 2 |
| 9 | 0x4d28e3 | 0x4d28ee | 1 | 2 |
| 10 | 0x4d28f0 | 0x4d2928 | 1 | 1 |
| 11 | 0x4d292c | 0x4d2934 | 4 | 2 |
| 12 | 0x4d2940 | 0x4d2945 | 2 | 2 |
| 13 | 0x4d294b | 0x4d29ad | 1 | 2 |
| 14 | 0x4d29b3 | 0x4d29e3 | 1 | 2 |
| 15 | 0x4d29e5 | 0x4d2a15 | 1 | 2 |
| 16 | 0x4d2a17 | 0x4d2a42 | 1 | 1 |
| 17 | 0x4d2a46 | 0x4d2a51 | 5 | 2 |
| 18 | 0x4d2a57 | 0x4d2a62 | 1 | 2 |
| 19 | 0x4d2a64 | 0x4d2aa6 | 1 | 1 |
| 20 | 0x4d2aab | 0x4d2ab5 | 2 | 2 |
| 21 | 0x4d2abb | 0x4d2aff | 1 | 2 |
| 22 | 0x4d2b01 | 0x4d2b1d | 1 | 1 |
| 23 | 0x4d2b20 | 0x4d2b73 | 2 | 1 |
| 24 | 0x4d2b76 | 0x4d2b85 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_71` | local | 4 |
| `bVar4` | local | 1 |
| `fStack_10` | local | 8 |
| `fStack_14` | local | 13 |
| `fStack_18` | local | 13 |
| `fStack_1c` | local | 13 |
| `fStack_20` | local | 13 |
| `fStack_24` | local | 14 |
| `fStack_28` | local | 14 |
| `fStack_2c` | local | 14 |
| `fStack_30` | local | 13 |
| `fStack_34` | local | 13 |
| `fStack_38` | local | 13 |
| `fStack_3c` | local | 13 |
| `fStack_4` | local | 8 |
| `fStack_40` | local | 13 |
| `fStack_44` | local | 13 |
| `fStack_48` | local | 13 |
| `fStack_4c` | local | 13 |
| `fStack_50` | local | 13 |
| `fStack_54` | local | 8 |
| `fStack_58` | local | 8 |
| `fStack_5c` | local | 8 |
| `fStack_60` | local | 4 |
| `fStack_64` | local | 4 |
| `fStack_68` | local | 4 |
| `fStack_70` | local | 5 |
| `fStack_8` | local | 8 |
| `fStack_c` | local | 8 |
| `iVar2` | local | 1 |
| `iVar5` | local | 5 |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar3` | local | 3 |
| `piVar1` | local | 1 |
| `piVar6` | local | 7 |
| `piVar7` | local | 3 |
| `puVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4cfe60, 8) |
| call_arg | callee: (ram, 0x4d08d0, 8) |
| call_arg | callee: (ram, 0x4d0000, 8) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d1610, 8) |
| call_arg | callee: (ram, 0x59c080, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_004d27f0["FUN_004d27f0"]
    FUN_004cfe60_callee["FUN_004cfe60"]
    FUN_004d27f0 -->|"call"| FUN_004cfe60_callee
    FUN_004d08d0_callee["FUN_004d08d0"]
    FUN_004d27f0 -->|"call"| FUN_004d08d0_callee
    FUN_004d0000_callee["FUN_004d0000"]
    FUN_004d27f0 -->|"call"| FUN_004d0000_callee
    FUN_004d1610_callee["FUN_004d1610"]
    FUN_004d27f0 -->|"call"| FUN_004d1610_callee
    FUN_0059c080_callee["FUN_0059c080"]
    FUN_004d27f0 -->|"call"| FUN_0059c080_callee
    FUN_007f18a0_callee["FUN_007f18a0"]
    FUN_004d27f0 -->|"call"| FUN_007f18a0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004cfe60` | `—` | `0x4cfe60` | `0x4d2903` | No | No |  |
| `FUN_004d08d0` | `—` | `0x4d08d0` | `0x4d2968` | No | No |  |
| `FUN_004d0000` | `—` | `0x4d0000` | `0x4d2a1d` | No | No |  |
| `FUN_004d1610` | `—` | `0x4d1610` | `0x4d2a9c` | No | No |  |
| `FUN_0059c080` | `—` | `0x59c080` | `0x4d2aa6` | No | No |  |
| `FUN_007f18a0` | `—` | `0x7f18a0` | `0x4d2b77` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d32f0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
