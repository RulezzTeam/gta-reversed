# Function: `FUN_01097f90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1097f90` |
| **Signature** | `undefined FUN_01097f90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x1097f90\n0x1097fd2"]
    BB1["Block 1\n0x1097fd4\n0x1097fdf"]
    BB2["Block 2\n0x1098007\n0x10980fe"]
    BB3["Block 3\n0x1097fe1\n0x1097ffc"]
    BB4["Block 4\n0x1097ffe\n0x10980fe"]
    BB5["Block 5\n0x109800e\n0x1098024"]
    BB6["Block 6\n0x109802d\n0x1098036"]
    BB7["Block 7\n0x109803f\n0x109805a"]
    BB8["Block 8\n0x1098063\n0x109807d"]
    BB9["Block 9\n0x1098083\n0x10980a8"]
    BB10["Block 10\n0x10980ae\n0x10980bc"]
    BB11["Block 11\n0x10980c7\n0x10980cf"]
    BB12["Block 12\n0x10980d1\n0x10980e8"]
    BB13["Block 13\n0x10980ea\n0x10980fe"]
    BB14["Block 14\n0x10980be\n0x10980f3"]
    BB15["Block 15\n0x10980aa\n0x10980ac"]
    BB16["Block 16\n0x109807f\n0x1098081"]
    BB17["Block 17\n0x109805c\n0x109805e"]
    BB18["Block 18\n0x1098038\n0x109803a"]
    BB19["Block 19\n0x1098026\n0x1098028"]
    BB20["Block 20\n0x10980f8\n0x10980fe"]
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
| 0 | 0x1097f90 | 0x1097fd2 | 0 | 2 |
| 1 | 0x1097fd4 | 0x1097fdf | 1 | 2 |
| 2 | 0x1098007 | 0x10980fe | 1 | 0 |
| 3 | 0x1097fe1 | 0x1097ffc | 1 | 2 |
| 4 | 0x1097ffe | 0x10980fe | 1 | 0 |
| 5 | 0x109800e | 0x1098024 | 2 | 2 |
| 6 | 0x109802d | 0x1098036 | 1 | 2 |
| 7 | 0x109803f | 0x109805a | 1 | 2 |
| 8 | 0x1098063 | 0x109807d | 1 | 2 |
| 9 | 0x1098083 | 0x10980a8 | 1 | 2 |
| 10 | 0x10980ae | 0x10980bc | 1 | 1 |
| 11 | 0x10980c7 | 0x10980cf | 2 | 2 |
| 12 | 0x10980d1 | 0x10980e8 | 1 | 2 |
| 13 | 0x10980ea | 0x10980fe | 1 | 0 |
| 14 | 0x10980be | 0x10980f3 | 1 | 1 |
| 15 | 0x10980aa | 0x10980ac | 1 | 1 |
| 16 | 0x109807f | 0x1098081 | 1 | 1 |
| 17 | 0x109805c | 0x109805e | 1 | 1 |
| 18 | 0x1098038 | 0x109803a | 1 | 1 |
| 19 | 0x1098026 | 0x1098028 | 1 | 1 |
| 20 | 0x10980f8 | 0x10980fe | 6 | 0 |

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
| call_arg | callee: (ram, 0x155766a, 4) |
| call_arg | callee: (ram, 0x155795e, 4) |
| call_arg | callee: (ram, 0x155764e, 4) |
| call_arg | callee: (ram, 0x15577be, 4) |
| call_arg | callee: (ram, 0x1557962, 4) |
| call_arg | callee: (ram, 0x1557966, 4) |
| call_arg | callee: (ram, 0x155764e, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x1557966, 4) |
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
| call_arg | callee: (ram, 0x155796a, 4) |
| global_write | addr: (unique, 0x100002a6, 4) |
| global_write | addr: (unique, 0x100002aa, 4) |
| global_write | addr: (register, 0x10, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_01097f90["FUN_01097f90"]
    FUN_01094180_caller["FUN_01094180"]
    FUN_01094180_caller --> FUN_01097f90
    None_callee[""]
    FUN_01097f90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01097f90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01097f90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01097f90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01097f90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01097f90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01097f90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01097f90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01097f90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01097f90 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01094180` | `—` | `0x1094180` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155766a, 4)` | `—` | `(ram, 0x155766a, 4)` | `0x1097fb5` | Yes | No |  |
| `(ram, 0x155795e, 4)` | `—` | `(ram, 0x155795e, 4)` | `0x1097fca` | Yes | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0x1097fd4` | Yes | No |  |
| `(ram, 0x15577be, 4)` | `—` | `(ram, 0x15577be, 4)` | `0x1097fe1` | Yes | No |  |
| `(ram, 0x1557962, 4)` | `—` | `(ram, 0x1557962, 4)` | `0x1097ff4` | Yes | No |  |
| `(ram, 0x1557966, 4)` | `—` | `(ram, 0x1557966, 4)` | `0x109801c` | Yes | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0x109802d` | Yes | No |  |
| `(ram, 0x1557966, 4)` | `—` | `(ram, 0x1557966, 4)` | `0x1098075` | Yes | No |  |
| `(ram, 0x155796a, 4)` | `—` | `(ram, 0x155796a, 4)` | `0x10980a0` | Yes | No |  |
| `(ram, 0x155796e, 4)` | `—` | `(ram, 0x155796e, 4)` | `0x10980e0` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1094200` | FUN_01094180 | — | UNCONDITIONAL_CALL | Yes | Yes |
