# Function: `FUN_004b4ac0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b4ac0` |
| **Signature** | `undefined FUN_004b4ac0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 65 | **Edges:** 95

```mermaid
flowchart TD
    BB0["Block 0\n0x4b4ac0\n0x4b4ada"]
    BB1["Block 1\n0x4b4adc\n0x4b4aed"]
    BB2["Block 2\n0x4b4af2\n0x4b4b08"]
    BB3["Block 3\n0x4b4b31\n0x4b4b33"]
    BB4["Block 4\n0x4b4b41\n0x4b4b41"]
    BB5["Block 5\n0x4b4b35\n0x4b4b3f"]
    BB6["Block 6\n0x4b4b0a\n0x4b4b0c"]
    BB7["Block 7\n0x4b4b1a\n0x4b4b1a"]
    BB8["Block 8\n0x4b4b0e\n0x4b4b18"]
    BB9["Block 9\n0x4b4b1d\n0x4b4b2f"]
    BB10["Block 10\n0x4b4b44\n0x4b4b5f"]
    BB11["Block 11\n0x4b4b6d\n0x4b4b71"]
    BB12["Block 12\n0x4b4b61\n0x4b4b6b"]
    BB13["Block 13\n0x4b4b74\n0x4b4b7e"]
    BB14["Block 14\n0x4b4b84\n0x4b4b88"]
    BB15["Block 15\n0x4b4b8e\n0x4b4bd8"]
    BB16["Block 16\n0x4b4bda\n0x4b4bda"]
    BB17["Block 17\n0x4b4bdd\n0x4b4bfb"]
    BB18["Block 18\n0x4b4c16\n0x4b4c24"]
    BB19["Block 19\n0x4b4bfd\n0x4b4c14"]
    BB20["Block 20\n0x4b4c27\n0x4b4c41"]
    BB21["Block 21\n0x4b4c43\n0x4b4c46"]
    BB22["Block 22\n0x4b4c48\n0x4b4c48"]
    BB23["Block 23\n0x4b4c4d\n0x4b4c64"]
    BB24["Block 24\n0x4b4c6b\n0x4b4c6b"]
    BB25["Block 25\n0x4b4c66\n0x4b4c69"]
    BB26["Block 26\n0x4b4c6e\n0x4b4c8c"]
    BB27["Block 27\n0x4b4c92\n0x4b4c9a"]
    BB28["Block 28\n0x4b4c9c\n0x4b4c9c"]
    BB29["Block 29\n0x4b4c9f\n0x4b4ca7"]
    BB30["Block 30\n0x4b4cae\n0x4b4cae"]
    BB31["Block 31\n0x4b4ca9\n0x4b4cac"]
    BB32["Block 32\n0x4b4cb1\n0x4b4cc6"]
    BB33["Block 33\n0x4b4d38\n0x4b4d51"]
    BB34["Block 34\n0x4b4d53\n0x4b4d5b"]
    BB35["Block 35\n0x4b4d5d\n0x4b4d5d"]
    BB36["Block 36\n0x4b4d60\n0x4b4d68"]
    BB37["Block 37\n0x4b4d6f\n0x4b4d6f"]
    BB38["Block 38\n0x4b4d6a\n0x4b4d6d"]
    BB39["Block 39\n0x4b4d72\n0x4b4d87"]
    BB40["Block 40\n0x4b4d8d\n0x4b4d92"]
    BB41["Block 41\n0x4b4db1\n0x4b4dc3"]
    BB42["Block 42\n0x4b4d94\n0x4b4daf"]
    BB43["Block 43\n0x4b4dc6\n0x4b4ddf"]
    BB44["Block 44\n0x4b4de1\n0x4b4de9"]
    BB45["Block 45\n0x4b4deb\n0x4b4deb"]
    BB46["Block 46\n0x4b4dee\n0x4b4df6"]
    BB47["Block 47\n0x4b4dfd\n0x4b4dfd"]
    BB48["Block 48\n0x4b4df8\n0x4b4dfb"]
    BB49["Block 49\n0x4b4e00\n0x4b4e15"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"fallthrough"| BB10
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB33
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB33 -->|"branch false"| BB40
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    MORE["... 15 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b4ac0 | 0x4b4ada | 0 | 2 |
| 1 | 0x4b4adc | 0x4b4aed | 1 | 1 |
| 2 | 0x4b4af2 | 0x4b4b08 | 2 | 2 |
| 3 | 0x4b4b31 | 0x4b4b33 | 1 | 2 |
| 4 | 0x4b4b41 | 0x4b4b41 | 1 | 1 |
| 5 | 0x4b4b35 | 0x4b4b3f | 1 | 1 |
| 6 | 0x4b4b0a | 0x4b4b0c | 1 | 2 |
| 7 | 0x4b4b1a | 0x4b4b1a | 1 | 1 |
| 8 | 0x4b4b0e | 0x4b4b18 | 1 | 1 |
| 9 | 0x4b4b1d | 0x4b4b2f | 2 | 1 |
| 10 | 0x4b4b44 | 0x4b4b5f | 3 | 2 |
| 11 | 0x4b4b6d | 0x4b4b71 | 1 | 1 |
| 12 | 0x4b4b61 | 0x4b4b6b | 1 | 1 |
| 13 | 0x4b4b74 | 0x4b4b7e | 2 | 2 |
| 14 | 0x4b4b84 | 0x4b4b88 | 1 | 2 |
| 15 | 0x4b4b8e | 0x4b4bd8 | 1 | 2 |
| 16 | 0x4b4bda | 0x4b4bda | 1 | 1 |
| 17 | 0x4b4bdd | 0x4b4bfb | 2 | 2 |
| 18 | 0x4b4c16 | 0x4b4c24 | 1 | 1 |
| 19 | 0x4b4bfd | 0x4b4c14 | 1 | 1 |
| 20 | 0x4b4c27 | 0x4b4c41 | 4 | 2 |
| 21 | 0x4b4c43 | 0x4b4c46 | 1 | 2 |
| 22 | 0x4b4c48 | 0x4b4c48 | 2 | 1 |
| 23 | 0x4b4c4d | 0x4b4c64 | 2 | 2 |
| 24 | 0x4b4c6b | 0x4b4c6b | 1 | 1 |
| 25 | 0x4b4c66 | 0x4b4c69 | 1 | 1 |
| 26 | 0x4b4c6e | 0x4b4c8c | 2 | 2 |
| 27 | 0x4b4c92 | 0x4b4c9a | 1 | 2 |
| 28 | 0x4b4c9c | 0x4b4c9c | 1 | 1 |
| 29 | 0x4b4c9f | 0x4b4ca7 | 2 | 2 |
| 30 | 0x4b4cae | 0x4b4cae | 1 | 1 |
| 31 | 0x4b4ca9 | 0x4b4cac | 1 | 1 |
| 32 | 0x4b4cb1 | 0x4b4cc6 | 2 | 2 |
| 33 | 0x4b4d38 | 0x4b4d51 | 2 | 2 |
| 34 | 0x4b4d53 | 0x4b4d5b | 1 | 2 |
| 35 | 0x4b4d5d | 0x4b4d5d | 1 | 1 |
| 36 | 0x4b4d60 | 0x4b4d68 | 2 | 2 |
| 37 | 0x4b4d6f | 0x4b4d6f | 1 | 1 |
| 38 | 0x4b4d6a | 0x4b4d6d | 1 | 1 |
| 39 | 0x4b4d72 | 0x4b4d87 | 2 | 2 |
| 40 | 0x4b4d8d | 0x4b4d92 | 2 | 2 |
| 41 | 0x4b4db1 | 0x4b4dc3 | 1 | 1 |
| 42 | 0x4b4d94 | 0x4b4daf | 1 | 1 |
| 43 | 0x4b4dc6 | 0x4b4ddf | 2 | 2 |
| 44 | 0x4b4de1 | 0x4b4de9 | 1 | 2 |
| 45 | 0x4b4deb | 0x4b4deb | 1 | 1 |
| 46 | 0x4b4dee | 0x4b4df6 | 2 | 2 |
| 47 | 0x4b4dfd | 0x4b4dfd | 1 | 1 |
| 48 | 0x4b4df8 | 0x4b4dfb | 1 | 1 |
| 49 | 0x4b4e00 | 0x4b4e15 | 2 | 2 |
| 50 | 0x4b4e17 | 0x4b4e32 | 2 | 2 |
| 51 | 0x4b4e6e | 0x4b4e7a | 1 | 0 |
| 52 | 0x4b4e34 | 0x4b4e37 | 3 | 1 |
| 53 | 0x4b4cc8 | 0x4b4ccc | 1 | 2 |
| 54 | 0x4b4cd2 | 0x4b4ceb | 1 | 2 |
| 55 | 0x4b4ced | 0x4b4cf5 | 1 | 2 |
| 56 | 0x4b4cf7 | 0x4b4cf7 | 1 | 1 |
| 57 | 0x4b4cfa | 0x4b4d02 | 2 | 2 |
| 58 | 0x4b4d09 | 0x4b4d09 | 1 | 1 |
| 59 | 0x4b4d04 | 0x4b4d07 | 1 | 1 |
| 60 | 0x4b4d0c | 0x4b4d21 | 2 | 2 |
| 61 | 0x4b4d27 | 0x4b4d33 | 2 | 1 |
| 62 | 0x4b4e3d | 0x4b4e59 | 4 | 2 |
| 63 | 0x4b4e5b | 0x4b4e61 | 1 | 1 |
| 64 | 0x4b4e63 | 0x4b4e7a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar5` | local | 8 |
| `fStack_8` | local | 26 |
| `fVar2` | local | 2 |
| `fVar3` | local | 1 |
| `fVar9` | local | 7 |
| `iStack_10` | local | 18 |
| `iStack_14` | local | 18 |
| `iStack_18` | local | 18 |
| `iVar1` | local | 2 |
| `iVar7` | local | 19 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar8` | local | 3 |
| `piVar6` | local | 16 |
| `uStack_1c` | local | 27 |
| `uVar4` | local | 1 |
| `unaff_EBX` | local | 1 |
| `unaff_retaddr` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5df910, 8) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (ram, 0x53cb50, 8) |
| call_arg | callee: (const, 0x66, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x59b020, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x56a490, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x56a490, 8) |
| call_arg | callee: (ram, 0x4241c0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x56a490, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_004b4ac0["FUN_004b4ac0"]
    FUN_004b9ff7_caller["FUN_004b9ff7"]
    FUN_004b9ff7_caller --> FUN_004b4ac0
    FUN_005df910_callee["FUN_005df910"]
    FUN_004b4ac0 -->|"call"| FUN_005df910_callee
    None_callee[""]
    FUN_004b4ac0 -->|"call"| None_callee
    FUN_0053cb50_callee["FUN_0053cb50"]
    FUN_004b4ac0 -->|"call"| FUN_0053cb50_callee
    None_callee[""]
    FUN_004b4ac0 -->|"call"| None_callee
    FUN_0059b020_callee["FUN_0059b020"]
    FUN_004b4ac0 -->|"call"| FUN_0059b020_callee
    None_callee[""]
    FUN_004b4ac0 --->|"indirect"| None_callee
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_004b4ac0 -->|"call"| FUN_0056a490_callee
    None_callee[""]
    FUN_004b4ac0 --->|"indirect"| None_callee
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_004b4ac0 -->|"call"| FUN_0056a490_callee
    FUN_004241c0_callee["FUN_004241c0"]
    FUN_004b4ac0 -->|"call"| FUN_004241c0_callee
    None_callee[""]
    FUN_004b4ac0 --->|"indirect"| None_callee
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_004b4ac0 -->|"call"| FUN_0056a490_callee
    None_callee[""]
    FUN_004b4ac0 --->|"indirect"| None_callee
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_004b4ac0 -->|"call"| FUN_0056a490_callee
    FUN_005e0820_callee["FUN_005e0820"]
    FUN_004b4ac0 -->|"call"| FUN_005e0820_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_004b4ac0 -->|"call"| FUN_00571a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b9ff7` | `—` | `0x4b9ff7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df910` | `—` | `0x5df910` | `0x4b4aed` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x4b4b16` | No | No |  |
| `FUN_0053cb50` | `—` | `0x53cb50` | `0x4b4b27` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x4b4b3d` | No | No |  |
| `FUN_0059b020` | `—` | `0x59b020` | `0x4b4b66` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b4c87` | Yes | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x4b4cbc` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b4ce6` | Yes | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x4b4d17` | No | No |  |
| `FUN_004241c0` | `—` | `0x4241c0` | `0x4b4d2e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b4d4c` | Yes | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x4b4d7d` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b4dda` | Yes | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x4b4e0b` | No | No |  |
| `FUN_005e0820` | `—` | `0x5e0820` | `0x4b4e27` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x4b4e5c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ba3b2` | FUN_004b9ff7 | — | UNCONDITIONAL_CALL | Yes | Yes |
