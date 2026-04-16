# Function: `FUN_0065d780`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65d780` |
| **Signature** | `undefined FUN_0065d780(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x65d780\n0x65d7a7"]
    BB1["Block 1\n0x65d7c9\n0x65d7e2"]
    BB2["Block 2\n0x65d7e8\n0x65d7f5"]
    BB3["Block 3\n0x65d7f7\n0x65d804"]
    BB4["Block 4\n0x65d80a\n0x65d815"]
    BB5["Block 5\n0x65d817\n0x65d817"]
    BB6["Block 6\n0x65d81a\n0x65d822"]
    BB7["Block 7\n0x65d824\n0x65d824"]
    BB8["Block 8\n0x65d827\n0x65d86f"]
    BB9["Block 9\n0x65d875\n0x65d877"]
    BB10["Block 10\n0x65d87e\n0x65d87e"]
    BB11["Block 11\n0x65d879\n0x65d87c"]
    BB12["Block 12\n0x65d881\n0x65d886"]
    BB13["Block 13\n0x65d88d\n0x65d88d"]
    BB14["Block 14\n0x65d888\n0x65d88b"]
    BB15["Block 15\n0x65d890\n0x65d8dc"]
    BB16["Block 16\n0x65d8e2\n0x65d8ee"]
    BB17["Block 17\n0x65d8f4\n0x65d8fc"]
    BB18["Block 18\n0x65d8fe\n0x65d8ff"]
    BB19["Block 19\n0x65d904\n0x65d913"]
    BB20["Block 20\n0x65da38\n0x65da46"]
    BB21["Block 21\n0x65da48\n0x65da50"]
    BB22["Block 22\n0x65d919\n0x65d92b"]
    BB23["Block 23\n0x65d92d\n0x65d934"]
    BB24["Block 24\n0x65d936\n0x65d985"]
    BB25["Block 25\n0x65d98a\n0x65d996"]
    BB26["Block 26\n0x65d998\n0x65d99d"]
    BB27["Block 27\n0x65d9a0\n0x65d9a7"]
    BB28["Block 28\n0x65d9a9\n0x65d9b0"]
    BB29["Block 29\n0x65d9b2\n0x65d9fe"]
    BB30["Block 30\n0x65da03\n0x65da12"]
    BB31["Block 31\n0x65da18\n0x65da27"]
    BB32["Block 32\n0x65da29\n0x65da67"]
    BB33["Block 33\n0x65d7a9\n0x65d7bc"]
    BB34["Block 34\n0x65d7c2\n0x65da67"]
    BB35["Block 35\n0x65da52\n0x65da67"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB33
    BB1 -->|"branch false"| BB35
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB35
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB35
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB35
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB35
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB35
    BB21 -->|"fallthrough"| BB31
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB31
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB27
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65d780 | 0x65d7a7 | 0 | 2 |
| 1 | 0x65d7c9 | 0x65d7e2 | 1 | 2 |
| 2 | 0x65d7e8 | 0x65d7f5 | 1 | 2 |
| 3 | 0x65d7f7 | 0x65d804 | 1 | 2 |
| 4 | 0x65d80a | 0x65d815 | 2 | 2 |
| 5 | 0x65d817 | 0x65d817 | 1 | 1 |
| 6 | 0x65d81a | 0x65d822 | 2 | 2 |
| 7 | 0x65d824 | 0x65d824 | 1 | 1 |
| 8 | 0x65d827 | 0x65d86f | 2 | 2 |
| 9 | 0x65d875 | 0x65d877 | 1 | 2 |
| 10 | 0x65d87e | 0x65d87e | 1 | 1 |
| 11 | 0x65d879 | 0x65d87c | 1 | 1 |
| 12 | 0x65d881 | 0x65d886 | 2 | 2 |
| 13 | 0x65d88d | 0x65d88d | 1 | 1 |
| 14 | 0x65d888 | 0x65d88b | 1 | 1 |
| 15 | 0x65d890 | 0x65d8dc | 2 | 2 |
| 16 | 0x65d8e2 | 0x65d8ee | 1 | 2 |
| 17 | 0x65d8f4 | 0x65d8fc | 1 | 2 |
| 18 | 0x65d8fe | 0x65d8ff | 1 | 1 |
| 19 | 0x65d904 | 0x65d913 | 2 | 2 |
| 20 | 0x65da38 | 0x65da46 | 1 | 2 |
| 21 | 0x65da48 | 0x65da50 | 1 | 1 |
| 22 | 0x65d919 | 0x65d92b | 1 | 2 |
| 23 | 0x65d92d | 0x65d934 | 1 | 2 |
| 24 | 0x65d936 | 0x65d985 | 1 | 1 |
| 25 | 0x65d98a | 0x65d996 | 3 | 2 |
| 26 | 0x65d998 | 0x65d99d | 1 | 1 |
| 27 | 0x65d9a0 | 0x65d9a7 | 2 | 2 |
| 28 | 0x65d9a9 | 0x65d9b0 | 1 | 2 |
| 29 | 0x65d9b2 | 0x65d9fe | 1 | 1 |
| 30 | 0x65da03 | 0x65da12 | 3 | 2 |
| 31 | 0x65da18 | 0x65da27 | 3 | 2 |
| 32 | 0x65da29 | 0x65da67 | 1 | 0 |
| 33 | 0x65d7a9 | 0x65d7bc | 1 | 2 |
| 34 | 0x65d7c2 | 0x65da67 | 1 | 0 |
| 35 | 0x65da52 | 0x65da67 | 8 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `appuStack_2c` | local | 26 |
| `appuStack_4c` | local | 24 |
| `cVar9` | local | 6 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `iVar11` | local | 8 |
| `iVar15` | local | 3 |
| `iVar8` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `pfVar12` | local | 6 |
| `pfVar14` | local | 6 |
| `piVar1` | local | 1 |
| `piVar10` | local | 1 |
| `puStack_8` | local | 26 |
| `pvStack_c` | local | 27 |
| `uStack_1e` | local | 26 |
| `uStack_3e` | local | 25 |
| `uStack_4` | local | 30 |
| `uVar13` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5ffee0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x6510d0, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x61c2e0, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4b1990, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x61c2e0, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4b1990, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x65d2e0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0065d780["FUN_0065d780"]
    None_callee[""]
    FUN_0065d780 --->|"indirect"| None_callee
    FUN_005ffee0_callee["FUN_005ffee0"]
    FUN_0065d780 -->|"call"| FUN_005ffee0_callee
    None_callee[""]
    FUN_0065d780 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0065d780 --->|"indirect"| None_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0065d780 -->|"call"| FUN_0059c910_callee
    FUN_006510d0_callee["FUN_006510d0"]
    FUN_0065d780 -->|"call"| FUN_006510d0_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0065d780 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0065d780 -->|"call"| FUN_00571b70_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0065d780 -->|"call"| FUN_005df8f0_callee
    FUN_0061c2e0_callee["FUN_0061c2e0"]
    FUN_0065d780 -->|"call"| FUN_0061c2e0_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_0065d780 -->|"call"| FUN_004ab420_callee
    FUN_004b1990_callee["FUN_004b1990"]
    FUN_0065d780 -->|"call"| FUN_004b1990_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0065d780 -->|"call"| FUN_005df8f0_callee
    FUN_0061c2e0_callee["FUN_0061c2e0"]
    FUN_0065d780 -->|"call"| FUN_0061c2e0_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_0065d780 -->|"call"| FUN_004ab420_callee
    FUN_004b1990_callee["FUN_004b1990"]
    FUN_0065d780 -->|"call"| FUN_004b1990_callee
    None_callee[""]
    FUN_0065d780 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x65d7b7` | Yes | No |  |
| `FUN_005ffee0` | `—` | `0x5ffee0` | `0x65d7d9` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x65d7ed` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x65d7fc` | Yes | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x65d8b0` | No | No |  |
| `FUN_006510d0` | `—` | `0x6510d0` | `0x65d8e4` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x65d8ff` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x65d909` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x65d92d` | No | No |  |
| `FUN_0061c2e0` | `—` | `0x61c2e0` | `0x65d940` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x65d96c` | No | No |  |
| `FUN_004b1990` | `—` | `0x4b1990` | `0x65d985` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x65d9a9` | No | No |  |
| `FUN_0061c2e0` | `—` | `0x61c2e0` | `0x65d9bc` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x65d9e5` | No | No |  |
| `FUN_004b1990` | `—` | `0x4b1990` | `0x65d9fe` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x65da22` | Yes | No |  |
| `thunk_FUN_00402333` | `—` | `0x65d2e0` | `0x65da31` | No | Yes | FUN_00402333 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x65da3e` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86f818` | — | — | DATA | No | Yes |
