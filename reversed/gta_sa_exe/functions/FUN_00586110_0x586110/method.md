# Function: `FUN_00586110`

| Property | Value |
| -------- | ----- |
| **Address** | `0x586110` |
| **Signature** | `undefined FUN_00586110(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x586110\n0x58613e"]
    BB1["Block 1\n0x586140\n0x586143"]
    BB2["Block 2\n0x586145\n0x586145"]
    BB3["Block 3\n0x58614a\n0x58614c"]
    BB4["Block 4\n0x586155\n0x586158"]
    BB5["Block 5\n0x586161\n0x586167"]
    BB6["Block 6\n0x586169\n0x586170"]
    BB7["Block 7\n0x586172\n0x586183"]
    BB8["Block 8\n0x586509\n0x586512"]
    BB9["Block 9\n0x586189\n0x586196"]
    BB10["Block 10\n0x58619c\n0x5861a1"]
    BB11["Block 11\n0x586198\n0x58619a"]
    BB12["Block 12\n0x5861a4\n0x5861a8"]
    BB13["Block 13\n0x586509\n0x586512"]
    BB14["Block 14\n0x5861ae\n0x5861bb"]
    BB15["Block 15\n0x586509\n0x586512"]
    BB16["Block 16\n0x58615a\n0x58615f"]
    BB17["Block 17\n0x58614e\n0x586153"]
    BB18["Block 18\n0x5861c1\n0x586331"]
    BB19["Block 19\n0x586337\n0x586337"]
    BB20["Block 20\n0x58633d\n0x586378"]
    BB21["Block 21\n0x586380\n0x586414"]
    BB22["Block 22\n0x58641a\n0x586420"]
    BB23["Block 23\n0x586462\n0x586469"]
    BB24["Block 24\n0x5864ab\n0x5864e9"]
    BB25["Block 25\n0x58646b\n0x5864a9"]
    BB26["Block 26\n0x586422\n0x58645d"]
    BB27["Block 27\n0x5864ea\n0x5864f6"]
    BB28["Block 28\n0x5864f8\n0x586505"]
    BB29["Block 29\n0x586509\n0x586512"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB17
    BB4 -->|"branch false"| BB16
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB18
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB18
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB29
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB29
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB29
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB29
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB26
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB27
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x586110 | 0x58613e | 0 | 2 |
| 1 | 0x586140 | 0x586143 | 1 | 2 |
| 2 | 0x586145 | 0x586145 | 2 | 1 |
| 3 | 0x58614a | 0x58614c | 2 | 2 |
| 4 | 0x586155 | 0x586158 | 1 | 2 |
| 5 | 0x586161 | 0x586167 | 1 | 2 |
| 6 | 0x586169 | 0x586170 | 1 | 2 |
| 7 | 0x586172 | 0x586183 | 1 | 2 |
| 8 | 0x586509 | 0x586512 | 1 | 0 |
| 9 | 0x586189 | 0x586196 | 1 | 2 |
| 10 | 0x58619c | 0x5861a1 | 1 | 1 |
| 11 | 0x586198 | 0x58619a | 1 | 1 |
| 12 | 0x5861a4 | 0x5861a8 | 2 | 2 |
| 13 | 0x586509 | 0x586512 | 1 | 0 |
| 14 | 0x5861ae | 0x5861bb | 1 | 2 |
| 15 | 0x586509 | 0x586512 | 1 | 0 |
| 16 | 0x58615a | 0x58615f | 1 | 1 |
| 17 | 0x58614e | 0x586153 | 1 | 1 |
| 18 | 0x5861c1 | 0x586331 | 5 | 2 |
| 19 | 0x586337 | 0x586337 | 1 | 2 |
| 20 | 0x58633d | 0x586378 | 1 | 1 |
| 21 | 0x586380 | 0x586414 | 2 | 2 |
| 22 | 0x58641a | 0x586420 | 2 | 2 |
| 23 | 0x586462 | 0x586469 | 1 | 2 |
| 24 | 0x5864ab | 0x5864e9 | 1 | 1 |
| 25 | 0x58646b | 0x5864a9 | 1 | 1 |
| 26 | 0x586422 | 0x58645d | 1 | 1 |
| 27 | 0x5864ea | 0x5864f6 | 3 | 2 |
| 28 | 0x5864f8 | 0x586505 | 1 | 1 |
| 29 | 0x586509 | 0x586512 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_100` | local | 4 |
| `bVar5` | local | 6 |
| `extraout_EDX` | local | 1 |
| `fStack_104` | local | 14 |
| `fStack_108` | local | 14 |
| `fStack_10c` | local | 14 |
| `fStack_110` | local | 14 |
| `fStack_114` | local | 14 |
| `fStack_118` | local | 14 |
| `fStack_11c` | local | 14 |
| `fStack_120` | local | 14 |
| `fStack_e4` | local | 4 |
| `fStack_e8` | local | 4 |
| `fStack_ec` | local | 4 |
| `fVar2` | local | 2 |
| `fVar3` | local | 4 |
| `fVar4` | local | 3 |
| `iVar11` | local | 3 |
| `iVar7` | local | 2 |
| `iVar9` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar1` | local | 1 |
| `piVar6` | local | 3 |
| `puVar10` | local | 3 |
| `uVar8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x584d90, 8) |
| call_arg | callee: (ram, 0x734940, 8) |
| call_arg | callee: (ram, 0x585040, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x583480, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x727890, 8) |
| call_arg | callee: (ram, 0x734e90, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00586110["FUN_00586110"]
    FUN_00586b00_caller["FUN_00586b00"]
    FUN_00586b00_caller --> FUN_00586110
    FUN_00584d90_callee["FUN_00584d90"]
    FUN_00586110 -->|"call"| FUN_00584d90_callee
    FUN_00734940_callee["FUN_00734940"]
    FUN_00586110 -->|"call"| FUN_00734940_callee
    FUN_00585040_callee["FUN_00585040"]
    FUN_00586110 -->|"call"| FUN_00585040_callee
    FUN_00583480_callee["FUN_00583480"]
    FUN_00586110 -->|"call"| FUN_00583480_callee
    None_callee[""]
    FUN_00586110 --->|"indirect"| None_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00586110 -->|"call"| FUN_007170c0_callee
    None_callee[""]
    FUN_00586110 --->|"indirect"| None_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00586110 -->|"call"| FUN_007170c0_callee
    None_callee[""]
    FUN_00586110 --->|"indirect"| None_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00586110 -->|"call"| FUN_007170c0_callee
    FUN_00727890_callee["FUN_00727890"]
    FUN_00586110 -->|"call"| FUN_00727890_callee
    FUN_00734e90_callee["FUN_00734e90"]
    FUN_00586110 -->|"call"| FUN_00734e90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00586b00` | `—` | `0x586b00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00584d90` | `—` | `0x584d90` | `0x586130` | No | No |  |
| `FUN_00734940` | `—` | `0x734940` | `0x5861af` | No | No |  |
| `FUN_00585040` | `—` | `0x585040` | `0x586325` | No | No |  |
| `FUN_00583480` | `—` | `0x583480` | `0x586408` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x58642c` | Yes | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x586447` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x586475` | Yes | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x586493` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5864b6` | Yes | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x5864d4` | No | No |  |
| `FUN_00727890` | `—` | `0x727890` | `0x5864eb` | No | No |  |
| `FUN_00734e90` | `—` | `0x734e90` | `0x586500` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c8800c` | `0xc8800c` | .data | 54 |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x586976` | FUN_00586b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58697d` | FUN_00586b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586987` | FUN_00586b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586991` | FUN_00586b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586998` | FUN_00586b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5869a2` | FUN_00586b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5869aa` | FUN_00586b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5869b1` | FUN_00586b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5869b8` | FUN_00586b00 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
