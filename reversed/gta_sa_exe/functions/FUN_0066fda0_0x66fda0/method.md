# Function: `FUN_0066fda0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66fda0` |
| **Signature** | `undefined FUN_0066fda0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x66fda0\n0x66fdda"]
    BB1["Block 1\n0x66fde0\n0x66fde4"]
    BB2["Block 2\n0x66fdea\n0x66fe0c"]
    BB3["Block 3\n0x66fe0e\n0x66fe10"]
    BB4["Block 4\n0x66fe12\n0x66fe3c"]
    BB5["Block 5\n0x66fe42\n0x66fe49"]
    BB6["Block 6\n0x66fe4f\n0x66fe56"]
    BB7["Block 7\n0x66fe5c\n0x66fe61"]
    BB8["Block 8\n0x66fe6c\n0x66fe6f"]
    BB9["Block 9\n0x66fe63\n0x66fe6a"]
    BB10["Block 10\n0x66fe73\n0x66fe7d"]
    BB11["Block 11\n0x66fe80\n0x66fe92"]
    BB12["Block 12\n0x66fe98\n0x66feac"]
    BB13["Block 13\n0x66feb2\n0x66fec2"]
    BB14["Block 14\n0x66fec8\n0x66feee"]
    BB15["Block 15\n0x66fef4\n0x66ff06"]
    BB16["Block 16\n0x66ff0c\n0x66ff1e"]
    BB17["Block 17\n0x66ff24\n0x66ff36"]
    BB18["Block 18\n0x66ff3c\n0x66ff4e"]
    BB19["Block 19\n0x66ff54\n0x66ff66"]
    BB20["Block 20\n0x66ff6c\n0x66ff7e"]
    BB21["Block 21\n0x66ff84\n0x66ff93"]
    BB22["Block 22\n0x66ff99\n0x66ffa1"]
    BB23["Block 23\n0x66ffa3\n0x66ffa3"]
    BB24["Block 24\n0x66ffa6\n0x66ffd1"]
    BB25["Block 25\n0x66ffd3\n0x66fffa"]
    BB26["Block 26\n0x66fffc\n0x670020"]
    BB27["Block 27\n0x670022\n0x670040"]
    BB28["Block 28\n0x670055\n0x6700ee"]
    BB29["Block 29\n0x67004a\n0x67004d"]
    BB30["Block 30\n0x670053\n0x670067"]
    BB0 -->|"branch false"| BB30
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB30
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB30
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB30
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB30
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB29
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB29
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB29
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB29
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB29
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB29
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB29
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB29
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB29
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB29
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB29
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66fda0 | 0x66fdda | 0 | 2 |
| 1 | 0x66fde0 | 0x66fde4 | 1 | 2 |
| 2 | 0x66fdea | 0x66fe0c | 1 | 2 |
| 3 | 0x66fe0e | 0x66fe10 | 1 | 2 |
| 4 | 0x66fe12 | 0x66fe3c | 1 | 2 |
| 5 | 0x66fe42 | 0x66fe49 | 3 | 2 |
| 6 | 0x66fe4f | 0x66fe56 | 1 | 2 |
| 7 | 0x66fe5c | 0x66fe61 | 1 | 2 |
| 8 | 0x66fe6c | 0x66fe6f | 1 | 1 |
| 9 | 0x66fe63 | 0x66fe6a | 1 | 1 |
| 10 | 0x66fe73 | 0x66fe7d | 2 | 1 |
| 11 | 0x66fe80 | 0x66fe92 | 2 | 2 |
| 12 | 0x66fe98 | 0x66feac | 1 | 2 |
| 13 | 0x66feb2 | 0x66fec2 | 1 | 2 |
| 14 | 0x66fec8 | 0x66feee | 1 | 2 |
| 15 | 0x66fef4 | 0x66ff06 | 1 | 2 |
| 16 | 0x66ff0c | 0x66ff1e | 1 | 2 |
| 17 | 0x66ff24 | 0x66ff36 | 1 | 2 |
| 18 | 0x66ff3c | 0x66ff4e | 1 | 2 |
| 19 | 0x66ff54 | 0x66ff66 | 1 | 2 |
| 20 | 0x66ff6c | 0x66ff7e | 1 | 2 |
| 21 | 0x66ff84 | 0x66ff93 | 1 | 2 |
| 22 | 0x66ff99 | 0x66ffa1 | 1 | 2 |
| 23 | 0x66ffa3 | 0x66ffa3 | 1 | 1 |
| 24 | 0x66ffa6 | 0x66ffd1 | 2 | 2 |
| 25 | 0x66ffd3 | 0x66fffa | 1 | 2 |
| 26 | 0x66fffc | 0x670020 | 1 | 2 |
| 27 | 0x670022 | 0x670040 | 1 | 2 |
| 28 | 0x670055 | 0x6700ee | 1 | 0 |
| 29 | 0x67004a | 0x67004d | 15 | 2 |
| 30 | 0x670053 | 0x670067 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar5` | local | 6 |
| `fStack_2c` | local | 21 |
| `fStack_30` | local | 21 |
| `fStack_34` | local | 21 |
| `fVar10` | local | 1 |
| `iStack_4` | local | 29 |
| `iVar1` | local | 2 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `iVar6` | local | 11 |
| `iVar8` | local | 2 |
| `iVar9` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `piVar7` | local | 1 |
| `puStack_8` | local | 29 |
| `pvStack_c` | local | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55e7f0, 8) |
| call_arg | callee: (ram, 0x4076a0, 8) |
| call_arg | callee: (ram, 0x441c10, 8) |
| call_arg | callee: (ram, 0x55e7f0, 8) |
| call_arg | callee: (ram, 0x681720, 8) |
| call_arg | callee: (ram, 0x681720, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x600ee0, 8) |
| call_arg | callee: (ram, 0x600ee0, 8) |
| call_arg | callee: (ram, 0x4ab650, 8) |
| call_arg | callee: (ram, 0x4ab650, 8) |
| call_arg | callee: (ram, 0x600ee0, 8) |
| call_arg | callee: (ram, 0x600ee0, 8) |
| call_arg | callee: (ram, 0x66aed0, 8) |
| call_arg | callee: (ram, 0x40fe00, 8) |
| call_arg | callee: (ram, 0x406da0, 8) |
| call_arg | callee: (ram, 0x56a490, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4aecd0, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4aecd0, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x66af60, 8) |
| call_arg | callee: (ram, 0x66af60, 8) |
| call_arg | callee: (ram, 0x4aed60, 8) |
| call_arg | callee: (ram, 0x4aed60, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0066fda0["FUN_0066fda0"]
    FUN_00672600_caller["FUN_00672600"]
    FUN_00672600_caller --> FUN_0066fda0
    FUN_0055e7f0_callee["FUN_0055e7f0"]
    FUN_0066fda0 -->|"call"| FUN_0055e7f0_callee
    thunk_FUN_0156d7a0_callee["thunk_FUN_0156d7a0"]
    FUN_0066fda0 -->|"call"| thunk_FUN_0156d7a0_callee
    FUN_00441c10_callee["FUN_00441c10"]
    FUN_0066fda0 -->|"call"| FUN_00441c10_callee
    FUN_0055e7f0_callee["FUN_0055e7f0"]
    FUN_0066fda0 -->|"call"| FUN_0055e7f0_callee
    FUN_00681720_callee["FUN_00681720"]
    FUN_0066fda0 -->|"call"| FUN_00681720_callee
    FUN_00681720_callee["FUN_00681720"]
    FUN_0066fda0 -->|"call"| FUN_00681720_callee
    None_callee[""]
    FUN_0066fda0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0066fda0 --->|"indirect"| None_callee
    FUN_00600ee0_callee["FUN_00600ee0"]
    FUN_0066fda0 -->|"call"| FUN_00600ee0_callee
    FUN_00600ee0_callee["FUN_00600ee0"]
    FUN_0066fda0 -->|"call"| FUN_00600ee0_callee
    FUN_004ab650_callee["FUN_004ab650"]
    FUN_0066fda0 -->|"call"| FUN_004ab650_callee
    FUN_004ab650_callee["FUN_004ab650"]
    FUN_0066fda0 -->|"call"| FUN_004ab650_callee
    FUN_00600ee0_callee["FUN_00600ee0"]
    FUN_0066fda0 -->|"call"| FUN_00600ee0_callee
    FUN_00600ee0_callee["FUN_00600ee0"]
    FUN_0066fda0 -->|"call"| FUN_00600ee0_callee
    FUN_0066aed0_callee["FUN_0066aed0"]
    FUN_0066fda0 -->|"call"| FUN_0066aed0_callee
    FUN_0040fe00_callee["FUN_0040fe00"]
    FUN_0066fda0 -->|"call"| FUN_0040fe00_callee
    FUN_00406da0_callee["FUN_00406da0"]
    FUN_0066fda0 -->|"call"| FUN_00406da0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00672600` | `—` | `0x672600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0055e7f0` | `—` | `0x55e7f0` | `0x66fdd3` | No | No |  |
| `thunk_FUN_0156d7a0` | `—` | `0x4076a0` | `0x66fe42` | No | Yes | FUN_0156d7a0 |
| `FUN_00441c10` | `—` | `0x441c10` | `0x66fe4f` | No | No |  |
| `FUN_0055e7f0` | `—` | `0x55e7f0` | `0x66fea5` | No | No |  |
| `FUN_00681720` | `—` | `0x681720` | `0x66febb` | No | No |  |
| `FUN_00681720` | `—` | `0x681720` | `0x66fed1` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x66feda` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x66fee5` | Yes | No |  |
| `FUN_00600ee0` | `—` | `0x600ee0` | `0x66feff` | No | No |  |
| `FUN_00600ee0` | `—` | `0x600ee0` | `0x66ff17` | No | No |  |
| `FUN_004ab650` | `—` | `0x4ab650` | `0x66ff2f` | No | No |  |
| `FUN_004ab650` | `—` | `0x4ab650` | `0x66ff47` | No | No |  |
| `FUN_00600ee0` | `—` | `0x600ee0` | `0x66ff5f` | No | No |  |
| `FUN_00600ee0` | `—` | `0x600ee0` | `0x66ff77` | No | No |  |
| `FUN_0066aed0` | `—` | `0x66aed0` | `0x66ff8c` | No | No |  |
| `FUN_0040fe00` | `—` | `0x40fe00` | `0x66ffb0` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x66ffb9` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x670036` | No | No |  |
| `FUN_004aecd0` | `—` | `0x4aecd0` | `0x670071` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x67008e` | No | No |  |
| `FUN_004aecd0` | `—` | `0x4aecd0` | `0x67009a` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x6700b4` | No | No |  |
| `FUN_0066af60` | `—` | `0x66af60` | `0x6700c0` | No | No |  |
| `FUN_0066af60` | `—` | `0x66af60` | `0x6700c8` | No | No |  |
| `FUN_004aed60` | `—` | `0x4aed60` | `0x6700d6` | No | No |  |
| `FUN_004aed60` | `—` | `0x4aed60` | `0x6700e7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x672672` | FUN_00672600 | — | UNCONDITIONAL_CALL | Yes | Yes |
