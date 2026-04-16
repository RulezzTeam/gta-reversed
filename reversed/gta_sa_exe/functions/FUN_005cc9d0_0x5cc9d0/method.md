# Function: `FUN_005cc9d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cc9d0` |
| **Signature** | `undefined FUN_005cc9d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x5cc9d0\n0x5cc9fc"]
    BB1["Block 1\n0x5cc9fe\n0x5cca01"]
    BB2["Block 2\n0x5cca03\n0x5cca09"]
    BB3["Block 3\n0x5cca0c\n0x5cca14"]
    BB4["Block 4\n0x5cca16\n0x5cca19"]
    BB5["Block 5\n0x5cca1b\n0x5cca29"]
    BB6["Block 6\n0x5cca2c\n0x5cca30"]
    BB7["Block 7\n0x5cca81\n0x5cca84"]
    BB8["Block 8\n0x5cca8c\n0x5cca8f"]
    BB9["Block 9\n0x5cca91\n0x5cca95"]
    BB10["Block 10\n0x5cca86\n0x5cca8a"]
    BB11["Block 11\n0x5cca32\n0x5cca38"]
    BB12["Block 12\n0x5cca3b\n0x5cca3b"]
    BB13["Block 13\n0x5cca3f\n0x5cca42"]
    BB14["Block 14\n0x5cca44\n0x5cca4e"]
    BB15["Block 15\n0x5cca51\n0x5cca54"]
    BB16["Block 16\n0x5cca56\n0x5cca59"]
    BB17["Block 17\n0x5cca5b\n0x5cca65"]
    BB18["Block 18\n0x5cca68\n0x5cca6b"]
    BB19["Block 19\n0x5cca6d\n0x5cca71"]
    BB20["Block 20\n0x5cca97\n0x5ccaa2"]
    BB21["Block 21\n0x5cca73\n0x5cca7f"]
    BB22["Block 22\n0x5ccaa5\n0x5ccab1"]
    BB23["Block 23\n0x5ccab4\n0x5ccac6"]
    BB24["Block 24\n0x5ccad7\n0x5ccadd"]
    BB25["Block 25\n0x5ccaea\n0x5ccaea"]
    BB26["Block 26\n0x5ccadf\n0x5ccae8"]
    BB27["Block 27\n0x5ccac8\n0x5ccad5"]
    BB28["Block 28\n0x5ccaef\n0x5ccb21"]
    BB29["Block 29\n0x5ccb23\n0x5ccb2a"]
    BB30["Block 30\n0x5ccb2d\n0x5ccb44"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB18
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB28
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cc9d0 | 0x5cc9fc | 0 | 2 |
| 1 | 0x5cc9fe | 0x5cca01 | 1 | 2 |
| 2 | 0x5cca03 | 0x5cca09 | 2 | 1 |
| 3 | 0x5cca0c | 0x5cca14 | 2 | 2 |
| 4 | 0x5cca16 | 0x5cca19 | 1 | 2 |
| 5 | 0x5cca1b | 0x5cca29 | 1 | 1 |
| 6 | 0x5cca2c | 0x5cca30 | 2 | 2 |
| 7 | 0x5cca81 | 0x5cca84 | 1 | 2 |
| 8 | 0x5cca8c | 0x5cca8f | 1 | 2 |
| 9 | 0x5cca91 | 0x5cca95 | 1 | 1 |
| 10 | 0x5cca86 | 0x5cca8a | 1 | 1 |
| 11 | 0x5cca32 | 0x5cca38 | 1 | 1 |
| 12 | 0x5cca3b | 0x5cca3b | 2 | 1 |
| 13 | 0x5cca3f | 0x5cca42 | 3 | 2 |
| 14 | 0x5cca44 | 0x5cca4e | 1 | 1 |
| 15 | 0x5cca51 | 0x5cca54 | 2 | 2 |
| 16 | 0x5cca56 | 0x5cca59 | 1 | 2 |
| 17 | 0x5cca5b | 0x5cca65 | 2 | 1 |
| 18 | 0x5cca68 | 0x5cca6b | 3 | 2 |
| 19 | 0x5cca6d | 0x5cca71 | 1 | 2 |
| 20 | 0x5cca97 | 0x5ccaa2 | 1 | 1 |
| 21 | 0x5cca73 | 0x5cca7f | 1 | 1 |
| 22 | 0x5ccaa5 | 0x5ccab1 | 2 | 1 |
| 23 | 0x5ccab4 | 0x5ccac6 | 2 | 2 |
| 24 | 0x5ccad7 | 0x5ccadd | 1 | 2 |
| 25 | 0x5ccaea | 0x5ccaea | 1 | 1 |
| 26 | 0x5ccadf | 0x5ccae8 | 1 | 1 |
| 27 | 0x5ccac8 | 0x5ccad5 | 1 | 1 |
| 28 | 0x5ccaef | 0x5ccb21 | 3 | 2 |
| 29 | 0x5ccb23 | 0x5ccb2a | 1 | 1 |
| 30 | 0x5ccb2d | 0x5ccb44 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5cc8c0, 8) |
| call_arg | callee: (ram, 0x5cc950, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000170, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100001b4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5c9350, 8) |
| call_arg | callee: (ram, 0x5cd350, 8) |
| call_arg | callee: (ram, 0x5ccdf0, 8) |
| call_arg | callee: (ram, 0x5c9710, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_005cc9d0["FUN_005cc9d0"]
    FUN_005cccc0_caller["FUN_005cccc0"]
    FUN_005cccc0_caller --> FUN_005cc9d0
    FUN_005cc8c0_callee["FUN_005cc8c0"]
    FUN_005cc9d0 -->|"call"| FUN_005cc8c0_callee
    FUN_005cc950_callee["FUN_005cc950"]
    FUN_005cc9d0 -->|"call"| FUN_005cc950_callee
    None_callee[""]
    FUN_005cc9d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cc9d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cc9d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cc9d0 --->|"indirect"| None_callee
    FUN_005c9350_callee["FUN_005c9350"]
    FUN_005cc9d0 -->|"call"| FUN_005c9350_callee
    FUN_005cd350_callee["FUN_005cd350"]
    FUN_005cc9d0 -->|"call"| FUN_005cd350_callee
    FUN_005ccdf0_callee["FUN_005ccdf0"]
    FUN_005cc9d0 -->|"call"| FUN_005ccdf0_callee
    FUN_005c9710_callee["FUN_005c9710"]
    FUN_005cc9d0 -->|"call"| FUN_005c9710_callee
    None_callee[""]
    FUN_005cc9d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cc9d0 --->|"indirect"| None_callee
    FUN_005ca260_callee["FUN_005ca260"]
    FUN_005cc9d0 -->|"call"| FUN_005ca260_callee
    FUN_005c8e20_callee["FUN_005c8e20"]
    FUN_005cc9d0 -->|"call"| FUN_005c8e20_callee
    FUN_005cae30_callee["FUN_005cae30"]
    FUN_005cc9d0 -->|"call"| FUN_005cae30_callee
    None_callee[""]
    FUN_005cc9d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cc9d0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005cccc0` | `—` | `0x5cccc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005cc8c0` | `—` | `0x5cc8c0` | `0x5cc9da` | No | No |  |
| `FUN_005cc950` | `—` | `0x5cc950` | `0x5cc9e4` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cca27` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cca4c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cca63` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cca7a` | Yes | No |  |
| `FUN_005c9350` | `—` | `0x5c9350` | `0x5cca97` | No | No |  |
| `FUN_005cd350` | `—` | `0x5cd350` | `0x5cca9d` | No | No |  |
| `FUN_005ccdf0` | `—` | `0x5ccdf0` | `0x5ccaac` | No | No |  |
| `FUN_005c9710` | `—` | `0x5c9710` | `0x5ccab5` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5ccad3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5ccae6` | Yes | No |  |
| `FUN_005ca260` | `—` | `0x5ca260` | `0x5ccaea` | No | No |  |
| `FUN_005c8e20` | `—` | `0x5c8e20` | `0x5ccb14` | No | No |  |
| `FUN_005cae30` | `—` | `0x5cae30` | `0x5ccb25` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5ccb31` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5ccb3b` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ccce9` | FUN_005cccc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
