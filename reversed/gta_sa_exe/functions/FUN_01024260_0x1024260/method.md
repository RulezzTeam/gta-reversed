# Function: `FUN_01024260`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1024260` |
| **Signature** | `undefined FUN_01024260(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x1024260\n0x10242a0"]
    BB1["Block 1\n0x10242c9\n0x10242d7"]
    BB2["Block 2\n0x1024300\n0x102430a"]
    BB3["Block 3\n0x102430c\n0x102431a"]
    BB4["Block 4\n0x102431c\n0x1024344"]
    BB5["Block 5\n0x1024346\n0x102454f"]
    BB6["Block 6\n0x102436d\n0x102437b"]
    BB7["Block 7\n0x102437d\n0x102438e"]
    BB8["Block 8\n0x102439a\n0x10243a8"]
    BB9["Block 9\n0x10243aa\n0x10243db"]
    BB10["Block 10\n0x10243e0\n0x10243e0"]
    BB11["Block 11\n0x10243e0\n0x10243e0"]
    BB12["Block 12\n0x1024390\n0x10243e2"]
    BB13["Block 13\n0x10243e4\n0x102453d"]
    BB14["Block 14\n0x10242d9\n0x10242fb"]
    BB15["Block 15\n0x10242a2\n0x10242c4"]
    BB16["Block 16\n0x1024540\n0x102454f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB15
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB14
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB11
    BB12 -->|"fallthrough"| BB8
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1024260 | 0x10242a0 | 0 | 2 |
| 1 | 0x10242c9 | 0x10242d7 | 1 | 2 |
| 2 | 0x1024300 | 0x102430a | 1 | 2 |
| 3 | 0x102430c | 0x102431a | 1 | 2 |
| 4 | 0x102431c | 0x1024344 | 1 | 2 |
| 5 | 0x1024346 | 0x102454f | 1 | 0 |
| 6 | 0x102436d | 0x102437b | 3 | 2 |
| 7 | 0x102437d | 0x102438e | 1 | 1 |
| 8 | 0x102439a | 0x10243a8 | 2 | 2 |
| 9 | 0x10243aa | 0x10243db | 1 | 1 |
| 10 | 0x10243e0 | 0x10243e0 | 2 | 2 |
| 11 | 0x10243e0 | 0x10243e0 | 1 | 1 |
| 12 | 0x1024390 | 0x10243e2 | 1 | 1 |
| 13 | 0x10243e4 | 0x102453d | 2 | 1 |
| 14 | 0x10242d9 | 0x10242fb | 1 | 1 |
| 15 | 0x10242a2 | 0x10242c4 | 1 | 1 |
| 16 | 0x1024540 | 0x102454f | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iStack_8` | local | 18 |
| `iVar1` | local | 1 |
| `iVar3` | local | 6 |
| `iVar6` | local | 1 |
| `iVar7` | local | 1 |
| `iVar8` | local | 3 |
| `in_ECX` | local | 1 |
| `in_stack_00000270` | local | 1 |
| `puStack_c` | local | 38 |
| `puVar10` | local | 3 |
| `puVar9` | local | 3 |
| `pvStack_10` | local | 39 |
| `uVar4` | local | 4 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3c0e0, 8) |
| call_arg | callee: (ram, 0xe3ad80, 8) |
| call_arg | callee: (ram, 0xe3aee0, 8) |
| call_arg | callee: (ram, 0xe3b520, 8) |
| call_arg | callee: (ram, 0xe3ad80, 8) |
| call_arg | callee: (ram, 0xe3aee0, 8) |
| call_arg | callee: (ram, 0xe3b520, 8) |
| call_arg | callee: (ram, 0xe3ad80, 8) |
| call_arg | callee: (ram, 0x12431c0, 8) |
| call_arg | callee: (ram, 0xe3bc00, 8) |
| call_arg | callee: (ram, 0x1024910, 8) |
| call_arg | callee: (ram, 0xe3aee0, 8) |
| call_arg | callee: (ram, 0xe3b520, 8) |
| call_arg | callee: (ram, 0xe3ad80, 8) |
| call_arg | callee: (ram, 0xe3ad80, 8) |
| call_arg | callee: (ram, 0xe3bd50, 8) |
| call_arg | callee: (ram, 0xf47cf0, 8) |
| call_arg | callee: (ram, 0x12431c0, 8) |
| call_arg | callee: (ram, 0x12431c0, 8) |
| call_arg | callee: (ram, 0x12431c0, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0xe3c1b0, 8) |
| call_arg | callee: (ram, 0xe3c1b0, 8) |
| call_arg | callee: (ram, 0xe3c1b0, 8) |
| call_arg | callee: (ram, 0xe3c1b0, 8) |
| call_arg | callee: (ram, 0xe3c1b0, 8) |
| call_arg | callee: (ram, 0xe3c1b0, 8) |
| call_arg | callee: (ram, 0xe3c1b0, 8) |
| call_arg | callee: (ram, 0xe3c1b0, 8) |
| call_arg | callee: (ram, 0xe3c1b0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_01024260["FUN_01024260"]
    FUN_01242050_caller["FUN_01242050"]
    FUN_01242050_caller --> FUN_01024260
    FUN_01242300_caller["FUN_01242300"]
    FUN_01242300_caller --> FUN_01024260
    FUN_01024560_caller["FUN_01024560"]
    FUN_01024560_caller --> FUN_01024260
    FUN_00e3c0e0_callee["FUN_00e3c0e0"]
    FUN_01024260 -->|"call"| FUN_00e3c0e0_callee
    FUN_00e3ad80_callee["FUN_00e3ad80"]
    FUN_01024260 -->|"call"| FUN_00e3ad80_callee
    FUN_00e3aee0_callee["FUN_00e3aee0"]
    FUN_01024260 -->|"call"| FUN_00e3aee0_callee
    FUN_00e3b520_callee["FUN_00e3b520"]
    FUN_01024260 -->|"call"| FUN_00e3b520_callee
    FUN_00e3ad80_callee["FUN_00e3ad80"]
    FUN_01024260 -->|"call"| FUN_00e3ad80_callee
    FUN_00e3aee0_callee["FUN_00e3aee0"]
    FUN_01024260 -->|"call"| FUN_00e3aee0_callee
    FUN_00e3b520_callee["FUN_00e3b520"]
    FUN_01024260 -->|"call"| FUN_00e3b520_callee
    FUN_00e3ad80_callee["FUN_00e3ad80"]
    FUN_01024260 -->|"call"| FUN_00e3ad80_callee
    FUN_012431c0_callee["FUN_012431c0"]
    FUN_01024260 -->|"call"| FUN_012431c0_callee
    FUN_00e3bc00_callee["FUN_00e3bc00"]
    FUN_01024260 -->|"call"| FUN_00e3bc00_callee
    FUN_01024910_callee["FUN_01024910"]
    FUN_01024260 -->|"call"| FUN_01024910_callee
    FUN_00e3aee0_callee["FUN_00e3aee0"]
    FUN_01024260 -->|"call"| FUN_00e3aee0_callee
    FUN_00e3b520_callee["FUN_00e3b520"]
    FUN_01024260 -->|"call"| FUN_00e3b520_callee
    FUN_00e3ad80_callee["FUN_00e3ad80"]
    FUN_01024260 -->|"call"| FUN_00e3ad80_callee
    FUN_00e3ad80_callee["FUN_00e3ad80"]
    FUN_01024260 -->|"call"| FUN_00e3ad80_callee
    FUN_00e3bd50_callee["FUN_00e3bd50"]
    FUN_01024260 -->|"call"| FUN_00e3bd50_callee
    FUN_00f47cf0_callee["FUN_00f47cf0"]
    FUN_01024260 -->|"call"| FUN_00f47cf0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01242050` | `—` | `0x1242050` |
| `FUN_01242300` | `—` | `0x1242300` |
| `FUN_01024560` | `—` | `0x1024560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3c0e0` | `—` | `0xe3c0e0` | `0x102428c` | No | No |  |
| `FUN_00e3ad80` | `—` | `0xe3ad80` | `0x1024298` | No | No |  |
| `FUN_00e3aee0` | `—` | `0xe3aee0` | `0x10242ad` | No | No |  |
| `FUN_00e3b520` | `—` | `0xe3b520` | `0x10242bc` | No | No |  |
| `FUN_00e3ad80` | `—` | `0xe3ad80` | `0x10242cc` | No | No |  |
| `FUN_00e3aee0` | `—` | `0xe3aee0` | `0x10242e4` | No | No |  |
| `FUN_00e3b520` | `—` | `0xe3b520` | `0x10242f3` | No | No |  |
| `FUN_00e3ad80` | `—` | `0xe3ad80` | `0x1024303` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x1024312` | No | No |  |
| `FUN_00e3bc00` | `—` | `0xe3bc00` | `0x102432b` | No | No |  |
| `FUN_01024910` | `—` | `0x1024910` | `0x1024336` | No | No |  |
| `FUN_00e3aee0` | `—` | `0xe3aee0` | `0x1024351` | No | No |  |
| `FUN_00e3b520` | `—` | `0xe3b520` | `0x1024360` | No | No |  |
| `FUN_00e3ad80` | `—` | `0xe3ad80` | `0x1024370` | No | No |  |
| `FUN_00e3ad80` | `—` | `0xe3ad80` | `0x1024380` | No | No |  |
| `FUN_00e3bd50` | `—` | `0xe3bd50` | `0x1024389` | No | No |  |
| `FUN_00f47cf0` | `—` | `0xf47cf0` | `0x1024395` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x102439d` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x10243b2` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x10243cc` | No | No |  |
| `FUN_00e3c1b0` | `—` | `0xe3c1b0` | `0x1024408` | No | No |  |
| `FUN_00e3c1b0` | `—` | `0xe3c1b0` | `0x1024419` | No | No |  |
| `FUN_00e3c1b0` | `—` | `0xe3c1b0` | `0x102442d` | No | No |  |
| `FUN_00e3c1b0` | `—` | `0xe3c1b0` | `0x1024444` | No | No |  |
| `FUN_00e3c1b0` | `—` | `0xe3c1b0` | `0x102445a` | No | No |  |
| `FUN_00e3c1b0` | `—` | `0xe3c1b0` | `0x1024471` | No | No |  |
| `FUN_00e3c1b0` | `—` | `0xe3c1b0` | `0x1024488` | No | No |  |
| `FUN_00e3c1b0` | `—` | `0xe3c1b0` | `0x102449e` | No | No |  |
| `FUN_00e3c1b0` | `—` | `0xe3c1b0` | `0x10244b5` | No | No |  |
| `FUN_00e3c1b0` | `—` | `0xe3c1b0` | `0x10244cc` | No | No |  |
| `FUN_00e3c1b0` | `—` | `0xe3c1b0` | `0x10244e2` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x1024503` | No | No |  |
| `FUN_00e3aee0` | `—` | `0xe3aee0` | `0x1024529` | No | No |  |
| `FUN_00e3b520` | `—` | `0xe3b520` | `0x1024538` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10245a8` | FUN_01024560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242223` | FUN_01242050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124249b` | FUN_01242300 | — | UNCONDITIONAL_CALL | Yes | Yes |
