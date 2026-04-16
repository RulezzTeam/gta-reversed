# Function: `FUN_007f8a90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f8a90` |
| **Signature** | `undefined FUN_007f8a90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 47 | **Edges:** 68

```mermaid
flowchart TD
    BB0["Block 0\n0x7f8a90\n0x7f8a9e"]
    BB1["Block 1\n0x7f8d5e\n0x7f8d6a"]
    BB2["Block 2\n0x7f8aa4\n0x7f8ab0"]
    BB3["Block 3\n0x7f8d5e\n0x7f8d6a"]
    BB4["Block 4\n0x7f8ab6\n0x7f8ac6"]
    BB5["Block 5\n0x7f8aca\n0x7f8aca"]
    BB6["Block 6\n0x7f8aca\n0x7f8aca"]
    BB7["Block 7\n0x7f8acc\n0x7f8ad8"]
    BB8["Block 8\n0x7f8ada\n0x7f8ada"]
    BB9["Block 9\n0x7f8adc\n0x7f8ae6"]
    BB10["Block 10\n0x7f8af4\n0x7f8afc"]
    BB11["Block 11\n0x7f8aff\n0x7f8b23"]
    BB12["Block 12\n0x7f8b25\n0x7f8b33"]
    BB13["Block 13\n0x7f8b35\n0x7f8b3f"]
    BB14["Block 14\n0x7f8ae8\n0x7f8af2"]
    BB15["Block 15\n0x7f8b45\n0x7f8b86"]
    BB16["Block 16\n0x7f8b8c\n0x7f8bd1"]
    BB17["Block 17\n0x7f8bd3\n0x7f8bda"]
    BB18["Block 18\n0x7f8bdc\n0x7f8bea"]
    BB19["Block 19\n0x7f8bec\n0x7f8bec"]
    BB20["Block 20\n0x7f8bee\n0x7f8c2c"]
    BB21["Block 21\n0x7f8c2e\n0x7f8c30"]
    BB22["Block 22\n0x7f8c32\n0x7f8c39"]
    BB23["Block 23\n0x7f8c3b\n0x7f8c42"]
    BB24["Block 24\n0x7f8c4b\n0x7f8c4b"]
    BB25["Block 25\n0x7f8c44\n0x7f8c49"]
    BB26["Block 26\n0x7f8c4d\n0x7f8c54"]
    BB27["Block 27\n0x7f8c56\n0x7f8c56"]
    BB28["Block 28\n0x7f8c58\n0x7f8c5a"]
    BB29["Block 29\n0x7f8d5e\n0x7f8d6a"]
    BB30["Block 30\n0x7f8c60\n0x7f8c60"]
    BB31["Block 31\n0x7f8c65\n0x7f8c73"]
    BB32["Block 32\n0x7f8c78\n0x7f8c78"]
    BB33["Block 33\n0x7f8c78\n0x7f8c78"]
    BB34["Block 34\n0x7f8c7a\n0x7f8c93"]
    BB35["Block 35\n0x7f8c95\n0x7f8c9e"]
    BB36["Block 36\n0x7f8c9f\n0x7f8ce4"]
    BB37["Block 37\n0x7f8ce6\n0x7f8ced"]
    BB38["Block 38\n0x7f8cef\n0x7f8cfd"]
    BB39["Block 39\n0x7f8cff\n0x7f8cff"]
    BB40["Block 40\n0x7f8d01\n0x7f8d3f"]
    BB41["Block 41\n0x7f8d41\n0x7f8d43"]
    BB42["Block 42\n0x7f8d45\n0x7f8d4c"]
    BB43["Block 43\n0x7f8d4e\n0x7f8d4e"]
    BB44["Block 44\n0x7f8d53\n0x7f8d5a"]
    BB45["Block 45\n0x7f8d5c\n0x7f8d5c"]
    BB46["Block 46\n0x7f8d5e\n0x7f8d6a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB46
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB46
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB14
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB11
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB31
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB24
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB24
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB24
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB46
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB33
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB36 -->|"branch false"| BB44
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB44
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB40
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB44
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f8a90 | 0x7f8a9e | 0 | 2 |
| 1 | 0x7f8d5e | 0x7f8d6a | 1 | 0 |
| 2 | 0x7f8aa4 | 0x7f8ab0 | 1 | 2 |
| 3 | 0x7f8d5e | 0x7f8d6a | 1 | 0 |
| 4 | 0x7f8ab6 | 0x7f8ac6 | 1 | 1 |
| 5 | 0x7f8aca | 0x7f8aca | 2 | 2 |
| 6 | 0x7f8aca | 0x7f8aca | 1 | 1 |
| 7 | 0x7f8acc | 0x7f8ad8 | 1 | 2 |
| 8 | 0x7f8ada | 0x7f8ada | 1 | 1 |
| 9 | 0x7f8adc | 0x7f8ae6 | 2 | 2 |
| 10 | 0x7f8af4 | 0x7f8afc | 1 | 1 |
| 11 | 0x7f8aff | 0x7f8b23 | 2 | 2 |
| 12 | 0x7f8b25 | 0x7f8b33 | 1 | 2 |
| 13 | 0x7f8b35 | 0x7f8b3f | 2 | 1 |
| 14 | 0x7f8ae8 | 0x7f8af2 | 1 | 1 |
| 15 | 0x7f8b45 | 0x7f8b86 | 2 | 2 |
| 16 | 0x7f8b8c | 0x7f8bd1 | 1 | 2 |
| 17 | 0x7f8bd3 | 0x7f8bda | 1 | 2 |
| 18 | 0x7f8bdc | 0x7f8bea | 1 | 2 |
| 19 | 0x7f8bec | 0x7f8bec | 1 | 1 |
| 20 | 0x7f8bee | 0x7f8c2c | 2 | 2 |
| 21 | 0x7f8c2e | 0x7f8c30 | 1 | 2 |
| 22 | 0x7f8c32 | 0x7f8c39 | 2 | 2 |
| 23 | 0x7f8c3b | 0x7f8c42 | 1 | 2 |
| 24 | 0x7f8c4b | 0x7f8c4b | 5 | 1 |
| 25 | 0x7f8c44 | 0x7f8c49 | 1 | 1 |
| 26 | 0x7f8c4d | 0x7f8c54 | 2 | 2 |
| 27 | 0x7f8c56 | 0x7f8c56 | 1 | 1 |
| 28 | 0x7f8c58 | 0x7f8c5a | 2 | 2 |
| 29 | 0x7f8d5e | 0x7f8d6a | 1 | 0 |
| 30 | 0x7f8c60 | 0x7f8c60 | 1 | 1 |
| 31 | 0x7f8c65 | 0x7f8c73 | 2 | 1 |
| 32 | 0x7f8c78 | 0x7f8c78 | 2 | 2 |
| 33 | 0x7f8c78 | 0x7f8c78 | 1 | 1 |
| 34 | 0x7f8c7a | 0x7f8c93 | 1 | 2 |
| 35 | 0x7f8c95 | 0x7f8c9e | 1 | 0 |
| 36 | 0x7f8c9f | 0x7f8ce4 | 1 | 2 |
| 37 | 0x7f8ce6 | 0x7f8ced | 1 | 2 |
| 38 | 0x7f8cef | 0x7f8cfd | 1 | 2 |
| 39 | 0x7f8cff | 0x7f8cff | 1 | 1 |
| 40 | 0x7f8d01 | 0x7f8d3f | 2 | 2 |
| 41 | 0x7f8d41 | 0x7f8d43 | 1 | 2 |
| 42 | 0x7f8d45 | 0x7f8d4c | 2 | 2 |
| 43 | 0x7f8d4e | 0x7f8d4e | 1 | 1 |
| 44 | 0x7f8d53 | 0x7f8d5a | 5 | 2 |
| 45 | 0x7f8d5c | 0x7f8d5c | 1 | 1 |
| 46 | 0x7f8d5e | 0x7f8d6a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `iVar5` | local | 2 |
| `iVar6` | local | 22 |
| `iVar9` | local | 6 |
| `param_1` | param | 3 |
| `piVar4` | local | 1 |
| `puVar10` | local | 6 |
| `puVar8` | local | 6 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7f7f70, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7f6cb0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4cc970, 8) |
| call_arg | callee: (ram, 0x7f58d0, 8) |
| call_arg | callee: (ram, 0x7fd100, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7fb480, 8) |
| call_arg | callee: (ram, 0x80e020, 8) |
| call_arg | callee: (ram, 0xc980b0, 4) |
| call_arg | callee: (ram, 0x7f7f70, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4cc970, 8) |
| call_arg | callee: (ram, 0x7f58d0, 8) |
| call_arg | callee: (ram, 0x7fd100, 8) |
| call_arg | callee: (unique, 0x17200, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007f8a90["FUN_007f8a90"]
    FUN_0057cd50_caller["FUN_0057cd50"]
    FUN_0057cd50_caller --> FUN_007f8a90
    FUN_005744d0_caller["FUN_005744d0"]
    FUN_005744d0_caller --> FUN_007f8a90
    None_callee[""]
    FUN_007f8a90 --->|"indirect"| None_callee
    FUN_007f7f70_callee["FUN_007f7f70"]
    FUN_007f8a90 -->|"call"| FUN_007f7f70_callee
    None_callee[""]
    FUN_007f8a90 --->|"indirect"| None_callee
    FUN_007f6cb0_callee["FUN_007f6cb0"]
    FUN_007f8a90 -->|"call"| FUN_007f6cb0_callee
    None_callee[""]
    FUN_007f8a90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f8a90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f8a90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f8a90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f8a90 --->|"indirect"| None_callee
    FUN_004cc970_callee["FUN_004cc970"]
    FUN_007f8a90 -->|"call"| FUN_004cc970_callee
    FUN_007f58d0_callee["FUN_007f58d0"]
    FUN_007f8a90 -->|"call"| FUN_007f58d0_callee
    FUN_007fd100_callee["FUN_007fd100"]
    FUN_007f8a90 -->|"call"| FUN_007fd100_callee
    None_callee[""]
    FUN_007f8a90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f8a90 --->|"indirect"| None_callee
    FUN_007fb480_callee["FUN_007fb480"]
    FUN_007f8a90 -->|"call"| FUN_007fb480_callee
    FUN_0080e020_callee["FUN_0080e020"]
    FUN_007f8a90 -->|"call"| FUN_0080e020_callee
    None_callee[""]
    FUN_007f8a90 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057cd50` | `—` | `0x57cd50` |
| `FUN_005744d0` | `—` | `0x5744d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f8b1e` | Yes | No |  |
| `FUN_007f7f70` | `—` | `0x7f7f70` | `0x7f8b4a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f8b57` | Yes | No |  |
| `FUN_007f6cb0` | `—` | `0x7f6cb0` | `0x7f8b6c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f8b81` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f8b9b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f8ba9` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f8bb9` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f8bc7` | Yes | No |  |
| `FUN_004cc970` | `—` | `0x4cc970` | `0x7f8bca` | No | No |  |
| `FUN_007f58d0` | `—` | `0x7f58d0` | `0x7f8bd3` | No | No |  |
| `FUN_007fd100` | `—` | `0x7fd100` | `0x7f8bdc` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f8c00` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f8c1a` | Yes | No |  |
| `FUN_007fb480` | `—` | `0x7fb480` | `0x7f8c32` | No | No |  |
| `FUN_0080e020` | `—` | `0x80e020` | `0x7f8c3b` | No | No |  |
| `(ram, 0xc980b0, 4)` | `—` | `(ram, 0xc980b0, 4)` | `0x7f8c56` | Yes | No |  |
| `FUN_007f7f70` | `—` | `0x7f7f70` | `0x7f8c60` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f8c8e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f8cae` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f8cbc` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f8ccc` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f8cda` | Yes | No |  |
| `FUN_004cc970` | `—` | `0x4cc970` | `0x7f8cdd` | No | No |  |
| `FUN_007f58d0` | `—` | `0x7f58d0` | `0x7f8ce6` | No | No |  |
| `FUN_007fd100` | `—` | `0x7fd100` | `0x7f8cef` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f8d13` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f8d2d` | Yes | No |  |
| `FUN_007fb480` | `—` | `0x7fb480` | `0x7f8d45` | No | No |  |
| `FUN_0080e020` | `—` | `0x80e020` | `0x7f8d4e` | No | No |  |
| `(ram, 0xc980b0, 4)` | `—` | `(ram, 0xc980b0, 4)` | `0x7f8d5c` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c28` | `0xc97c28` | .data | 118 |
| `DAT_00c97c2c` | `0xc97c2c` | .data | 252 |
| `DAT_00c97c30` | `0xc97c30` | .data | 207 |
| `DAT_00c97c20` | `0xc97c20` | .data | 53 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5744fd` | FUN_005744d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d162` | FUN_0057cd50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d2a6` | FUN_0057cd50 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97c38` | — | FUN_007f8a90 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 15 | 0 |
