# Function: `FUN_00533d30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x533d30` |
| **Signature** | `undefined FUN_00533d30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x533d30\n0x533d38"]
    BB1["Block 1\n0x533d3e\n0x533d4f"]
    BB2["Block 2\n0x533d69\n0x533d6e"]
    BB3["Block 3\n0x533d51\n0x533d67"]
    BB4["Block 4\n0x533d71\n0x533d76"]
    BB5["Block 5\n0x533d7c\n0x533d85"]
    BB6["Block 6\n0x533d87\n0x533d87"]
    BB7["Block 7\n0x533d8d\n0x533d92"]
    BB8["Block 8\n0x533da5\n0x533db2"]
    BB9["Block 9\n0x533d94\n0x533da3"]
    BB10["Block 10\n0x533db7\n0x533dbe"]
    BB11["Block 11\n0x533df1\n0x533df3"]
    BB12["Block 12\n0x533df9\n0x533dfd"]
    BB13["Block 13\n0x533e03\n0x533e0c"]
    BB14["Block 14\n0x533e2a\n0x533e36"]
    BB15["Block 15\n0x533e38\n0x533e3a"]
    BB16["Block 16\n0x533e3e\n0x533e45"]
    BB17["Block 17\n0x533e0e\n0x533e16"]
    BB18["Block 18\n0x533e18\n0x533e1a"]
    BB19["Block 19\n0x533e1f\n0x533e28"]
    BB20["Block 20\n0x533e4a\n0x533e4f"]
    BB21["Block 21\n0x533e51\n0x533e56"]
    BB22["Block 22\n0x533e58\n0x533e5b"]
    BB23["Block 23\n0x533e5d\n0x533e6b"]
    BB24["Block 24\n0x533e6d\n0x533e7b"]
    BB25["Block 25\n0x533e7d\n0x533e86"]
    BB26["Block 26\n0x533dc0\n0x533dcb"]
    BB27["Block 27\n0x533dcd\n0x533dd3"]
    BB28["Block 28\n0x533dd6\n0x533ddb"]
    BB29["Block 29\n0x533de1\n0x533dec"]
    BB30["Block 30\n0x533e8c\n0x533eac"]
    BB31["Block 31\n0x533eae\n0x533eb4"]
    BB32["Block 32\n0x533eb7\n0x533ec2"]
    BB33["Block 33\n0x533ec4\n0x533ec4"]
    BB34["Block 34\n0x533ecc\n0x533ecd"]
    BB0 -->|"branch false"| BB34
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB34
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB26
    BB11 -->|"branch false"| BB30
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB30
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB20
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB30
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB30
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB30
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB30
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB30
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x533d30 | 0x533d38 | 0 | 2 |
| 1 | 0x533d3e | 0x533d4f | 1 | 2 |
| 2 | 0x533d69 | 0x533d6e | 1 | 1 |
| 3 | 0x533d51 | 0x533d67 | 1 | 1 |
| 4 | 0x533d71 | 0x533d76 | 2 | 2 |
| 5 | 0x533d7c | 0x533d85 | 1 | 2 |
| 6 | 0x533d87 | 0x533d87 | 1 | 1 |
| 7 | 0x533d8d | 0x533d92 | 2 | 2 |
| 8 | 0x533da5 | 0x533db2 | 1 | 1 |
| 9 | 0x533d94 | 0x533da3 | 1 | 1 |
| 10 | 0x533db7 | 0x533dbe | 2 | 2 |
| 11 | 0x533df1 | 0x533df3 | 1 | 2 |
| 12 | 0x533df9 | 0x533dfd | 1 | 2 |
| 13 | 0x533e03 | 0x533e0c | 1 | 2 |
| 14 | 0x533e2a | 0x533e36 | 1 | 2 |
| 15 | 0x533e38 | 0x533e3a | 1 | 1 |
| 16 | 0x533e3e | 0x533e45 | 2 | 1 |
| 17 | 0x533e0e | 0x533e16 | 1 | 2 |
| 18 | 0x533e18 | 0x533e1a | 1 | 1 |
| 19 | 0x533e1f | 0x533e28 | 2 | 1 |
| 20 | 0x533e4a | 0x533e4f | 2 | 2 |
| 21 | 0x533e51 | 0x533e56 | 1 | 2 |
| 22 | 0x533e58 | 0x533e5b | 1 | 2 |
| 23 | 0x533e5d | 0x533e6b | 1 | 2 |
| 24 | 0x533e6d | 0x533e7b | 1 | 2 |
| 25 | 0x533e7d | 0x533e86 | 1 | 1 |
| 26 | 0x533dc0 | 0x533dcb | 1 | 2 |
| 27 | 0x533dcd | 0x533dd3 | 1 | 1 |
| 28 | 0x533dd6 | 0x533ddb | 2 | 2 |
| 29 | 0x533de1 | 0x533dec | 1 | 1 |
| 30 | 0x533e8c | 0x533eac | 10 | 2 |
| 31 | 0x533eae | 0x533eb4 | 1 | 1 |
| 32 | 0x533eb7 | 0x533ec2 | 2 | 2 |
| 33 | 0x533ec4 | 0x533ec4 | 1 | 1 |
| 34 | 0x533ecc | 0x533ecd | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar3` | local | 5 |
| `iVar5` | local | 1 |
| `in_ECX` | local | 1 |
| `pcVar6` | local | 4 |
| `piVar1` | local | 1 |
| `puVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59ad70, 8) |
| call_arg | callee: (ram, 0x54ef40, 8) |
| call_arg | callee: (ram, 0x49cce0, 8) |
| call_arg | callee: (ram, 0x49cd50, 8) |
| call_arg | callee: (ram, 0x5d7200, 8) |
| call_arg | callee: (ram, 0x542800, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5523c0, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x5329a0, 8) |
| call_arg | callee: (ram, 0x4d15e0, 8) |
| call_arg | callee: (ram, 0x4d15e0, 8) |
| call_arg | callee: (ram, 0x4cea80, 8) |
| call_arg | callee: (ram, 0x4c4ba0, 8) |
| call_arg | callee: (ram, 0x409650, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x533790, 8) |
| call_arg | callee: (ram, 0x734820, 8) |
| call_arg | callee: (ram, 0x5d7f40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00533d30["FUN_00533d30"]
    None_callee[""]
    FUN_00533d30 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00533d30 --->|"indirect"| None_callee
    FUN_0059ad70_callee["FUN_0059ad70"]
    FUN_00533d30 -->|"call"| FUN_0059ad70_callee
    FUN_0054ef40_callee["FUN_0054ef40"]
    FUN_00533d30 -->|"call"| FUN_0054ef40_callee
    FUN_0049cce0_callee["FUN_0049cce0"]
    FUN_00533d30 -->|"call"| FUN_0049cce0_callee
    FUN_0049cd50_callee["FUN_0049cd50"]
    FUN_00533d30 -->|"call"| FUN_0049cd50_callee
    FUN_005d7200_callee["FUN_005d7200"]
    FUN_00533d30 -->|"call"| FUN_005d7200_callee
    FUN_00542800_callee["FUN_00542800"]
    FUN_00533d30 -->|"call"| FUN_00542800_callee
    None_callee[""]
    FUN_00533d30 --->|"indirect"| None_callee
    FUN_005523c0_callee["FUN_005523c0"]
    FUN_00533d30 -->|"call"| FUN_005523c0_callee
    FUN_005329a0_callee["FUN_005329a0"]
    FUN_00533d30 -->|"call"| FUN_005329a0_callee
    FUN_004d15e0_callee["FUN_004d15e0"]
    FUN_00533d30 -->|"call"| FUN_004d15e0_callee
    FUN_004d15e0_callee["FUN_004d15e0"]
    FUN_00533d30 -->|"call"| FUN_004d15e0_callee
    FUN_004cea80_callee["FUN_004cea80"]
    FUN_00533d30 -->|"call"| FUN_004cea80_callee
    FUN_004c4ba0_callee["FUN_004c4ba0"]
    FUN_00533d30 -->|"call"| FUN_004c4ba0_callee
    FUN_00409650_callee["FUN_00409650"]
    FUN_00533d30 -->|"call"| FUN_00409650_callee
    FUN_00533790_callee["FUN_00533790"]
    FUN_00533d30 -->|"call"| FUN_00533790_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x533d5a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x533d6b` | Yes | No |  |
| `FUN_0059ad70` | `—` | `0x59ad70` | `0x533d9e` | No | No |  |
| `FUN_0054ef40` | `—` | `0x54ef40` | `0x533db2` | No | No |  |
| `FUN_0049cce0` | `—` | `0x49cce0` | `0x533dc1` | No | No |  |
| `FUN_0049cd50` | `—` | `0x49cd50` | `0x533dce` | No | No |  |
| `FUN_005d7200` | `—` | `0x5d7200` | `0x533de4` | No | No |  |
| `FUN_00542800` | `—` | `0x542800` | `0x533e1a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x533e25` | Yes | No |  |
| `FUN_005523c0` | `—` | `0x5523c0` | `0x533e2c` | No | No |  |
| `FUN_005329a0` | `—` | `0x5329a0` | `0x533e45` | No | No |  |
| `FUN_004d15e0` | `—` | `0x4d15e0` | `0x533e5f` | No | No |  |
| `FUN_004d15e0` | `—` | `0x4d15e0` | `0x533e71` | No | No |  |
| `FUN_004cea80` | `—` | `0x4cea80` | `0x533e86` | No | No |  |
| `FUN_004c4ba0` | `—` | `0x4c4ba0` | `0x533e8e` | No | No |  |
| `FUN_00409650` | `—` | `0x409650` | `0x533e94` | No | No |  |
| `FUN_00533790` | `—` | `0x533790` | `0x533ea1` | No | No |  |
| `FUN_00734820` | `—` | `0x734820` | `0x533eaf` | No | No |  |
| `FUN_005d7f40` | `—` | `0x5d7f40` | `0x533eb8` | No | No |  |

## Reference Graph

**Incoming:** 24 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8638dc` | — | — | DATA | No | Yes |
| `0x863944` | — | — | DATA | No | Yes |
| `0x8639cc` | — | — | DATA | No | Yes |
| `0x863bbc` | — | — | DATA | No | Yes |
| `0x866e94` | — | — | DATA | No | Yes |
| `0x86c0c4` | — | — | DATA | No | Yes |
| `0x86c13c` | — | — | DATA | No | Yes |
| `0x86c1b4` | — | — | DATA | No | Yes |
| `0x86c21c` | — | — | DATA | No | Yes |
| `0x86c374` | — | — | DATA | No | Yes |
| `0x86d184` | — | — | DATA | No | Yes |
| `0x87113c` | — | — | DATA | No | Yes |
| `0x87137c` | — | — | DATA | No | Yes |
| `0x871544` | — | — | DATA | No | Yes |
| `0x87169c` | — | — | DATA | No | Yes |
| `0x8717f4` | — | — | DATA | No | Yes |
| `0x871964` | — | — | DATA | No | Yes |
| `0x871b04` | — | — | DATA | No | Yes |
| `0x871c44` | — | — | DATA | No | Yes |
| `0x871e9c` | — | — | DATA | No | Yes |
| `0x8721bc` | — | — | DATA | No | Yes |
| `0x87238c` | — | — | DATA | No | Yes |
| `0x8585e4` | — | — | DATA | No | Yes |
| `0x59f110` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
