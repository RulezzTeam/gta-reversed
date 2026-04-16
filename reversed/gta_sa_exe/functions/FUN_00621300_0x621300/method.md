# Function: `FUN_00621300`

| Property | Value |
| -------- | ----- |
| **Address** | `0x621300` |
| **Signature** | `undefined FUN_00621300(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x621300\n0x621315"]
    BB1["Block 1\n0x621317\n0x62131f"]
    BB2["Block 2\n0x621322\n0x62132f"]
    BB3["Block 3\n0x621335\n0x62133e"]
    BB4["Block 4\n0x621344\n0x62134c"]
    BB5["Block 5\n0x621352\n0x62136a"]
    BB6["Block 6\n0x621370\n0x621378"]
    BB7["Block 7\n0x62137a\n0x62137a"]
    BB8["Block 8\n0x62137d\n0x621388"]
    BB9["Block 9\n0x62138f\n0x62138f"]
    BB10["Block 10\n0x62138a\n0x62138d"]
    BB11["Block 11\n0x621392\n0x6213b6"]
    BB12["Block 12\n0x6213b8\n0x6213b8"]
    BB13["Block 13\n0x6213bb\n0x62144c"]
    BB14["Block 14\n0x621452\n0x62145d"]
    BB15["Block 15\n0x621464\n0x621464"]
    BB16["Block 16\n0x62145f\n0x621462"]
    BB17["Block 17\n0x621467\n0x621477"]
    BB18["Block 18\n0x621479\n0x621479"]
    BB19["Block 19\n0x62147c\n0x6214ae"]
    BB20["Block 20\n0x6214b0\n0x6214b8"]
    BB21["Block 21\n0x6214ba\n0x6214ba"]
    BB22["Block 22\n0x6214bd\n0x6214c2"]
    BB23["Block 23\n0x6214c4\n0x6214c4"]
    BB24["Block 24\n0x6214c7\n0x6214e6"]
    BB25["Block 25\n0x6214e8\n0x6214f1"]
    BB26["Block 26\n0x6214f4\n0x6214fd"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB26
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB26
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB26
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB26
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB26
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB26
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x621300 | 0x621315 | 0 | 2 |
| 1 | 0x621317 | 0x62131f | 1 | 0 |
| 2 | 0x621322 | 0x62132f | 1 | 2 |
| 3 | 0x621335 | 0x62133e | 1 | 2 |
| 4 | 0x621344 | 0x62134c | 1 | 2 |
| 5 | 0x621352 | 0x62136a | 1 | 2 |
| 6 | 0x621370 | 0x621378 | 1 | 2 |
| 7 | 0x62137a | 0x62137a | 1 | 1 |
| 8 | 0x62137d | 0x621388 | 2 | 2 |
| 9 | 0x62138f | 0x62138f | 1 | 1 |
| 10 | 0x62138a | 0x62138d | 1 | 1 |
| 11 | 0x621392 | 0x6213b6 | 2 | 2 |
| 12 | 0x6213b8 | 0x6213b8 | 1 | 1 |
| 13 | 0x6213bb | 0x62144c | 2 | 2 |
| 14 | 0x621452 | 0x62145d | 1 | 2 |
| 15 | 0x621464 | 0x621464 | 1 | 1 |
| 16 | 0x62145f | 0x621462 | 1 | 1 |
| 17 | 0x621467 | 0x621477 | 2 | 2 |
| 18 | 0x621479 | 0x621479 | 1 | 1 |
| 19 | 0x62147c | 0x6214ae | 2 | 2 |
| 20 | 0x6214b0 | 0x6214b8 | 1 | 2 |
| 21 | 0x6214ba | 0x6214ba | 1 | 1 |
| 22 | 0x6214bd | 0x6214c2 | 2 | 2 |
| 23 | 0x6214c4 | 0x6214c4 | 1 | 1 |
| 24 | 0x6214c7 | 0x6214e6 | 2 | 2 |
| 25 | 0x6214e8 | 0x6214f1 | 1 | 0 |
| 26 | 0x6214f4 | 0x6214fd | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_var` | local | 1 |
| `extraout_var_00` | local | 1 |
| `extraout_var_01` | local | 1 |
| `fStack_20` | local | 1 |
| `fStack_24` | local | 1 |
| `fStack_4` | local | 1 |
| `fStack_8` | local | 1 |
| `fStack_c` | local | 1 |
| `fVar2` | local | 2 |
| `fVar3` | local | 1 |
| `fVar8` | local | 2 |
| `iVar1` | local | 1 |
| `iVar4` | local | 5 |
| `iVar6` | local | 14 |
| `iVar7` | local | 6 |
| `param_1` | param | 1 |
| `uVar5` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f7e80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5f69a0, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x73b1c0, 8) |
| call_arg | callee: (ram, 0x40fe00, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x40fe00, 8) |
| call_arg | callee: (ram, 0x40fef0, 8) |
| call_arg | callee: (ram, 0x411a00, 8) |
| call_arg | callee: (ram, 0x406da0, 8) |
| call_arg | callee: (ram, 0x40fe00, 8) |
| call_arg | callee: (ram, 0x40fe00, 8) |
| call_arg | callee: (ram, 0x40fe00, 8) |
| call_arg | callee: (ram, 0x406da0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00621300["FUN_00621300"]
    FUN_005f7e80_callee["FUN_005f7e80"]
    FUN_00621300 -->|"call"| FUN_005f7e80_callee
    FUN_005f69a0_callee["FUN_005f69a0"]
    FUN_00621300 -->|"call"| FUN_005f69a0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00621300 -->|"call"| FUN_005df8f0_callee
    FUN_0073b1c0_callee["FUN_0073b1c0"]
    FUN_00621300 -->|"call"| FUN_0073b1c0_callee
    FUN_0040fe00_callee["FUN_0040fe00"]
    FUN_00621300 -->|"call"| FUN_0040fe00_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00621300 -->|"call"| FUN_0059c910_callee
    FUN_0040fe00_callee["FUN_0040fe00"]
    FUN_00621300 -->|"call"| FUN_0040fe00_callee
    FUN_0040fef0_callee["FUN_0040fef0"]
    FUN_00621300 -->|"call"| FUN_0040fef0_callee
    FUN_00411a00_callee["FUN_00411a00"]
    FUN_00621300 -->|"call"| FUN_00411a00_callee
    FUN_00406da0_callee["FUN_00406da0"]
    FUN_00621300 -->|"call"| FUN_00406da0_callee
    FUN_0040fe00_callee["FUN_0040fe00"]
    FUN_00621300 -->|"call"| FUN_0040fe00_callee
    FUN_0040fe00_callee["FUN_0040fe00"]
    FUN_00621300 -->|"call"| FUN_0040fe00_callee
    FUN_0040fe00_callee["FUN_0040fe00"]
    FUN_00621300 -->|"call"| FUN_0040fe00_callee
    FUN_00406da0_callee["FUN_00406da0"]
    FUN_00621300 -->|"call"| FUN_00406da0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x62130b` | No | No |  |
| `FUN_005f69a0` | `—` | `0x5f69a0` | `0x621326` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x621337` | No | No |  |
| `FUN_0073b1c0` | `—` | `0x73b1c0` | `0x621363` | No | No |  |
| `FUN_0040fe00` | `—` | `0x40fe00` | `0x621398` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6213a9` | No | No |  |
| `FUN_0040fe00` | `—` | `0x40fe00` | `0x6213c1` | No | No |  |
| `FUN_0040fef0` | `—` | `0x40fef0` | `0x621402` | No | No |  |
| `FUN_00411a00` | `—` | `0x411a00` | `0x62140c` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x62143c` | No | No |  |
| `FUN_0040fe00` | `—` | `0x40fe00` | `0x62146d` | No | No |  |
| `FUN_0040fe00` | `—` | `0x40fe00` | `0x621482` | No | No |  |
| `FUN_0040fe00` | `—` | `0x40fe00` | `0x6214cd` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x6214d6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62d1bf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
