# Function: `FUN_006ed9a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ed9a0` |
| **Signature** | `undefined FUN_006ed9a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x6ed9a0\n0x6ed9d6"]
    BB1["Block 1\n0x6ed9e0\n0x6ed9ec"]
    BB2["Block 2\n0x6ed9f2\n0x6eda1f"]
    BB3["Block 3\n0x6eda21\n0x6eda2b"]
    BB4["Block 4\n0x6eda2f\n0x6eda8c"]
    BB5["Block 5\n0x6eda8e\n0x6eda8e"]
    BB6["Block 6\n0x6eda93\n0x6eda98"]
    BB7["Block 7\n0x6eda9f\n0x6eda9f"]
    BB8["Block 8\n0x6eda9a\n0x6eda9d"]
    BB9["Block 9\n0x6edaa2\n0x6edacb"]
    BB10["Block 10\n0x6edacd\n0x6edae1"]
    BB11["Block 11\n0x6edae5\n0x6edaf7"]
    BB12["Block 12\n0x6edafd\n0x6edb03"]
    BB13["Block 13\n0x6edb10\n0x6edb51"]
    BB14["Block 14\n0x6edb53\n0x6edb82"]
    BB15["Block 15\n0x6edb84\n0x6edb86"]
    BB16["Block 16\n0x6edb8a\n0x6edc71"]
    BB17["Block 17\n0x6edc73\n0x6edc77"]
    BB18["Block 18\n0x6edc7d\n0x6edca4"]
    BB19["Block 19\n0x6edca6\n0x6edcba"]
    BB20["Block 20\n0x6edcbe\n0x6edcc0"]
    BB21["Block 21\n0x6edcc2\n0x6edcf7"]
    BB22["Block 22\n0x6edcfa\n0x6edd2b"]
    BB23["Block 23\n0x6edd35\n0x6edd40"]
    BB24["Block 24\n0x6edd46\n0x6edd4c"]
    BB25["Block 25\n0x6edd4e\n0x6edd6c"]
    BB26["Block 26\n0x6edd6e\n0x6edd84"]
    BB27["Block 27\n0x6edd89\n0x6edd9c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB24
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB23
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB13
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB1
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ed9a0 | 0x6ed9d6 | 0 | 1 |
| 1 | 0x6ed9e0 | 0x6ed9ec | 2 | 2 |
| 2 | 0x6ed9f2 | 0x6eda1f | 1 | 2 |
| 3 | 0x6eda21 | 0x6eda2b | 1 | 1 |
| 4 | 0x6eda2f | 0x6eda8c | 2 | 2 |
| 5 | 0x6eda8e | 0x6eda8e | 1 | 1 |
| 6 | 0x6eda93 | 0x6eda98 | 2 | 2 |
| 7 | 0x6eda9f | 0x6eda9f | 1 | 1 |
| 8 | 0x6eda9a | 0x6eda9d | 1 | 1 |
| 9 | 0x6edaa2 | 0x6edacb | 2 | 2 |
| 10 | 0x6edacd | 0x6edae1 | 1 | 1 |
| 11 | 0x6edae5 | 0x6edaf7 | 2 | 2 |
| 12 | 0x6edafd | 0x6edb03 | 1 | 1 |
| 13 | 0x6edb10 | 0x6edb51 | 2 | 2 |
| 14 | 0x6edb53 | 0x6edb82 | 1 | 2 |
| 15 | 0x6edb84 | 0x6edb86 | 1 | 1 |
| 16 | 0x6edb8a | 0x6edc71 | 3 | 2 |
| 17 | 0x6edc73 | 0x6edc77 | 1 | 1 |
| 18 | 0x6edc7d | 0x6edca4 | 2 | 2 |
| 19 | 0x6edca6 | 0x6edcba | 1 | 1 |
| 20 | 0x6edcbe | 0x6edcc0 | 2 | 2 |
| 21 | 0x6edcc2 | 0x6edcf7 | 1 | 1 |
| 22 | 0x6edcfa | 0x6edd2b | 2 | 2 |
| 23 | 0x6edd35 | 0x6edd40 | 2 | 2 |
| 24 | 0x6edd46 | 0x6edd4c | 2 | 2 |
| 25 | 0x6edd4e | 0x6edd6c | 1 | 2 |
| 26 | 0x6edd6e | 0x6edd84 | 1 | 1 |
| 27 | 0x6edd89 | 0x6edd9c | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 3 |
| `fStack_10` | local | 14 |
| `fStack_14` | local | 14 |
| `fStack_18` | local | 14 |
| `fStack_1c` | local | 14 |
| `fStack_20` | local | 14 |
| `fStack_24` | local | 14 |
| `fStack_28` | local | 14 |
| `fStack_2c` | local | 16 |
| `fStack_30` | local | 16 |
| `fStack_34` | local | 16 |
| `fStack_38` | local | 16 |
| `fStack_4c` | local | 14 |
| `fStack_50` | local | 18 |
| `fStack_54` | local | 19 |
| `fStack_58` | local | 14 |
| `fStack_60` | local | 3 |
| `fStack_c` | local | 14 |
| `fVar1` | local | 4 |
| `fVar2` | local | 1 |
| `fVar3` | local | 2 |
| `fVar4` | local | 1 |
| `iStack_40` | local | 12 |
| `iVar10` | local | 4 |
| `iVar6` | local | 1 |
| `iVar8` | local | 2 |
| `pfVar7` | local | 3 |
| `pfVar9` | local | 4 |
| `sVar11` | local | 3 |
| `uStack_3c` | local | 12 |
| `uStack_44` | local | 16 |
| `uStack_48` | local | 15 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x6f2710, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x6ea260, 8) |
| call_arg | callee: (ram, 0x541330, 8) |
| call_arg | callee: (ram, 0x7ef450, 8) |
| call_arg | callee: (ram, 0x7ef550, 8) |
| call_arg | callee: (ram, 0x7ef520, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006ed9a0["FUN_006ed9a0"]
    FUN_006ef673_caller["FUN_006ef673"]
    FUN_006ef673_caller --> FUN_006ed9a0
    None_callee[""]
    FUN_006ed9a0 --->|"indirect"| None_callee
    FUN_006f2710_callee["FUN_006f2710"]
    FUN_006ed9a0 -->|"call"| FUN_006f2710_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_006ed9a0 -->|"call"| FUN_00535300_callee
    FUN_006ea260_callee["FUN_006ea260"]
    FUN_006ed9a0 -->|"call"| FUN_006ea260_callee
    thunk_FUN_00541336_callee["thunk_FUN_00541336"]
    FUN_006ed9a0 -->|"call"| thunk_FUN_00541336_callee
    FUN_007ef450_callee["FUN_007ef450"]
    FUN_006ed9a0 -->|"call"| FUN_007ef450_callee
    FUN_007ef550_callee["FUN_007ef550"]
    FUN_006ed9a0 -->|"call"| FUN_007ef550_callee
    FUN_007ef520_callee["FUN_007ef520"]
    FUN_006ed9a0 -->|"call"| FUN_007ef520_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006ef673` | `—` | `0x6ef673` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6ed9bb` | Yes | No |  |
| `FUN_006f2710` | `—` | `0x6f2710` | `0x6ed9c1` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x6eda07` | No | No |  |
| `FUN_006ea260` | `—` | `0x6ea260` | `0x6edcf2` | No | No |  |
| `thunk_FUN_00541336` | `—` | `0x541330` | `0x6edd4e` | No | Yes | FUN_00541336 |
| `FUN_007ef450` | `—` | `0x7ef450` | `0x6edd62` | No | No |  |
| `FUN_007ef550` | `—` | `0x7ef550` | `0x6edd7c` | No | No |  |
| `FUN_007ef520` | `—` | `0x7ef520` | `0x6edd84` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f00b2` | FUN_006ef673 | — | UNCONDITIONAL_CALL | Yes | Yes |
