# Function: `FUN_007fc200`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fc200` |
| **Signature** | `undefined FUN_007fc200(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x7fc200\n0x7fc20c"]
    BB1["Block 1\n0x7fc20e\n0x7fc20e"]
    BB2["Block 2\n0x7fc210\n0x7fc22e"]
    BB3["Block 3\n0x7fc230\n0x7fc242"]
    BB4["Block 4\n0x7fc248\n0x7fc250"]
    BB5["Block 5\n0x7fc252\n0x7fc252"]
    BB6["Block 6\n0x7fc258\n0x7fc25e"]
    BB7["Block 7\n0x7fc260\n0x7fc262"]
    BB8["Block 8\n0x7fc263\n0x7fc294"]
    BB9["Block 9\n0x7fc296\n0x7fc2a8"]
    BB10["Block 10\n0x7fc2ae\n0x7fc2b6"]
    BB11["Block 11\n0x7fc2b8\n0x7fc2be"]
    BB12["Block 12\n0x7fc2bf\n0x7fc2c2"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB8
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fc200 | 0x7fc20c | 0 | 2 |
| 1 | 0x7fc20e | 0x7fc20e | 1 | 1 |
| 2 | 0x7fc210 | 0x7fc22e | 2 | 2 |
| 3 | 0x7fc230 | 0x7fc242 | 1 | 1 |
| 4 | 0x7fc248 | 0x7fc250 | 2 | 2 |
| 5 | 0x7fc252 | 0x7fc252 | 1 | 1 |
| 6 | 0x7fc258 | 0x7fc25e | 2 | 2 |
| 7 | 0x7fc260 | 0x7fc262 | 1 | 1 |
| 8 | 0x7fc263 | 0x7fc294 | 2 | 2 |
| 9 | 0x7fc296 | 0x7fc2a8 | 1 | 1 |
| 10 | 0x7fc2ae | 0x7fc2b6 | 2 | 2 |
| 11 | 0x7fc2b8 | 0x7fc2be | 1 | 1 |
| 12 | 0x7fc2bf | 0x7fc2c2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `iVar2` | local | 2 |
| `iVar3` | local | 2 |
| `iVar4` | local | 1 |
| `iVar5` | local | 1 |
| `piVar6` | local | 1 |
| `uVar7` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007fc200["FUN_007fc200"]
    FUN_00813a10_caller["FUN_00813a10"]
    FUN_00813a10_caller --> FUN_007fc200
    FUN_00812d40_caller["FUN_00812d40"]
    FUN_00812d40_caller --> FUN_007fc200
    FUN_00812ac0_caller["FUN_00812ac0"]
    FUN_00812ac0_caller --> FUN_007fc200
    FUN_007fa320_caller["FUN_007fa320"]
    FUN_007fa320_caller --> FUN_007fc200
    FUN_007fa360_caller["FUN_007fa360"]
    FUN_007fa360_caller --> FUN_007fc200
    FUN_00814460_caller["FUN_00814460"]
    FUN_00814460_caller --> FUN_007fc200
    FUN_007fb810_caller["FUN_007fb810"]
    FUN_007fb810_caller --> FUN_007fc200
    FUN_007fd100_caller["FUN_007fd100"]
    FUN_007fd100_caller --> FUN_007fc200
    FUN_00812c90_caller["FUN_00812c90"]
    FUN_00812c90_caller --> FUN_007fc200
    FUN_007fcac0_caller["FUN_007fcac0"]
    FUN_007fcac0_caller --> FUN_007fc200
    None_callee[""]
    FUN_007fc200 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007fc200 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00813a10` | `—` | `0x813a10` |
| `FUN_00812d40` | `—` | `0x812d40` |
| `FUN_00812ac0` | `—` | `0x812ac0` |
| `FUN_007fa320` | `—` | `0x7fa320` |
| `FUN_007fa360` | `—` | `0x7fa360` |
| `FUN_00814460` | `—` | `0x814460` |
| `FUN_007fb810` | `—` | `0x7fb810` |
| `FUN_007fd100` | `—` | `0x7fd100` |
| `FUN_00812c90` | `—` | `0x812c90` |
| `FUN_007fcac0` | `—` | `0x7fcac0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fc242` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fc2a8` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c28` | `0xc97c28` | .data | 91 |

## Reference Graph

**Incoming:** 40 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7fa320` | FUN_007fa320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fa360` | FUN_007fa360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812c26` | FUN_00812ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812c51` | FUN_00812ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812ce8` | FUN_00812c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812d14` | FUN_00812c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd809` | FUN_007fd100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd0f6` | FUN_007fcac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x814667` | FUN_00814460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x814693` | FUN_00814460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x814702` | FUN_00814460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81472e` | FUN_00814460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x814832` | FUN_00814460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81485e` | FUN_00814460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8148bf` | FUN_00814460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8148eb` | FUN_00814460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813c28` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813c56` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813cf2` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813d1d` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813da8` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813dd3` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813e57` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813e81` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813f53` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813f92` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813fbc` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x814157` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x814182` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813313` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81349d` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813722` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8138b6` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8138e5` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fb8d9` | FUN_007fb810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80e546` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80e6db` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80e792` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80e8bd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80e91b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9a5ec` | — | FUN_007fc200 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
