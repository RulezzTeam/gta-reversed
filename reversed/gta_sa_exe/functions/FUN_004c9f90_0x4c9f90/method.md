# Function: `FUN_004c9f90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c9f90` |
| **Signature** | `undefined FUN_004c9f90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 49 | **Edges:** 70

```mermaid
flowchart TD
    BB0["Block 0\n0x4c9f90\n0x4c9f9d"]
    BB1["Block 1\n0x4c9f9f\n0x4c9fa5"]
    BB2["Block 2\n0x4c9fa6\n0x4c9fb0"]
    BB3["Block 3\n0x4c9fb3\n0x4c9fba"]
    BB4["Block 4\n0x4c9fbc\n0x4c9fd8"]
    BB5["Block 5\n0x4c9fda\n0x4c9fda"]
    BB6["Block 6\n0x4c9fe2\n0x4c9ff7"]
    BB7["Block 7\n0x4ca0aa\n0x4ca0b4"]
    BB8["Block 8\n0x4ca173\n0x4ca179"]
    BB9["Block 9\n0x4ca187\n0x4ca190"]
    BB10["Block 10\n0x4ca17b\n0x4ca182"]
    BB11["Block 11\n0x4ca0ba\n0x4ca0d3"]
    BB12["Block 12\n0x4ca16a\n0x4ca16e"]
    BB13["Block 13\n0x4ca0d9\n0x4ca0e3"]
    BB14["Block 14\n0x4ca0e6\n0x4ca0e8"]
    BB15["Block 15\n0x4ca26e\n0x4ca277"]
    BB16["Block 16\n0x4ca0f2\n0x4ca128"]
    BB17["Block 17\n0x4ca12e\n0x4ca139"]
    BB18["Block 18\n0x4ca13b\n0x4ca14b"]
    BB19["Block 19\n0x4ca151\n0x4ca153"]
    BB20["Block 20\n0x4ca195\n0x4ca1ca"]
    BB21["Block 21\n0x4ca155\n0x4ca168"]
    BB22["Block 22\n0x4ca1cd\n0x4ca1d3"]
    BB23["Block 23\n0x4ca1ef\n0x4ca1f4"]
    BB24["Block 24\n0x4ca1d5\n0x4ca1db"]
    BB25["Block 25\n0x4ca1dd\n0x4ca1dd"]
    BB26["Block 26\n0x4ca1e1\n0x4ca1e7"]
    BB27["Block 27\n0x4ca1e9\n0x4ca1ed"]
    BB28["Block 28\n0x4ca1f7\n0x4ca200"]
    BB29["Block 29\n0x4ca202\n0x4ca209"]
    BB30["Block 30\n0x4ca20c\n0x4ca212"]
    BB31["Block 31\n0x4c9ffe\n0x4ca016"]
    BB32["Block 32\n0x4ca027\n0x4ca028"]
    BB33["Block 33\n0x4ca018\n0x4ca025"]
    BB34["Block 34\n0x4ca02b\n0x4ca02d"]
    BB35["Block 35\n0x4ca033\n0x4ca037"]
    BB36["Block 36\n0x4ca04c\n0x4ca07f"]
    BB37["Block 37\n0x4ca039\n0x4ca04a"]
    BB38["Block 38\n0x4ca082\n0x4ca084"]
    BB39["Block 39\n0x4ca08a\n0x4ca08f"]
    BB40["Block 40\n0x4ca091\n0x4ca091"]
    BB41["Block 41\n0x4ca095\n0x4ca09b"]
    BB42["Block 42\n0x4ca0a1\n0x4ca0a5"]
    BB43["Block 43\n0x4ca214\n0x4ca237"]
    BB44["Block 44\n0x4ca239\n0x4ca239"]
    BB45["Block 45\n0x4ca240\n0x4ca242"]
    BB46["Block 46\n0x4ca244\n0x4ca244"]
    BB47["Block 47\n0x4ca24b\n0x4ca26d"]
    BB48["Block 48\n0x4ca26e\n0x4ca277"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"switch case"| BB31
    BB6 -->|"switch case"| BB48
    BB6 -->|"switch case"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB16
    BB10 -->|"fallthrough"| BB16
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB48
    BB16 -->|"branch false"| BB28
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB28
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB48
    BB30 -->|"branch true"| BB43
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB48
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB48
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c9f90 | 0x4c9f9d | 0 | 2 |
| 1 | 0x4c9f9f | 0x4c9fa5 | 1 | 0 |
| 2 | 0x4c9fa6 | 0x4c9fb0 | 1 | 1 |
| 3 | 0x4c9fb3 | 0x4c9fba | 2 | 2 |
| 4 | 0x4c9fbc | 0x4c9fd8 | 1 | 2 |
| 5 | 0x4c9fda | 0x4c9fda | 1 | 1 |
| 6 | 0x4c9fe2 | 0x4c9ff7 | 2 | 3 |
| 7 | 0x4ca0aa | 0x4ca0b4 | 1 | 2 |
| 8 | 0x4ca173 | 0x4ca179 | 1 | 2 |
| 9 | 0x4ca187 | 0x4ca190 | 1 | 1 |
| 10 | 0x4ca17b | 0x4ca182 | 1 | 1 |
| 11 | 0x4ca0ba | 0x4ca0d3 | 1 | 2 |
| 12 | 0x4ca16a | 0x4ca16e | 1 | 1 |
| 13 | 0x4ca0d9 | 0x4ca0e3 | 1 | 1 |
| 14 | 0x4ca0e6 | 0x4ca0e8 | 2 | 2 |
| 15 | 0x4ca26e | 0x4ca277 | 1 | 0 |
| 16 | 0x4ca0f2 | 0x4ca128 | 3 | 2 |
| 17 | 0x4ca12e | 0x4ca139 | 1 | 2 |
| 18 | 0x4ca13b | 0x4ca14b | 1 | 1 |
| 19 | 0x4ca151 | 0x4ca153 | 2 | 2 |
| 20 | 0x4ca195 | 0x4ca1ca | 1 | 1 |
| 21 | 0x4ca155 | 0x4ca168 | 1 | 1 |
| 22 | 0x4ca1cd | 0x4ca1d3 | 2 | 2 |
| 23 | 0x4ca1ef | 0x4ca1f4 | 1 | 1 |
| 24 | 0x4ca1d5 | 0x4ca1db | 1 | 2 |
| 25 | 0x4ca1dd | 0x4ca1dd | 1 | 1 |
| 26 | 0x4ca1e1 | 0x4ca1e7 | 2 | 2 |
| 27 | 0x4ca1e9 | 0x4ca1ed | 1 | 1 |
| 28 | 0x4ca1f7 | 0x4ca200 | 4 | 2 |
| 29 | 0x4ca202 | 0x4ca209 | 1 | 1 |
| 30 | 0x4ca20c | 0x4ca212 | 2 | 2 |
| 31 | 0x4c9ffe | 0x4ca016 | 1 | 2 |
| 32 | 0x4ca027 | 0x4ca028 | 1 | 1 |
| 33 | 0x4ca018 | 0x4ca025 | 1 | 1 |
| 34 | 0x4ca02b | 0x4ca02d | 2 | 2 |
| 35 | 0x4ca033 | 0x4ca037 | 1 | 2 |
| 36 | 0x4ca04c | 0x4ca07f | 1 | 1 |
| 37 | 0x4ca039 | 0x4ca04a | 1 | 1 |
| 38 | 0x4ca082 | 0x4ca084 | 2 | 2 |
| 39 | 0x4ca08a | 0x4ca08f | 1 | 2 |
| 40 | 0x4ca091 | 0x4ca091 | 1 | 1 |
| 41 | 0x4ca095 | 0x4ca09b | 2 | 2 |
| 42 | 0x4ca0a1 | 0x4ca0a5 | 1 | 1 |
| 43 | 0x4ca214 | 0x4ca237 | 3 | 2 |
| 44 | 0x4ca239 | 0x4ca239 | 1 | 1 |
| 45 | 0x4ca240 | 0x4ca242 | 2 | 2 |
| 46 | 0x4ca244 | 0x4ca244 | 1 | 1 |
| 47 | 0x4ca24b | 0x4ca26d | 2 | 0 |
| 48 | 0x4ca26e | 0x4ca277 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar9` | local | 20 |
| `iStack_34` | local | 2 |
| `iStack_3c` | local | 2 |
| `iStack_40` | local | 23 |
| `iVar2` | local | 1 |
| `iVar4` | local | 18 |
| `iVar6` | local | 1 |
| `param_2` | param | 24 |
| `param_3` | param | 20 |
| `piStack_18` | local | 14 |
| `piVar7` | local | 4 |
| `puStack_1c` | local | 23 |
| `puVar1` | local | 5 |
| `puVar11` | local | 8 |
| `puVar3` | local | 1 |
| `puVar5` | local | 1 |
| `puVar8` | local | 9 |
| `uStack_10` | local | 6 |
| `uStack_14` | local | 13 |
| `uStack_28` | local | 6 |
| `uStack_38` | local | 21 |
| `uStack_c` | local | 6 |
| `uVar10` | local | 4 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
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
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0xffffffffffffffe4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004c9f90["FUN_004c9f90"]
    FUN_004caea0_caller["FUN_004caea0"]
    FUN_004caea0_caller --> FUN_004c9f90
    None_callee[""]
    FUN_004c9f90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004c9f90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004c9f90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004c9f90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004c9f90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004c9f90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004c9f90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004c9f90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004c9f90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004c9f90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004c9f90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004c9f90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004c9f90 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004caea0` | `—` | `0x4caea0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ca022` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ca028` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ca047` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ca07f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ca0e3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ca0fa` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ca11c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ca14b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ca165` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ca16b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ca1ca` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ca1f4` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ca209` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c28` | `0xc97c28` | .data | 291 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cb06b` | FUN_004caea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f73c5` | FUN_007f72e0 | — | DATA | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 2 | 0 |
