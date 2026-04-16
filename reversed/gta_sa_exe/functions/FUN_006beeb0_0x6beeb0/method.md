# Function: `FUN_006beeb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6beeb0` |
| **Signature** | `undefined FUN_006beeb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x6beeb0\n0x6beef1"]
    BB1["Block 1\n0x6beef3\n0x6beef3"]
    BB2["Block 2\n0x6beef6\n0x6bef09"]
    BB3["Block 3\n0x6bef0b\n0x6bef0b"]
    BB4["Block 4\n0x6bef0e\n0x6bef22"]
    BB5["Block 5\n0x6bef24\n0x6bef24"]
    BB6["Block 6\n0x6bef27\n0x6bef3a"]
    BB7["Block 7\n0x6bef3c\n0x6bef3c"]
    BB8["Block 8\n0x6bef3f\n0x6bef53"]
    BB9["Block 9\n0x6bef55\n0x6bef55"]
    BB10["Block 10\n0x6bef58\n0x6bef7f"]
    BB11["Block 11\n0x6bef86\n0x6bef86"]
    BB12["Block 12\n0x6bef81\n0x6bef84"]
    BB13["Block 13\n0x6bef89\n0x6befbe"]
    BB14["Block 14\n0x6bf008\n0x6bf00d"]
    BB15["Block 15\n0x6bf014\n0x6bf014"]
    BB16["Block 16\n0x6bf00f\n0x6bf012"]
    BB17["Block 17\n0x6bf017\n0x6bf01a"]
    BB18["Block 18\n0x6befc0\n0x6bf006"]
    BB19["Block 19\n0x6bf01e\n0x6bf026"]
    BB20["Block 20\n0x6bf028\n0x6bf028"]
    BB21["Block 21\n0x6bf02b\n0x6bf052"]
    BB22["Block 22\n0x6bf059\n0x6bf059"]
    BB23["Block 23\n0x6bf054\n0x6bf057"]
    BB24["Block 24\n0x6bf05c\n0x6bf091"]
    BB25["Block 25\n0x6bf0db\n0x6bf0e0"]
    BB26["Block 26\n0x6bf0e7\n0x6bf0e7"]
    BB27["Block 27\n0x6bf0e2\n0x6bf0e5"]
    BB28["Block 28\n0x6bf0ea\n0x6bf0ed"]
    BB29["Block 29\n0x6bf093\n0x6bf0d9"]
    BB30["Block 30\n0x6bf0f1\n0x6bf1ef"]
    BB31["Block 31\n0x6bf20d\n0x6bf222"]
    BB32["Block 32\n0x6bf1f1\n0x6bf20c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6beeb0 | 0x6beef1 | 0 | 2 |
| 1 | 0x6beef3 | 0x6beef3 | 1 | 1 |
| 2 | 0x6beef6 | 0x6bef09 | 2 | 2 |
| 3 | 0x6bef0b | 0x6bef0b | 1 | 1 |
| 4 | 0x6bef0e | 0x6bef22 | 2 | 2 |
| 5 | 0x6bef24 | 0x6bef24 | 1 | 1 |
| 6 | 0x6bef27 | 0x6bef3a | 2 | 2 |
| 7 | 0x6bef3c | 0x6bef3c | 1 | 1 |
| 8 | 0x6bef3f | 0x6bef53 | 2 | 2 |
| 9 | 0x6bef55 | 0x6bef55 | 1 | 1 |
| 10 | 0x6bef58 | 0x6bef7f | 2 | 2 |
| 11 | 0x6bef86 | 0x6bef86 | 1 | 1 |
| 12 | 0x6bef81 | 0x6bef84 | 1 | 1 |
| 13 | 0x6bef89 | 0x6befbe | 2 | 2 |
| 14 | 0x6bf008 | 0x6bf00d | 1 | 2 |
| 15 | 0x6bf014 | 0x6bf014 | 1 | 1 |
| 16 | 0x6bf00f | 0x6bf012 | 1 | 1 |
| 17 | 0x6bf017 | 0x6bf01a | 2 | 1 |
| 18 | 0x6befc0 | 0x6bf006 | 1 | 1 |
| 19 | 0x6bf01e | 0x6bf026 | 2 | 2 |
| 20 | 0x6bf028 | 0x6bf028 | 1 | 1 |
| 21 | 0x6bf02b | 0x6bf052 | 2 | 2 |
| 22 | 0x6bf059 | 0x6bf059 | 1 | 1 |
| 23 | 0x6bf054 | 0x6bf057 | 1 | 1 |
| 24 | 0x6bf05c | 0x6bf091 | 2 | 2 |
| 25 | 0x6bf0db | 0x6bf0e0 | 1 | 2 |
| 26 | 0x6bf0e7 | 0x6bf0e7 | 1 | 1 |
| 27 | 0x6bf0e2 | 0x6bf0e5 | 1 | 1 |
| 28 | 0x6bf0ea | 0x6bf0ed | 2 | 1 |
| 29 | 0x6bf093 | 0x6bf0d9 | 1 | 1 |
| 30 | 0x6bf0f1 | 0x6bf1ef | 2 | 2 |
| 31 | 0x6bf20d | 0x6bf222 | 1 | 0 |
| 32 | 0x6bf1f1 | 0x6bf20c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `Var11` | local | 1 |
| `bStack_7` | local | 5 |
| `cVar2` | local | 2 |
| `fStack_24` | local | 5 |
| `fStack_3c` | local | 6 |
| `fStack_40` | local | 6 |
| `fStack_44` | local | 6 |
| `fStack_48` | local | 6 |
| `fStack_4c` | local | 6 |
| `fStack_50` | local | 6 |
| `fStack_54` | local | 9 |
| `fStack_58` | local | 6 |
| `fStack_5c` | local | 6 |
| `fStack_60` | local | 7 |
| `fStack_64` | local | 5 |
| `fStack_68` | local | 5 |
| `fStack_6c` | local | 6 |
| `fStack_70` | local | 5 |
| `fVar10` | local | 1 |
| `fVar9` | local | 3 |
| `iStack_74` | local | 5 |
| `iVar3` | local | 3 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `pfVar7` | local | 6 |
| `piVar5` | local | 24 |
| `puVar6` | local | 1 |
| `uVar1` | local | 1 |
| `uVar8` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x5674e0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5674e0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (const, 0x63, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x69, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c730, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006beeb0["FUN_006beeb0"]
    FUN_0043a0b6_caller["FUN_0043a0b6"]
    FUN_0043a0b6_caller --> FUN_006beeb0
    FUN_004222a0_caller["FUN_004222a0"]
    FUN_004222a0_caller --> FUN_006beeb0
    FUN_0042c2b0_caller["FUN_0042c2b0"]
    FUN_0042c2b0_caller --> FUN_006beeb0
    FUN_0042c740_caller["FUN_0042c740"]
    FUN_0042c740_caller --> FUN_006beeb0
    FUN_01569d40_caller["FUN_01569d40"]
    FUN_01569d40_caller --> FUN_006beeb0
    FUN_004342a0_caller["FUN_004342a0"]
    FUN_004342a0_caller --> FUN_006beeb0
    FUN_00431f80_caller["FUN_00431f80"]
    FUN_00431f80_caller --> FUN_006beeb0
    FUN_01561490_caller["FUN_01561490"]
    FUN_01561490_caller --> FUN_006beeb0
    FUN_00442480_caller["FUN_00442480"]
    FUN_00442480_caller --> FUN_006beeb0
    FUN_00535300_callee["FUN_00535300"]
    FUN_006beeb0 -->|"call"| FUN_00535300_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_006beeb0 -->|"call"| FUN_00535300_callee
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_006beeb0 -->|"call"| FUN_005674e0_callee
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_006beeb0 -->|"call"| FUN_005674e0_callee
    None_callee[""]
    FUN_006beeb0 -->|"call"| None_callee
    None_callee[""]
    FUN_006beeb0 -->|"call"| None_callee
    None_callee[""]
    FUN_006beeb0 -->|"call"| None_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_006beeb0 -->|"call"| FUN_0059c730_callee
    None_callee[""]
    FUN_006beeb0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0043a0b6` | `—` | `0x43a0b6` |
| `FUN_004222a0` | `—` | `0x4222a0` |
| `FUN_0042c2b0` | `—` | `0x42c2b0` |
| `FUN_0042c740` | `—` | `0x42c740` |
| `FUN_01569d40` | `—` | `0x1569d40` |
| `FUN_004342a0` | `—` | `0x4342a0` |
| `FUN_00431f80` | `—` | `0x431f80` |
| `FUN_01561490` | `—` | `0x1561490` |
| `FUN_00442480` | `—` | `0x442480` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00535300` | `—` | `0x535300` | `0x6beeb6` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x6beec4` | No | No |  |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x6befb4` | No | No |  |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x6bf087` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x6bf108` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x6bf10c` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x6bf14e` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x6bf162` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6bf1e0` | Yes | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1569f09` | FUN_01569d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4343f7` | FUN_004342a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42caad` | FUN_0042c740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a436` | FUN_0043a0b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x432190` | FUN_00431f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x422363` | FUN_004222a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42c611` | FUN_0042c2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4426ca` | FUN_00442480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15614e8` | FUN_01561490 | — | UNCONDITIONAL_CALL | Yes | Yes |
