# Function: `FUN_0074f210`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74f210` |
| **Signature** | `undefined FUN_0074f210(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x74f210\n0x74f230"]
    BB1["Block 1\n0x74f232\n0x74f23e"]
    BB2["Block 2\n0x74f23f\n0x74f242"]
    BB3["Block 3\n0x74f496\n0x74f49f"]
    BB4["Block 4\n0x74f248\n0x74f260"]
    BB5["Block 5\n0x74f266\n0x74f282"]
    BB6["Block 6\n0x74f4c9\n0x74f4d5"]
    BB7["Block 7\n0x74f288\n0x74f299"]
    BB8["Block 8\n0x74f29f\n0x74f2f9"]
    BB9["Block 9\n0x74f2ff\n0x74f321"]
    BB10["Block 10\n0x74f323\n0x74f333"]
    BB11["Block 11\n0x74f335\n0x74f33b"]
    BB12["Block 12\n0x74f33d\n0x74f342"]
    BB13["Block 13\n0x74f344\n0x74f359"]
    BB14["Block 14\n0x74f35d\n0x74f35f"]
    BB15["Block 15\n0x74f361\n0x74f361"]
    BB16["Block 16\n0x74f363\n0x74f36e"]
    BB17["Block 17\n0x74f370\n0x74f37b"]
    BB18["Block 18\n0x74f37d\n0x74f383"]
    BB19["Block 19\n0x74f385\n0x74f38a"]
    BB20["Block 20\n0x74f38c\n0x74f39c"]
    BB21["Block 21\n0x74f3a0\n0x74f3b2"]
    BB22["Block 22\n0x74f3b4\n0x74f3c0"]
    BB23["Block 23\n0x74f3c2\n0x74f3c8"]
    BB24["Block 24\n0x74f3ce\n0x74f3d3"]
    BB25["Block 25\n0x74f3d5\n0x74f3ea"]
    BB26["Block 26\n0x74f3ee\n0x74f430"]
    BB27["Block 27\n0x74f436\n0x74f472"]
    BB28["Block 28\n0x74f474\n0x74f48a"]
    BB29["Block 29\n0x74f4c0\n0x74f4d5"]
    BB30["Block 30\n0x74f48c\n0x74f48c"]
    BB31["Block 31\n0x74f48f\n0x74f494"]
    BB32["Block 32\n0x74f4a3\n0x74f4ad"]
    BB33["Block 33\n0x74f4b3\n0x74f4bf"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB32
    BB4 -->|"branch false"| BB31
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB28
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB27
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB10
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB17
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB22
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB9
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB2
    BB32 -->|"branch true"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74f210 | 0x74f230 | 0 | 2 |
| 1 | 0x74f232 | 0x74f23e | 1 | 0 |
| 2 | 0x74f23f | 0x74f242 | 2 | 2 |
| 3 | 0x74f496 | 0x74f49f | 1 | 1 |
| 4 | 0x74f248 | 0x74f260 | 1 | 2 |
| 5 | 0x74f266 | 0x74f282 | 1 | 2 |
| 6 | 0x74f4c9 | 0x74f4d5 | 1 | 0 |
| 7 | 0x74f288 | 0x74f299 | 1 | 2 |
| 8 | 0x74f29f | 0x74f2f9 | 1 | 2 |
| 9 | 0x74f2ff | 0x74f321 | 2 | 2 |
| 10 | 0x74f323 | 0x74f333 | 2 | 2 |
| 11 | 0x74f335 | 0x74f33b | 1 | 2 |
| 12 | 0x74f33d | 0x74f342 | 3 | 2 |
| 13 | 0x74f344 | 0x74f359 | 1 | 1 |
| 14 | 0x74f35d | 0x74f35f | 2 | 2 |
| 15 | 0x74f361 | 0x74f361 | 1 | 1 |
| 16 | 0x74f363 | 0x74f36e | 2 | 2 |
| 17 | 0x74f370 | 0x74f37b | 2 | 2 |
| 18 | 0x74f37d | 0x74f383 | 1 | 2 |
| 19 | 0x74f385 | 0x74f38a | 3 | 2 |
| 20 | 0x74f38c | 0x74f39c | 1 | 1 |
| 21 | 0x74f3a0 | 0x74f3b2 | 2 | 2 |
| 22 | 0x74f3b4 | 0x74f3c0 | 2 | 2 |
| 23 | 0x74f3c2 | 0x74f3c8 | 1 | 2 |
| 24 | 0x74f3ce | 0x74f3d3 | 3 | 2 |
| 25 | 0x74f3d5 | 0x74f3ea | 1 | 1 |
| 26 | 0x74f3ee | 0x74f430 | 2 | 2 |
| 27 | 0x74f436 | 0x74f472 | 2 | 1 |
| 28 | 0x74f474 | 0x74f48a | 2 | 2 |
| 29 | 0x74f4c0 | 0x74f4d5 | 1 | 0 |
| 30 | 0x74f48c | 0x74f48c | 1 | 1 |
| 31 | 0x74f48f | 0x74f494 | 2 | 1 |
| 32 | 0x74f4a3 | 0x74f4ad | 2 | 2 |
| 33 | 0x74f4b3 | 0x74f4bf | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_110` | local | 3 |
| `iStack_120` | local | 5 |
| `iVar10` | local | 2 |
| `iVar17` | local | 3 |
| `iVar5` | local | 1 |
| `iVar6` | local | 1 |
| `iVar7` | local | 1 |
| `iVar8` | local | 2 |
| `param_1` | param | 1 |
| `piVar13` | local | 3 |
| `piVar14` | local | 4 |
| `piVar3` | local | 1 |
| `puVar1` | local | 1 |
| `uVar11` | local | 4 |
| `uVar12` | local | 4 |
| `uVar15` | local | 4 |
| `uVar16` | local | 4 |
| `uVar2` | local | 1 |
| `uVar4` | local | 4 |
| `uVar9` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x758a90, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x7900, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7900, 4) |
| call_arg | callee: (ram, 0x758c00, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x75d970, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x758b80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0074f210["FUN_0074f210"]
    FUN_0074f760_caller["FUN_0074f760"]
    FUN_0074f760_caller --> FUN_0074f210
    FUN_00758a90_callee["FUN_00758a90"]
    FUN_0074f210 -->|"call"| FUN_00758a90_callee
    None_callee[""]
    FUN_0074f210 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0074f210 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0074f210 --->|"indirect"| None_callee
    FUN_00758c00_callee["FUN_00758c00"]
    FUN_0074f210 -->|"call"| FUN_00758c00_callee
    None_callee[""]
    FUN_0074f210 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0074f210 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0074f210 --->|"indirect"| None_callee
    FUN_0075d970_callee["FUN_0075d970"]
    FUN_0074f210 -->|"call"| FUN_0075d970_callee
    FUN_00758b80_callee["FUN_00758b80"]
    FUN_0074f210 -->|"call"| FUN_00758b80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0074f760` | `—` | `0x74f760` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00758a90` | `—` | `0x758a90` | `0x74f270` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74f2b2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74f2c8` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74f2dd` | Yes | No |  |
| `FUN_00758c00` | `—` | `0x758c00` | `0x74f414` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74f441` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74f451` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74f45e` | Yes | No |  |
| `FUN_0075d970` | `—` | `0x75d970` | `0x74f480` | No | No |  |
| `FUN_00758b80` | `—` | `0x758b80` | `0x74f4c1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74f9d2` | FUN_0074f760 | — | UNCONDITIONAL_CALL | Yes | Yes |
