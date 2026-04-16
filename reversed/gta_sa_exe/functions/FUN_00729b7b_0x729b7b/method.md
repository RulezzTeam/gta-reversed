# Function: `FUN_00729b7b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x729b7b` |
| **Signature** | `undefined FUN_00729b7b(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 68 | **Edges:** 93

```mermaid
flowchart TD
    BB0["Block 0\n0x729b7b\n0x729b7b"]
    BB1["Block 1\n0x729e3e\n0x729e47"]
    BB2["Block 2\n0x72a268\n0x72a26e"]
    BB3["Block 3\n0x729e4d\n0x729e53"]
    BB4["Block 4\n0x72a268\n0x72a26e"]
    BB5["Block 5\n0x729e59\n0x729e61"]
    BB6["Block 6\n0x729e88\n0x729e8b"]
    BB7["Block 7\n0x729e63\n0x729e66"]
    BB8["Block 8\n0x729e69\n0x729e7a"]
    BB9["Block 9\n0x729e8d\n0x729e8d"]
    BB10["Block 10\n0x729e7c\n0x729e86"]
    BB11["Block 11\n0x729e90\n0x729ea1"]
    BB12["Block 12\n0x729ead\n0x729ebe"]
    BB13["Block 13\n0x729ec0\n0x729ec2"]
    BB14["Block 14\n0x729ea3\n0x729eab"]
    BB15["Block 15\n0x729eca\n0x729ee1"]
    BB16["Block 16\n0x729eeb\n0x729f00"]
    BB17["Block 17\n0x729f02\n0x729f02"]
    BB18["Block 18\n0x729ee3\n0x729ee9"]
    BB19["Block 19\n0x729f08\n0x729f33"]
    BB20["Block 20\n0x729f35\n0x729f46"]
    BB21["Block 21\n0x729f54\n0x729f5a"]
    BB22["Block 22\n0x729f48\n0x729f52"]
    BB23["Block 23\n0x729f5e\n0x729f90"]
    BB24["Block 24\n0x729b81\n0x729b96"]
    BB25["Block 25\n0x729d11\n0x729d73"]
    BB26["Block 26\n0x729b9c\n0x729c0e"]
    BB27["Block 27\n0x729c18\n0x729c18"]
    BB28["Block 28\n0x729c10\n0x729c16"]
    BB29["Block 29\n0x729c1e\n0x729c3b"]
    BB30["Block 30\n0x729c45\n0x729c5a"]
    BB31["Block 31\n0x729c5c\n0x729c5c"]
    BB32["Block 32\n0x729c3d\n0x729c43"]
    BB33["Block 33\n0x729c62\n0x729c83"]
    BB34["Block 34\n0x729c95\n0x729ca4"]
    BB35["Block 35\n0x729ca6\n0x729cae"]
    BB36["Block 36\n0x729c85\n0x729c93"]
    BB37["Block 37\n0x729cb2\n0x729cdb"]
    BB38["Block 38\n0x729d79\n0x729d79"]
    BB39["Block 39\n0x729ce8\n0x729cf7"]
    BB40["Block 40\n0x729cf9\n0x729d03"]
    BB41["Block 41\n0x729d7f\n0x729d7f"]
    BB42["Block 42\n0x729d05\n0x729d0f"]
    BB43["Block 43\n0x729d85\n0x729d9c"]
    BB44["Block 44\n0x729da6\n0x729db1"]
    BB45["Block 45\n0x729db3\n0x729db9"]
    BB46["Block 46\n0x729d9e\n0x729da4"]
    BB47["Block 47\n0x729dbf\n0x729dbf"]
    BB48["Block 48\n0x729dc5\n0x729dd9"]
    BB49["Block 49\n0x729ddb\n0x729de9"]
    BB0 -->|"branch false"| BB24
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB3 -->|"branch false"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB38
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB41
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB48
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 18 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x729b7b | 0x729b7b | 0 | 2 |
| 1 | 0x729e3e | 0x729e47 | 1 | 2 |
| 2 | 0x72a268 | 0x72a26e | 1 | 0 |
| 3 | 0x729e4d | 0x729e53 | 1 | 2 |
| 4 | 0x72a268 | 0x72a26e | 1 | 0 |
| 5 | 0x729e59 | 0x729e61 | 1 | 2 |
| 6 | 0x729e88 | 0x729e8b | 1 | 1 |
| 7 | 0x729e63 | 0x729e66 | 1 | 1 |
| 8 | 0x729e69 | 0x729e7a | 2 | 2 |
| 9 | 0x729e8d | 0x729e8d | 1 | 1 |
| 10 | 0x729e7c | 0x729e86 | 1 | 1 |
| 11 | 0x729e90 | 0x729ea1 | 2 | 2 |
| 12 | 0x729ead | 0x729ebe | 1 | 2 |
| 13 | 0x729ec0 | 0x729ec2 | 1 | 1 |
| 14 | 0x729ea3 | 0x729eab | 1 | 1 |
| 15 | 0x729eca | 0x729ee1 | 3 | 2 |
| 16 | 0x729eeb | 0x729f00 | 1 | 2 |
| 17 | 0x729f02 | 0x729f02 | 1 | 1 |
| 18 | 0x729ee3 | 0x729ee9 | 1 | 1 |
| 19 | 0x729f08 | 0x729f33 | 3 | 2 |
| 20 | 0x729f35 | 0x729f46 | 1 | 2 |
| 21 | 0x729f54 | 0x729f5a | 1 | 1 |
| 22 | 0x729f48 | 0x729f52 | 1 | 1 |
| 23 | 0x729f5e | 0x729f90 | 3 | 1 |
| 24 | 0x729b81 | 0x729b96 | 1 | 2 |
| 25 | 0x729d11 | 0x729d73 | 1 | 1 |
| 26 | 0x729b9c | 0x729c0e | 1 | 2 |
| 27 | 0x729c18 | 0x729c18 | 1 | 1 |
| 28 | 0x729c10 | 0x729c16 | 1 | 1 |
| 29 | 0x729c1e | 0x729c3b | 2 | 2 |
| 30 | 0x729c45 | 0x729c5a | 1 | 2 |
| 31 | 0x729c5c | 0x729c5c | 1 | 1 |
| 32 | 0x729c3d | 0x729c43 | 1 | 1 |
| 33 | 0x729c62 | 0x729c83 | 3 | 2 |
| 34 | 0x729c95 | 0x729ca4 | 1 | 2 |
| 35 | 0x729ca6 | 0x729cae | 1 | 1 |
| 36 | 0x729c85 | 0x729c93 | 1 | 1 |
| 37 | 0x729cb2 | 0x729cdb | 3 | 2 |
| 38 | 0x729d79 | 0x729d79 | 2 | 1 |
| 39 | 0x729ce8 | 0x729cf7 | 1 | 2 |
| 40 | 0x729cf9 | 0x729d03 | 1 | 1 |
| 41 | 0x729d7f | 0x729d7f | 2 | 1 |
| 42 | 0x729d05 | 0x729d0f | 1 | 1 |
| 43 | 0x729d85 | 0x729d9c | 2 | 2 |
| 44 | 0x729da6 | 0x729db1 | 1 | 2 |
| 45 | 0x729db3 | 0x729db9 | 1 | 1 |
| 46 | 0x729d9e | 0x729da4 | 1 | 1 |
| 47 | 0x729dbf | 0x729dbf | 2 | 1 |
| 48 | 0x729dc5 | 0x729dd9 | 2 | 2 |
| 49 | 0x729ddb | 0x729de9 | 1 | 1 |
| 50 | 0x729ded | 0x729df8 | 2 | 2 |
| 51 | 0x729e02 | 0x729e13 | 1 | 2 |
| 52 | 0x729e15 | 0x729e19 | 1 | 1 |
| 53 | 0x729dfa | 0x729e00 | 1 | 1 |
| 54 | 0x729e1f | 0x729e33 | 3 | 2 |
| 55 | 0x72a268 | 0x72a26e | 1 | 0 |
| 56 | 0x729f96 | 0x729f9e | 2 | 2 |
| 57 | 0x729fae | 0x729ff1 | 1 | 1 |
| 58 | 0x729fa0 | 0x729fac | 1 | 1 |
| 59 | 0x729ff4 | 0x72a086 | 2 | 2 |
| 60 | 0x72a08c | 0x72a094 | 1 | 2 |
| 61 | 0x72a0d4 | 0x72a108 | 1 | 1 |
| 62 | 0x72a096 | 0x72a0d2 | 1 | 1 |
| 63 | 0x72a10c | 0x72a115 | 2 | 2 |
| 64 | 0x72a11c | 0x72a11c | 1 | 1 |
| 65 | 0x72a117 | 0x72a11a | 1 | 1 |
| 66 | 0x72a11f | 0x72a1c0 | 2 | 1 |
| 67 | 0x72a1c4 | 0x72a26e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack00000010` | local | 4 |
| `fStack00000014` | local | 2 |
| `fVar10` | local | 3 |
| `fVar11` | local | 1 |
| `fVar12` | local | 21 |
| `fVar13` | local | 6 |
| `fVar2` | local | 15 |
| `fVar3` | local | 3 |
| `fVar4` | local | 3 |
| `fVar5` | local | 3 |
| `iVar1` | local | 1 |
| `iVar9` | local | 4 |
| `in_ZF` | local | 1 |
| `in_stack_00000028` | local | 25 |
| `in_stack_0000002c` | local | 25 |
| `in_stack_00000030` | local | 25 |
| `in_stack_00000034` | local | 23 |
| `in_stack_00000038` | local | 23 |
| `in_stack_0000003c` | local | 24 |
| `in_stack_00000044` | local | 23 |
| `pfVar8` | local | 12 |
| `sVar6` | local | 3 |
| `uVar7` | local | 2 |
| `unaff_BX` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59c810, 8) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (const, 0x66, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fc50, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fc10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53ff90, 8) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (const, 0x66, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (const, 0x69, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7f0990, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x542ce0, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00729b7b["FUN_00729b7b"]
    FUN_00407293_caller["FUN_00407293"]
    FUN_00407293_caller --> FUN_00729b7b
    FUN_0059c810_callee["FUN_0059c810"]
    FUN_00729b7b -->|"call"| FUN_0059c810_callee
    None_callee[""]
    FUN_00729b7b -->|"call"| None_callee
    None_callee[""]
    FUN_00729b7b -->|"call"| None_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00729b7b -->|"call"| FUN_0053fb70_callee
    FUN_0053fc50_callee["FUN_0053fc50"]
    FUN_00729b7b -->|"call"| FUN_0053fc50_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00729b7b -->|"call"| FUN_0053fb70_callee
    FUN_0053fc10_callee["FUN_0053fc10"]
    FUN_00729b7b -->|"call"| FUN_0053fc10_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00729b7b -->|"call"| FUN_0053fb70_callee
    FUN_0053ff90_callee["FUN_0053ff90"]
    FUN_00729b7b -->|"call"| FUN_0053ff90_callee
    None_callee[""]
    FUN_00729b7b -->|"call"| None_callee
    None_callee[""]
    FUN_00729b7b -->|"call"| None_callee
    None_callee[""]
    FUN_00729b7b -->|"call"| None_callee
    FUN_007f0990_callee["FUN_007f0990"]
    FUN_00729b7b -->|"call"| FUN_007f0990_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_00729b7b -->|"call"| FUN_0059c890_callee
    None_callee[""]
    FUN_00729b7b -->|"call"| None_callee
    None_callee[""]
    FUN_00729b7b -->|"call"| None_callee
    None_callee[""]
    FUN_00729b7b -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00407293` | `—` | `0x407293` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c810` | `—` | `0x59c810` | `0x729bc4` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x729be0` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x729c0c` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x729d13` | No | No |  |
| `FUN_0053fc50` | `—` | `0x53fc50` | `0x729d1d` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x729d4d` | No | No |  |
| `FUN_0053fc10` | `—` | `0x53fc10` | `0x729d57` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x729e21` | No | No |  |
| `FUN_0053ff90` | `—` | `0x53ff90` | `0x729e2b` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x729e78` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x729e84` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x729f88` | No | No |  |
| `FUN_007f0990` | `—` | `0x7f0990` | `0x729fa1` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x729fec` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x729ffd` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x72a016` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x72a02e` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x72a04f` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x72a062` | No | No |  |
| `FUN_00542ce0` | `—` | `0x542ce0` | `0x72a16b` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x72a1c4` | No | No |  |
| `FUN_00728cb0` | `—` | `0x728cb0` | `0x72a260` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x407298` | FUN_00407293 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x729e3e` | FUN_00729b7b | FUN_00729b7b | — | CONDITIONAL_JUMP | No | Yes |
