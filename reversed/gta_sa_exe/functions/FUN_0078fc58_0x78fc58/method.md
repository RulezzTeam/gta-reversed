# Function: `FUN_0078fc58`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78fc58` |
| **Signature** | `undefined FUN_0078fc58(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x78fc58\n0x78fc69"]
    BB1["Block 1\n0x78fc71\n0x78fc83"]
    BB2["Block 2\n0x78fc89\n0x78fc9a"]
    BB3["Block 3\n0x78fcab\n0x78fcb4"]
    BB4["Block 4\n0x78fcb6\n0x78fcb8"]
    BB5["Block 5\n0x78fcba\n0x78fcc3"]
    BB6["Block 6\n0x78fcc5\n0x78fce4"]
    BB7["Block 7\n0x78fce9\n0x78fcf2"]
    BB8["Block 8\n0x78fcf4\n0x78fd05"]
    BB9["Block 9\n0x78fd07\n0x78fd0f"]
    BB10["Block 10\n0x78fd14\n0x78fd1d"]
    BB11["Block 11\n0x78fd1f\n0x78fd51"]
    BB12["Block 12\n0x78fd53\n0x78fd5c"]
    BB13["Block 13\n0x78fd5e\n0x78fda5"]
    BB14["Block 14\n0x78fda8\n0x78fda8"]
    BB15["Block 15\n0x78fc9c\n0x78fca6"]
    BB16["Block 16\n0x78fda9\n0x78fdab"]
    BB17["Block 17\n0x78fdb0\n0x78fdb9"]
    BB18["Block 18\n0x78fdbf\n0x78fdc8"]
    BB19["Block 19\n0x78fdce\n0x78fdf4"]
    BB20["Block 20\n0x78fe02\n0x78fe10"]
    BB21["Block 21\n0x78fe12\n0x78fe12"]
    BB22["Block 22\n0x78fe15\n0x78fe23"]
    BB23["Block 23\n0x78fe25\n0x78fe25"]
    BB24["Block 24\n0x78fe28\n0x78fe33"]
    BB25["Block 25\n0x78fe35\n0x78fe3b"]
    BB26["Block 26\n0x78fe3d\n0x78fe3d"]
    BB27["Block 27\n0x78fe3f\n0x78fe5a"]
    BB28["Block 28\n0x78fe5c\n0x78fe5c"]
    BB29["Block 29\n0x78fe5e\n0x78fe65"]
    BB30["Block 30\n0x78fe67\n0x78fe67"]
    BB31["Block 31\n0x78fe69\n0x78fe72"]
    BB32["Block 32\n0x78fe74\n0x78fe7a"]
    BB33["Block 33\n0x78fe7c\n0x78fe81"]
    BB34["Block 34\n0x78fe84\n0x78feaf"]
    BB35["Block 35\n0x78feb1\n0x78feba"]
    BB36["Block 36\n0x78fec2\n0x78fec6"]
    BB0 -->|"branch false"| BB36
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB35
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB16
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB16
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB35
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB35
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB27
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB20
    BB25 -->|"branch false"| BB35
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB32
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB35
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB32
    BB29 -->|"branch false"| BB35
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB34
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78fc58 | 0x78fc69 | 0 | 2 |
| 1 | 0x78fc71 | 0x78fc83 | 2 | 2 |
| 2 | 0x78fc89 | 0x78fc9a | 1 | 2 |
| 3 | 0x78fcab | 0x78fcb4 | 1 | 2 |
| 4 | 0x78fcb6 | 0x78fcb8 | 1 | 1 |
| 5 | 0x78fcba | 0x78fcc3 | 1 | 2 |
| 6 | 0x78fcc5 | 0x78fce4 | 1 | 1 |
| 7 | 0x78fce9 | 0x78fcf2 | 1 | 2 |
| 8 | 0x78fcf4 | 0x78fd05 | 1 | 1 |
| 9 | 0x78fd07 | 0x78fd0f | 2 | 1 |
| 10 | 0x78fd14 | 0x78fd1d | 1 | 2 |
| 11 | 0x78fd1f | 0x78fd51 | 1 | 1 |
| 12 | 0x78fd53 | 0x78fd5c | 1 | 2 |
| 13 | 0x78fd5e | 0x78fda5 | 1 | 1 |
| 14 | 0x78fda8 | 0x78fda8 | 2 | 1 |
| 15 | 0x78fc9c | 0x78fca6 | 1 | 1 |
| 16 | 0x78fda9 | 0x78fdab | 4 | 1 |
| 17 | 0x78fdb0 | 0x78fdb9 | 2 | 2 |
| 18 | 0x78fdbf | 0x78fdc8 | 1 | 2 |
| 19 | 0x78fdce | 0x78fdf4 | 1 | 2 |
| 20 | 0x78fe02 | 0x78fe10 | 2 | 2 |
| 21 | 0x78fe12 | 0x78fe12 | 1 | 1 |
| 22 | 0x78fe15 | 0x78fe23 | 2 | 2 |
| 23 | 0x78fe25 | 0x78fe25 | 1 | 1 |
| 24 | 0x78fe28 | 0x78fe33 | 2 | 2 |
| 25 | 0x78fe35 | 0x78fe3b | 1 | 2 |
| 26 | 0x78fe3d | 0x78fe3d | 1 | 2 |
| 27 | 0x78fe3f | 0x78fe5a | 2 | 2 |
| 28 | 0x78fe5c | 0x78fe5c | 1 | 2 |
| 29 | 0x78fe5e | 0x78fe65 | 1 | 2 |
| 30 | 0x78fe67 | 0x78fe67 | 1 | 2 |
| 31 | 0x78fe69 | 0x78fe72 | 1 | 2 |
| 32 | 0x78fe74 | 0x78fe7a | 4 | 2 |
| 33 | 0x78fe7c | 0x78fe81 | 1 | 1 |
| 34 | 0x78fe84 | 0x78feaf | 2 | 2 |
| 35 | 0x78feb1 | 0x78feba | 9 | 2 |
| 36 | 0x78fec2 | 0x78fec6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar6` | local | 10 |
| `in_ECX` | local | 1 |
| `piStack_10` | local | 28 |
| `piStack_14` | local | 28 |
| `piStack_1c` | local | 31 |
| `piVar1` | local | 8 |
| `piVar3` | local | 4 |
| `puStack_20` | local | 26 |
| `puStack_24` | local | 28 |
| `puVar2` | local | 1 |
| `uStack_18` | local | 31 |
| `uStack_8` | local | 42 |
| `uStack_c` | local | 25 |
| `uVar4` | local | 1 |
| `uVar5` | local | 1 |
| `uVar7` | local | 11 |
| `uVar8` | local | 1 |
| `uVar9` | local | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x785538, 8) |
| call_arg | callee: (ram, 0x78557b, 8) |
| call_arg | callee: (ram, 0x78558d, 8) |
| call_arg | callee: (ram, 0x785569, 8) |
| call_arg | callee: (ram, 0x7892a0, 8) |
| call_arg | callee: (ram, 0x7855b1, 8) |
| call_arg | callee: (ram, 0x7892a0, 8) |
| call_arg | callee: (ram, 0x7855c3, 8) |
| call_arg | callee: (ram, 0x7892a0, 8) |
| call_arg | callee: (ram, 0x7892a0, 8) |
| call_arg | callee: (ram, 0x7855d5, 8) |
| call_arg | callee: (ram, 0x7892a0, 8) |
| call_arg | callee: (ram, 0x7892a0, 8) |
| call_arg | callee: (ram, 0x7892a0, 8) |
| call_arg | callee: (ram, 0x7892a0, 8) |
| call_arg | callee: (ram, 0x7855c3, 8) |
| call_arg | callee: (ram, 0x785609, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0078fc58["FUN_0078fc58"]
    FUN_00791f82_caller["FUN_00791f82"]
    FUN_00791f82_caller --> FUN_0078fc58
    FUN_00785538_callee["FUN_00785538"]
    FUN_0078fc58 -->|"call"| FUN_00785538_callee
    FUN_0078557b_callee["FUN_0078557b"]
    FUN_0078fc58 -->|"call"| FUN_0078557b_callee
    FUN_0078558d_callee["FUN_0078558d"]
    FUN_0078fc58 -->|"call"| FUN_0078558d_callee
    FUN_00785569_callee["FUN_00785569"]
    FUN_0078fc58 -->|"call"| FUN_00785569_callee
    FUN_007892a0_callee["FUN_007892a0"]
    FUN_0078fc58 -->|"call"| FUN_007892a0_callee
    FUN_007855b1_callee["FUN_007855b1"]
    FUN_0078fc58 -->|"call"| FUN_007855b1_callee
    FUN_007892a0_callee["FUN_007892a0"]
    FUN_0078fc58 -->|"call"| FUN_007892a0_callee
    FUN_007855c3_callee["FUN_007855c3"]
    FUN_0078fc58 -->|"call"| FUN_007855c3_callee
    FUN_007892a0_callee["FUN_007892a0"]
    FUN_0078fc58 -->|"call"| FUN_007892a0_callee
    FUN_007892a0_callee["FUN_007892a0"]
    FUN_0078fc58 -->|"call"| FUN_007892a0_callee
    FUN_007855d5_callee["FUN_007855d5"]
    FUN_0078fc58 -->|"call"| FUN_007855d5_callee
    FUN_007892a0_callee["FUN_007892a0"]
    FUN_0078fc58 -->|"call"| FUN_007892a0_callee
    FUN_007892a0_callee["FUN_007892a0"]
    FUN_0078fc58 -->|"call"| FUN_007892a0_callee
    FUN_007892a0_callee["FUN_007892a0"]
    FUN_0078fc58 -->|"call"| FUN_007892a0_callee
    FUN_007892a0_callee["FUN_007892a0"]
    FUN_0078fc58 -->|"call"| FUN_007892a0_callee
    FUN_007855c3_callee["FUN_007855c3"]
    FUN_0078fc58 -->|"call"| FUN_007855c3_callee
    FUN_00785609_callee["FUN_00785609"]
    FUN_0078fc58 -->|"call"| FUN_00785609_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00791f82` | `—` | `0x791f82` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00785538` | `—` | `0x785538` | `0x78fc7c` | No | No |  |
| `FUN_0078557b` | `—` | `0x78557b` | `0x78fc93` | No | No |  |
| `FUN_0078558d` | `—` | `0x78558d` | `0x78fcad` | No | No |  |
| `FUN_00785569` | `—` | `0x785569` | `0x78fcbc` | No | No |  |
| `FUN_007892a0` | `—` | `0x7892a0` | `0x78fcd5` | No | No |  |
| `FUN_007855b1` | `—` | `0x7855b1` | `0x78fceb` | No | No |  |
| `FUN_007892a0` | `—` | `0x7892a0` | `0x78fd00` | No | No |  |
| `FUN_007855c3` | `—` | `0x7855c3` | `0x78fd16` | No | No |  |
| `FUN_007892a0` | `—` | `0x7892a0` | `0x78fd2b` | No | No |  |
| `FUN_007892a0` | `—` | `0x7892a0` | `0x78fd3c` | No | No |  |
| `FUN_007855d5` | `—` | `0x7855d5` | `0x78fd55` | No | No |  |
| `FUN_007892a0` | `—` | `0x7892a0` | `0x78fd6a` | No | No |  |
| `FUN_007892a0` | `—` | `0x7892a0` | `0x78fd7b` | No | No |  |
| `FUN_007892a0` | `—` | `0x7892a0` | `0x78fd93` | No | No |  |
| `FUN_007892a0` | `—` | `0x7892a0` | `0x78fdab` | No | No |  |
| `FUN_007855c3` | `—` | `0x7855c3` | `0x78fdb2` | No | No |  |
| `FUN_00785609` | `—` | `0x785609` | `0x78fdc1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x792064` | FUN_00791f82 | — | UNCONDITIONAL_CALL | Yes | Yes |
