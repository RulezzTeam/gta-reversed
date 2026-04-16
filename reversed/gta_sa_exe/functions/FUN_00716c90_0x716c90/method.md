# Function: `FUN_00716c90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x716c90` |
| **Signature** | `undefined FUN_00716c90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 58 | **Edges:** 88

```mermaid
flowchart TD
    BB0["Block 0\n0x716c90\n0x716ca4"]
    BB1["Block 1\n0x716caa\n0x716cb1"]
    BB2["Block 2\n0x716cb7\n0x716cc6"]
    BB3["Block 3\n0x716ccc\n0x716ce3"]
    BB4["Block 4\n0x716ce5\n0x716cec"]
    BB5["Block 5\n0x716d17\n0x716d32"]
    BB6["Block 6\n0x716d34\n0x716d34"]
    BB7["Block 7\n0x716cee\n0x716d09"]
    BB8["Block 8\n0x716d0b\n0x716d15"]
    BB9["Block 9\n0x716d3e\n0x716d4f"]
    BB10["Block 10\n0x716d5f\n0x716d70"]
    BB11["Block 11\n0x716d72\n0x716de7"]
    BB12["Block 12\n0x716de9\n0x716ded"]
    BB13["Block 13\n0x716def\n0x716e01"]
    BB14["Block 14\n0x716e03\n0x716e03"]
    BB15["Block 15\n0x716e07\n0x716e1a"]
    BB16["Block 16\n0x716e1c\n0x716e20"]
    BB17["Block 17\n0x716e22\n0x716e2d"]
    BB18["Block 18\n0x716e30\n0x716e38"]
    BB19["Block 19\n0x716e3e\n0x716ece"]
    BB20["Block 20\n0x716ed3\n0x716ed7"]
    BB21["Block 21\n0x716f0e\n0x716f11"]
    BB22["Block 22\n0x716f13\n0x716f4f"]
    BB23["Block 23\n0x716f54\n0x716f57"]
    BB24["Block 24\n0x716f59\n0x716f95"]
    BB25["Block 25\n0x716f97\n0x716f9a"]
    BB26["Block 26\n0x716f9c\n0x716fcc"]
    BB27["Block 27\n0x716ed9\n0x716f09"]
    BB28["Block 28\n0x716fd0\n0x716fd0"]
    BB29["Block 29\n0x716fdc\n0x717021"]
    BB30["Block 30\n0x717023\n0x717037"]
    BB31["Block 31\n0x717039\n0x717043"]
    BB32["Block 32\n0x717048\n0x717048"]
    BB33["Block 33\n0x71704a\n0x717053"]
    BB34["Block 34\n0x717065\n0x717073"]
    BB35["Block 35\n0x717079\n0x71707b"]
    BB36["Block 36\n0x71707d\n0x717091"]
    BB37["Block 37\n0x717093\n0x71709d"]
    BB38["Block 38\n0x716b10\n0x7170ae"]
    BB39["Block 39\n0x716b2a\n0x716b31"]
    BB40["Block 40\n0x716b38\n0x716b38"]
    BB41["Block 41\n0x716b33\n0x716b36"]
    BB42["Block 42\n0x716b3d\n0x716b77"]
    BB43["Block 43\n0x716b80\n0x716b9c"]
    BB44["Block 44\n0x716c64\n0x716c74"]
    BB45["Block 45\n0x716ba2\n0x716be5"]
    BB46["Block 46\n0x716c32\n0x716c52"]
    BB47["Block 47\n0x716c54\n0x716c62"]
    BB48["Block 48\n0x716be7\n0x716c06"]
    BB49["Block 49\n0x716c08\n0x716c10"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB34
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB27
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB29
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB29
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB20
    BB34 -->|"branch false"| BB18
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch true"| BB47
    BB48 -->|"branch true"| BB49
    MORE["... 8 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x716c90 | 0x716ca4 | 0 | 2 |
| 1 | 0x716caa | 0x716cb1 | 1 | 2 |
| 2 | 0x716cb7 | 0x716cc6 | 1 | 2 |
| 3 | 0x716ccc | 0x716ce3 | 1 | 2 |
| 4 | 0x716ce5 | 0x716cec | 1 | 2 |
| 5 | 0x716d17 | 0x716d32 | 2 | 2 |
| 6 | 0x716d34 | 0x716d34 | 1 | 1 |
| 7 | 0x716cee | 0x716d09 | 1 | 2 |
| 8 | 0x716d0b | 0x716d15 | 1 | 1 |
| 9 | 0x716d3e | 0x716d4f | 4 | 2 |
| 10 | 0x716d5f | 0x716d70 | 1 | 2 |
| 11 | 0x716d72 | 0x716de7 | 1 | 2 |
| 12 | 0x716de9 | 0x716ded | 1 | 1 |
| 13 | 0x716def | 0x716e01 | 2 | 2 |
| 14 | 0x716e03 | 0x716e03 | 1 | 1 |
| 15 | 0x716e07 | 0x716e1a | 2 | 2 |
| 16 | 0x716e1c | 0x716e20 | 1 | 1 |
| 17 | 0x716e22 | 0x716e2d | 2 | 1 |
| 18 | 0x716e30 | 0x716e38 | 2 | 2 |
| 19 | 0x716e3e | 0x716ece | 1 | 1 |
| 20 | 0x716ed3 | 0x716ed7 | 2 | 2 |
| 21 | 0x716f0e | 0x716f11 | 1 | 2 |
| 22 | 0x716f13 | 0x716f4f | 1 | 1 |
| 23 | 0x716f54 | 0x716f57 | 1 | 2 |
| 24 | 0x716f59 | 0x716f95 | 1 | 1 |
| 25 | 0x716f97 | 0x716f9a | 1 | 2 |
| 26 | 0x716f9c | 0x716fcc | 1 | 1 |
| 27 | 0x716ed9 | 0x716f09 | 1 | 1 |
| 28 | 0x716fd0 | 0x716fd0 | 2 | 1 |
| 29 | 0x716fdc | 0x717021 | 4 | 2 |
| 30 | 0x717023 | 0x717037 | 1 | 2 |
| 31 | 0x717039 | 0x717043 | 1 | 1 |
| 32 | 0x717048 | 0x717048 | 2 | 1 |
| 33 | 0x71704a | 0x717053 | 2 | 2 |
| 34 | 0x717065 | 0x717073 | 2 | 2 |
| 35 | 0x717079 | 0x71707b | 1 | 2 |
| 36 | 0x71707d | 0x717091 | 1 | 2 |
| 37 | 0x717093 | 0x71709d | 1 | 1 |
| 38 | 0x716b10 | 0x7170ae | 3 | 2 |
| 39 | 0x716b2a | 0x716b31 | 1 | 2 |
| 40 | 0x716b38 | 0x716b38 | 1 | 1 |
| 41 | 0x716b33 | 0x716b36 | 1 | 1 |
| 42 | 0x716b3d | 0x716b77 | 2 | 1 |
| 43 | 0x716b80 | 0x716b9c | 2 | 2 |
| 44 | 0x716c64 | 0x716c74 | 1 | 1 |
| 45 | 0x716ba2 | 0x716be5 | 1 | 2 |
| 46 | 0x716c32 | 0x716c52 | 1 | 2 |
| 47 | 0x716c54 | 0x716c62 | 1 | 1 |
| 48 | 0x716be7 | 0x716c06 | 1 | 2 |
| 49 | 0x716c08 | 0x716c10 | 1 | 2 |
| 50 | 0x716c1c | 0x716c22 | 1 | 2 |
| 51 | 0x716c24 | 0x716c24 | 1 | 1 |
| 52 | 0x716c29 | 0x716c30 | 2 | 1 |
| 53 | 0x716c12 | 0x716c1a | 1 | 1 |
| 54 | 0x716c77 | 0x716c81 | 6 | 2 |
| 55 | 0x716c89 | 0x716c8c | 2 | 0 |
| 56 | 0x716d51 | 0x716d51 | 1 | 1 |
| 57 | 0x716d5b | 0x716d5e | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar7` | local | 2 |
| `fStack_10` | local | 26 |
| `fStack_14` | local | 26 |
| `fStack_18` | local | 26 |
| `fStack_4` | local | 26 |
| `fStack_4c` | local | 10 |
| `fStack_50` | local | 10 |
| `fStack_54` | local | 10 |
| `fStack_8` | local | 26 |
| `fStack_c` | local | 26 |
| `fVar1` | local | 5 |
| `fVar13` | local | 8 |
| `fVar14` | local | 8 |
| `fVar15` | local | 8 |
| `fVar2` | local | 2 |
| `fVar3` | local | 1 |
| `fVar4` | local | 2 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `iStack_34` | local | 3 |
| `iVar10` | local | 1 |
| `iVar8` | local | 6 |
| `iVar9` | local | 13 |
| `pfVar12` | local | 9 |
| `piVar11` | local | 3 |
| `uStack_38` | local | 3 |
| `uStack_3c` | local | 3 |
| `uStack_40` | local | 3 |
| `uStack_44` | local | 10 |
| `uStack_48` | local | 8 |
| `unaff_EDI` | local | 25 |
| `unaff_ESI` | local | 25 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x713760, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x72ddb0, 8) |
| call_arg | callee: (ram, 0x72ddc0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x50e420, 8) |
| call_arg | callee: (ram, 0x41cc70, 8) |
| call_arg | callee: (ram, 0x700cc0, 8) |
| call_arg | callee: (ram, 0x700d70, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7ef450, 8) |
| call_arg | callee: (ram, 0x7ef6b0, 8) |
| call_arg | callee: (ram, 0x7ef520, 8) |
| call_arg | callee: (ram, 0x7ef450, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00716c90["FUN_00716c90"]
    FUN_0053e170_caller["FUN_0053e170"]
    FUN_0053e170_caller --> FUN_00716c90
    FUN_00713760_callee["FUN_00713760"]
    FUN_00716c90 -->|"call"| FUN_00713760_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00716c90 -->|"call"| FUN_0056e210_callee
    FUN_0072ddb0_callee["FUN_0072ddb0"]
    FUN_00716c90 -->|"call"| FUN_0072ddb0_callee
    FUN_0072ddc0_callee["FUN_0072ddc0"]
    FUN_00716c90 -->|"call"| FUN_0072ddc0_callee
    FUN_0050e420_callee["FUN_0050e420"]
    FUN_00716c90 -->|"call"| FUN_0050e420_callee
    FUN_0041cc70_callee["FUN_0041cc70"]
    FUN_00716c90 -->|"call"| FUN_0041cc70_callee
    thunk_FUN_00409aaa_callee["thunk_FUN_00409aaa"]
    FUN_00716c90 -->|"call"| thunk_FUN_00409aaa_callee
    FUN_00700d70_callee["FUN_00700d70"]
    FUN_00716c90 -->|"call"| FUN_00700d70_callee
    None_callee[""]
    FUN_00716c90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00716c90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00716c90 --->|"indirect"| None_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00716c90 -->|"call"| FUN_00821b40_callee
    FUN_007ef450_callee["FUN_007ef450"]
    FUN_00716c90 -->|"call"| FUN_007ef450_callee
    FUN_007ef6b0_callee["FUN_007ef6b0"]
    FUN_00716c90 -->|"call"| FUN_007ef6b0_callee
    FUN_007ef520_callee["FUN_007ef520"]
    FUN_00716c90 -->|"call"| FUN_007ef520_callee
    FUN_007ef450_callee["FUN_007ef450"]
    FUN_00716c90 -->|"call"| FUN_007ef450_callee
    FUN_007ef6b0_callee["FUN_007ef6b0"]
    FUN_00716c90 -->|"call"| FUN_007ef6b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053e170` | `—` | `0x53e170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00713760` | `—` | `0x713760` | `0x716c6f` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x716cb9` | No | No |  |
| `FUN_0072ddb0` | `—` | `0x72ddb0` | `0x716cdc` | No | No |  |
| `FUN_0072ddc0` | `—` | `0x72ddc0` | `0x716ce5` | No | No |  |
| `FUN_0050e420` | `—` | `0x50e420` | `0x716d80` | No | No |  |
| `FUN_0041cc70` | `—` | `0x41cc70` | `0x716d8f` | No | No |  |
| `thunk_FUN_00409aaa` | `—` | `0x700cc0` | `0x716d94` | No | Yes | FUN_00409aaa |
| `FUN_00700d70` | `—` | `0x700d70` | `0x716d99` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x716da8` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x716dbb` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x716dc7` | Yes | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x716eb4` | No | No |  |
| `FUN_007ef450` | `—` | `0x7ef450` | `0x71702d` | No | No |  |
| `FUN_007ef6b0` | `—` | `0x7ef6b0` | `0x71703b` | No | No |  |
| `FUN_007ef520` | `—` | `0x7ef520` | `0x717043` | No | No |  |
| `FUN_007ef450` | `—` | `0x7ef450` | `0x717087` | No | No |  |
| `FUN_007ef6b0` | `—` | `0x7ef6b0` | `0x717095` | No | No |  |
| `FUN_007ef520` | `—` | `0x7ef520` | `0x71709d` | No | No |  |
| `FUN_00700e00` | `—` | `0x700e00` | `0x7170a2` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c6aa7c` | `0xc6aa7c` | .data | 642 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53e1af` | FUN_0053e170 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc812fc` | — | FUN_00716c90 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
