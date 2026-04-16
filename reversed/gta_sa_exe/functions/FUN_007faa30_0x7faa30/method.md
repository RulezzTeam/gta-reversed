# Function: `FUN_007faa30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7faa30` |
| **Signature** | `undefined FUN_007faa30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x7faa30\n0x7faa43"]
    BB1["Block 1\n0x7faa43\n0x7faa43"]
    BB2["Block 2\n0x7faa45\n0x7faa4f"]
    BB3["Block 3\n0x7faa51\n0x7faa5c"]
    BB4["Block 4\n0x7faa5e\n0x7faa63"]
    BB5["Block 5\n0x7faa66\n0x7faa69"]
    BB6["Block 6\n0x7faa6b\n0x7faa77"]
    BB7["Block 7\n0x7faa79\n0x7faa7b"]
    BB8["Block 8\n0x7faa7d\n0x7faa82"]
    BB9["Block 9\n0x7faa84\n0x7faa88"]
    BB10["Block 10\n0x7faa94\n0x7faa96"]
    BB11["Block 11\n0x7fabc1\n0x7fabd5"]
    BB12["Block 12\n0x7fabdf\n0x7fabed"]
    BB13["Block 13\n0x7fabd7\n0x7fabdd"]
    BB14["Block 14\n0x7fabf3\n0x7fac0f"]
    BB15["Block 15\n0x7faade\n0x7faae4"]
    BB16["Block 16\n0x7faa9c\n0x7faaa3"]
    BB17["Block 17\n0x7faaa5\n0x7faaba"]
    BB18["Block 18\n0x7faae8\n0x7faafc"]
    BB19["Block 19\n0x7faabc\n0x7faad2"]
    BB20["Block 20\n0x7fab04\n0x7fab1a"]
    BB21["Block 21\n0x7fabad\n0x7fabc0"]
    BB22["Block 22\n0x7fab20\n0x7fab88"]
    BB23["Block 23\n0x7fab8b\n0x7fab8b"]
    BB24["Block 24\n0x7fab8b\n0x7fab8b"]
    BB25["Block 25\n0x7fab8d\n0x7fab8f"]
    BB26["Block 26\n0x7fab92\n0x7fab92"]
    BB27["Block 27\n0x7fab92\n0x7fab92"]
    BB28["Block 28\n0x7fab94\n0x7fabac"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB8
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB5
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB24
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7faa30 | 0x7faa43 | 0 | 1 |
| 1 | 0x7faa43 | 0x7faa43 | 2 | 2 |
| 2 | 0x7faa45 | 0x7faa4f | 1 | 1 |
| 3 | 0x7faa51 | 0x7faa5c | 1 | 2 |
| 4 | 0x7faa5e | 0x7faa63 | 1 | 1 |
| 5 | 0x7faa66 | 0x7faa69 | 2 | 2 |
| 6 | 0x7faa6b | 0x7faa77 | 1 | 2 |
| 7 | 0x7faa79 | 0x7faa7b | 1 | 1 |
| 8 | 0x7faa7d | 0x7faa82 | 2 | 2 |
| 9 | 0x7faa84 | 0x7faa88 | 1 | 2 |
| 10 | 0x7faa94 | 0x7faa96 | 2 | 2 |
| 11 | 0x7fabc1 | 0x7fabd5 | 1 | 2 |
| 12 | 0x7fabdf | 0x7fabed | 1 | 1 |
| 13 | 0x7fabd7 | 0x7fabdd | 1 | 1 |
| 14 | 0x7fabf3 | 0x7fac0f | 2 | 0 |
| 15 | 0x7faade | 0x7faae4 | 2 | 2 |
| 16 | 0x7faa9c | 0x7faaa3 | 3 | 2 |
| 17 | 0x7faaa5 | 0x7faaba | 1 | 2 |
| 18 | 0x7faae8 | 0x7faafc | 1 | 1 |
| 19 | 0x7faabc | 0x7faad2 | 1 | 1 |
| 20 | 0x7fab04 | 0x7fab1a | 3 | 2 |
| 21 | 0x7fabad | 0x7fabc0 | 1 | 0 |
| 22 | 0x7fab20 | 0x7fab88 | 1 | 1 |
| 23 | 0x7fab8b | 0x7fab8b | 2 | 2 |
| 24 | 0x7fab8b | 0x7fab8b | 1 | 1 |
| 25 | 0x7fab8d | 0x7fab8f | 1 | 1 |
| 26 | 0x7fab92 | 0x7fab92 | 2 | 2 |
| 27 | 0x7fab92 | 0x7fab92 | 1 | 1 |
| 28 | 0x7fab94 | 0x7fabac | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `iVar3` | local | 1 |
| `iVar8` | local | 9 |
| `param_1` | param | 7 |
| `param_2` | param | 1 |
| `piVar2` | local | 4 |
| `piVar7` | local | 13 |
| `uVar4` | local | 1 |
| `uVar5` | local | 3 |
| `uVar6` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000188, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007faa30["FUN_007faa30"]
    FUN_0080e020_caller["FUN_0080e020"]
    FUN_0080e020_caller --> FUN_007faa30
    FUN_007fb480_caller["FUN_007fb480"]
    FUN_007fb480_caller --> FUN_007faa30
    FUN_007641c0_caller["FUN_007641c0"]
    FUN_007641c0_caller --> FUN_007faa30
    FUN_007578c0_caller["FUN_007578c0"]
    FUN_007578c0_caller --> FUN_007faa30
    FUN_007c9680_caller["FUN_007c9680"]
    FUN_007c9680_caller --> FUN_007faa30
    FUN_00763a80_caller["FUN_00763a80"]
    FUN_00763a80_caller --> FUN_007faa30
    None_callee[""]
    FUN_007faa30 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007faa30 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007faa30 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007faa30 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007faa30 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007faa30 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0080e020` | `—` | `0x80e020` |
| `FUN_007fb480` | `—` | `0x7fb480` |
| `FUN_007641c0` | `—` | `0x7641c0` |
| `FUN_007578c0` | `—` | `0x7578c0` |
| `FUN_007c9680` | `—` | `0x7c9680` |
| `FUN_00763a80` | `—` | `0x763a80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7faac9` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7faaf6` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fab12` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fab54` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fabda` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fabed` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c28` | `0xc97c28` | .data | 87 |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7fb58e` | FUN_007fb480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80e108` | FUN_0080e020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80e189` | FUN_0080e020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80e1ec` | FUN_0080e020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x757c1f` | FUN_007578c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x763c29` | FUN_00763a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764374` | FUN_007641c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c9c40` | FUN_007c9680 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 2 | 0 |
