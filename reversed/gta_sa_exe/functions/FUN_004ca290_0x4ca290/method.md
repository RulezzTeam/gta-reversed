# Function: `FUN_004ca290`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ca290` |
| **Signature** | `undefined FUN_004ca290(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x4ca290\n0x4ca2a0"]
    BB1["Block 1\n0x4ca2a2\n0x4ca2a9"]
    BB2["Block 2\n0x4ca2aa\n0x4ca2c5"]
    BB3["Block 3\n0x4ca342\n0x4ca361"]
    BB4["Block 4\n0x4ca367\n0x4ca369"]
    BB5["Block 5\n0x4ca370\n0x4ca377"]
    BB6["Block 6\n0x4ca379\n0x4ca387"]
    BB7["Block 7\n0x4ca3e2\n0x4ca3e6"]
    BB8["Block 8\n0x4ca3f1\n0x4ca3fa"]
    BB9["Block 9\n0x4ca3e8\n0x4ca3ef"]
    BB10["Block 10\n0x4ca389\n0x4ca395"]
    BB11["Block 11\n0x4ca3d2\n0x4ca3e0"]
    BB12["Block 12\n0x4ca397\n0x4ca3ac"]
    BB13["Block 13\n0x4ca3ae\n0x4ca3b0"]
    BB14["Block 14\n0x4ca3b6\n0x4ca3b8"]
    BB15["Block 15\n0x4ca3fc\n0x4ca446"]
    BB16["Block 16\n0x4ca3ba\n0x4ca3d0"]
    BB17["Block 17\n0x4ca448\n0x4ca44f"]
    BB18["Block 18\n0x4ca451\n0x4ca458"]
    BB19["Block 19\n0x4ca45b\n0x4ca46f"]
    BB20["Block 20\n0x4ca471\n0x4ca475"]
    BB21["Block 21\n0x4ca477\n0x4ca47a"]
    BB22["Block 22\n0x4ca47c\n0x4ca496"]
    BB23["Block 23\n0x4ca4a8\n0x4ca4b4"]
    BB24["Block 24\n0x4ca4a8\n0x4ca4b4"]
    BB25["Block 25\n0x4ca4a8\n0x4ca4b4"]
    BB26["Block 26\n0x4ca497\n0x4ca4a0"]
    BB27["Block 27\n0x4ca4b5\n0x4ca4be"]
    BB28["Block 28\n0x4ca2cc\n0x4ca2f5"]
    BB29["Block 29\n0x4ca2fb\n0x4ca2ff"]
    BB30["Block 30\n0x4ca305\n0x4ca308"]
    BB31["Block 31\n0x4ca30e\n0x4ca312"]
    BB32["Block 32\n0x4ca318\n0x4ca321"]
    BB33["Block 33\n0x4ca323\n0x4ca329"]
    BB34["Block 34\n0x4ca32b\n0x4ca341"]
    BB35["Block 35\n0x4ca4a3\n0x4ca4b4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"switch case"| BB28
    BB2 -->|"switch case"| BB27
    BB2 -->|"switch case"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB26
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB14
    BB9 -->|"fallthrough"| BB14
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB19
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB25
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB25
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB25
    BB26 -->|"fallthrough"| BB35
    BB28 -->|"branch false"| BB35
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB35
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ca290 | 0x4ca2a0 | 0 | 2 |
| 1 | 0x4ca2a2 | 0x4ca2a9 | 1 | 0 |
| 2 | 0x4ca2aa | 0x4ca2c5 | 1 | 3 |
| 3 | 0x4ca342 | 0x4ca361 | 1 | 2 |
| 4 | 0x4ca367 | 0x4ca369 | 1 | 1 |
| 5 | 0x4ca370 | 0x4ca377 | 2 | 2 |
| 6 | 0x4ca379 | 0x4ca387 | 1 | 2 |
| 7 | 0x4ca3e2 | 0x4ca3e6 | 1 | 2 |
| 8 | 0x4ca3f1 | 0x4ca3fa | 1 | 1 |
| 9 | 0x4ca3e8 | 0x4ca3ef | 1 | 1 |
| 10 | 0x4ca389 | 0x4ca395 | 1 | 2 |
| 11 | 0x4ca3d2 | 0x4ca3e0 | 1 | 1 |
| 12 | 0x4ca397 | 0x4ca3ac | 1 | 1 |
| 13 | 0x4ca3ae | 0x4ca3b0 | 2 | 2 |
| 14 | 0x4ca3b6 | 0x4ca3b8 | 3 | 2 |
| 15 | 0x4ca3fc | 0x4ca446 | 1 | 1 |
| 16 | 0x4ca3ba | 0x4ca3d0 | 1 | 1 |
| 17 | 0x4ca448 | 0x4ca44f | 2 | 2 |
| 18 | 0x4ca451 | 0x4ca458 | 1 | 1 |
| 19 | 0x4ca45b | 0x4ca46f | 3 | 2 |
| 20 | 0x4ca471 | 0x4ca475 | 1 | 2 |
| 21 | 0x4ca477 | 0x4ca47a | 1 | 2 |
| 22 | 0x4ca47c | 0x4ca496 | 1 | 0 |
| 23 | 0x4ca4a8 | 0x4ca4b4 | 1 | 0 |
| 24 | 0x4ca4a8 | 0x4ca4b4 | 1 | 0 |
| 25 | 0x4ca4a8 | 0x4ca4b4 | 1 | 0 |
| 26 | 0x4ca497 | 0x4ca4a0 | 1 | 1 |
| 27 | 0x4ca4b5 | 0x4ca4be | 1 | 0 |
| 28 | 0x4ca2cc | 0x4ca2f5 | 1 | 2 |
| 29 | 0x4ca2fb | 0x4ca2ff | 1 | 2 |
| 30 | 0x4ca305 | 0x4ca308 | 1 | 2 |
| 31 | 0x4ca30e | 0x4ca312 | 1 | 2 |
| 32 | 0x4ca318 | 0x4ca321 | 1 | 1 |
| 33 | 0x4ca323 | 0x4ca329 | 2 | 2 |
| 34 | 0x4ca32b | 0x4ca341 | 1 | 0 |
| 35 | 0x4ca4a3 | 0x4ca4b4 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 4 |
| `iStack_10` | local | 14 |
| `iStack_14` | local | 14 |
| `iStack_8` | local | 14 |
| `iStack_c` | local | 14 |
| `iVar2` | local | 1 |
| `iVar7` | local | 3 |
| `param_1` | param | 19 |
| `param_2` | param | 17 |
| `piVar1` | local | 9 |
| `piVar8` | local | 1 |
| `puVar3` | local | 1 |
| `puVar4` | local | 3 |
| `puVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f3cd0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f3cd0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004ca290["FUN_004ca290"]
    FUN_004caea0_caller["FUN_004caea0"]
    FUN_004caea0_caller --> FUN_004ca290
    None_callee[""]
    FUN_004ca290 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004ca290 --->|"indirect"| None_callee
    FUN_007f3cd0_callee["FUN_007f3cd0"]
    FUN_004ca290 -->|"call"| FUN_007f3cd0_callee
    None_callee[""]
    FUN_004ca290 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004ca290 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004ca290 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004ca290 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004ca290 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004ca290 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004ca290 --->|"indirect"| None_callee
    FUN_007f3cd0_callee["FUN_007f3cd0"]
    FUN_004ca290 -->|"call"| FUN_007f3cd0_callee
    None_callee[""]
    FUN_004ca290 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004caea0` | `—` | `0x4caea0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ca2d2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ca2db` | Yes | No |  |
| `FUN_007f3cd0` | `—` | `0x7f3cd0` | `0x4ca32d` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ca35a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ca3a9` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ca3cd` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ca3dd` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ca443` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ca458` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ca461` | Yes | No |  |
| `FUN_007f3cd0` | `—` | `0x7f3cd0` | `0x4ca482` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ca49d` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c28` | `0xc97c28` | .data | 258 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cb357` | FUN_004caea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f73d5` | FUN_007f72e0 | — | DATA | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 2 | 0 |
