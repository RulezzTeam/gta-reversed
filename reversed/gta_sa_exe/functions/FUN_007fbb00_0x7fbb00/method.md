# Function: `FUN_007fbb00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fbb00` |
| **Signature** | `undefined FUN_007fbb00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x7fbb00\n0x7fbb14"]
    BB1["Block 1\n0x7fbb1b\n0x7fbb20"]
    BB2["Block 2\n0x7fbb16\n0x7fbb19"]
    BB3["Block 3\n0x7fbb22\n0x7fbb30"]
    BB4["Block 4\n0x7fbb5e\n0x7fbb5e"]
    BB5["Block 5\n0x7fbb59\n0x7fbb5c"]
    BB6["Block 6\n0x7fbb47\n0x7fbb57"]
    BB7["Block 7\n0x7fbb42\n0x7fbb45"]
    BB8["Block 8\n0x7fbb37\n0x7fbb40"]
    BB9["Block 9\n0x7fbb60\n0x7fbb66"]
    BB10["Block 10\n0x7fbbd5\n0x7fbbec"]
    BB11["Block 11\n0x7fbb68\n0x7fbb76"]
    BB12["Block 12\n0x7fbba3\n0x7fbbd3"]
    BB13["Block 13\n0x7fbb78\n0x7fbba1"]
    BB14["Block 14\n0x7fbbef\n0x7fbbf5"]
    BB15["Block 15\n0x7fbbfb\n0x7fbc02"]
    BB16["Block 16\n0x7fbc04\n0x7fbc08"]
    BB17["Block 17\n0x7fbc2d\n0x7fbc4e"]
    BB18["Block 18\n0x7fbc50\n0x7fbc5b"]
    BB19["Block 19\n0x7fbc61\n0x7fbcb9"]
    BB20["Block 20\n0x7fbc0a\n0x7fbc1c"]
    BB21["Block 21\n0x7fbc1f\n0x7fbc1f"]
    BB22["Block 22\n0x7fbc1f\n0x7fbc1f"]
    BB23["Block 23\n0x7fbc21\n0x7fbc23"]
    BB24["Block 24\n0x7fbc26\n0x7fbc26"]
    BB25["Block 25\n0x7fbc26\n0x7fbc26"]
    BB26["Block 26\n0x7fbcbb\n0x7fbd0b"]
    BB27["Block 27\n0x7fbd0c\n0x7fbd15"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"switch case"| BB8
    BB3 -->|"switch case"| BB7
    BB3 -->|"switch case"| BB6
    BB3 -->|"switch case"| BB5
    BB3 -->|"switch case"| BB4
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB14
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB27
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB26
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB26
    BB19 -->|"branch true"| BB19
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB22
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fbb00 | 0x7fbb14 | 0 | 2 |
| 1 | 0x7fbb1b | 0x7fbb20 | 1 | 1 |
| 2 | 0x7fbb16 | 0x7fbb19 | 1 | 1 |
| 3 | 0x7fbb22 | 0x7fbb30 | 2 | 5 |
| 4 | 0x7fbb5e | 0x7fbb5e | 1 | 1 |
| 5 | 0x7fbb59 | 0x7fbb5c | 1 | 1 |
| 6 | 0x7fbb47 | 0x7fbb57 | 1 | 1 |
| 7 | 0x7fbb42 | 0x7fbb45 | 1 | 1 |
| 8 | 0x7fbb37 | 0x7fbb40 | 1 | 1 |
| 9 | 0x7fbb60 | 0x7fbb66 | 5 | 2 |
| 10 | 0x7fbbd5 | 0x7fbbec | 1 | 1 |
| 11 | 0x7fbb68 | 0x7fbb76 | 1 | 2 |
| 12 | 0x7fbba3 | 0x7fbbd3 | 1 | 1 |
| 13 | 0x7fbb78 | 0x7fbba1 | 1 | 1 |
| 14 | 0x7fbbef | 0x7fbbf5 | 3 | 2 |
| 15 | 0x7fbbfb | 0x7fbc02 | 1 | 2 |
| 16 | 0x7fbc04 | 0x7fbc08 | 1 | 2 |
| 17 | 0x7fbc2d | 0x7fbc4e | 2 | 2 |
| 18 | 0x7fbc50 | 0x7fbc5b | 1 | 1 |
| 19 | 0x7fbc61 | 0x7fbcb9 | 2 | 2 |
| 20 | 0x7fbc0a | 0x7fbc1c | 1 | 1 |
| 21 | 0x7fbc1f | 0x7fbc1f | 2 | 2 |
| 22 | 0x7fbc1f | 0x7fbc1f | 1 | 1 |
| 23 | 0x7fbc21 | 0x7fbc23 | 1 | 1 |
| 24 | 0x7fbc26 | 0x7fbc26 | 2 | 2 |
| 25 | 0x7fbc26 | 0x7fbc26 | 1 | 1 |
| 26 | 0x7fbcbb | 0x7fbd0b | 3 | 0 |
| 27 | 0x7fbd0c | 0x7fbd15 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_4` | local | 12 |
| `iVar3` | local | 10 |
| `iVar5` | local | 3 |
| `iVar6` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 7 |
| `param_3` | param | 1 |
| `puStack_8` | local | 10 |
| `puVar4` | local | 9 |
| `sVar1` | local | 1 |
| `uVar2` | local | 3 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 * |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7fae60, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7f5b10, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000214, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7fb810, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007fbb00["FUN_007fbb00"]
    FUN_004ca5a0_caller["FUN_004ca5a0"]
    FUN_004ca5a0_caller --> FUN_007fbb00
    FUN_007fae60_callee["FUN_007fae60"]
    FUN_007fbb00 -->|"call"| FUN_007fae60_callee
    None_callee[""]
    FUN_007fbb00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007fbb00 --->|"indirect"| None_callee
    FUN_007f5b10_callee["FUN_007f5b10"]
    FUN_007fbb00 -->|"call"| FUN_007f5b10_callee
    None_callee[""]
    FUN_007fbb00 --->|"indirect"| None_callee
    FUN_007fb810_callee["FUN_007fb810"]
    FUN_007fbb00 -->|"call"| FUN_007fb810_callee
    None_callee[""]
    FUN_007fbb00 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ca5a0` | `—` | `0x4ca5a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007fae60` | `—` | `0x7fae60` | `0x7fbb1b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fbb9e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fbbd0` | Yes | No |  |
| `FUN_007f5b10` | `—` | `0x7f5b10` | `0x7fbbe7` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fbcc3` | Yes | No |  |
| `FUN_007fb810` | `—` | `0x7fb810` | `0x7fbcc6` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fbce7` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c28` | `0xc97c28` | .data | 304 |
| `DAT_00c980e8` | `0xc980e8` | .data | 42 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ca943` | FUN_004ca5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8e24b8` | — | — | DATA | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 4 | 0 |
