# Function: `FUN_00642516`

| Property | Value |
| -------- | ----- |
| **Address** | `0x642516` |
| **Signature** | `undefined FUN_00642516(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x642516\n0x642534"]
    BB1["Block 1\n0x6425c9\n0x6425d0"]
    BB2["Block 2\n0x64261e\n0x64262f"]
    BB3["Block 3\n0x64266b\n0x642681"]
    BB4["Block 4\n0x642687\n0x64268f"]
    BB5["Block 5\n0x6426b5\n0x6426d6"]
    BB6["Block 6\n0x642691\n0x6426b2"]
    BB7["Block 7\n0x642569\n0x642578"]
    BB8["Block 8\n0x642631\n0x642645"]
    BB9["Block 9\n0x6425d2\n0x6425e0"]
    BB10["Block 10\n0x6425e8\n0x6425ea"]
    BB11["Block 11\n0x6425f0\n0x6425f8"]
    BB12["Block 12\n0x642647\n0x642668"]
    BB13["Block 13\n0x6425fa\n0x64261b"]
    BB14["Block 14\n0x64253a\n0x64253d"]
    BB15["Block 15\n0x64257b\n0x6425a6"]
    BB16["Block 16\n0x6425a8\n0x6425c6"]
    BB17["Block 17\n0x64253f\n0x642545"]
    BB18["Block 18\n0x642547\n0x642562"]
    BB19["Block 19\n0x642569\n0x642578"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB19
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB19
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x642516 | 0x642534 | 0 | 2 |
| 1 | 0x6425c9 | 0x6425d0 | 1 | 2 |
| 2 | 0x64261e | 0x64262f | 1 | 2 |
| 3 | 0x64266b | 0x642681 | 1 | 2 |
| 4 | 0x642687 | 0x64268f | 1 | 2 |
| 5 | 0x6426b5 | 0x6426d6 | 1 | 0 |
| 6 | 0x642691 | 0x6426b2 | 1 | 0 |
| 7 | 0x642569 | 0x642578 | 1 | 0 |
| 8 | 0x642631 | 0x642645 | 1 | 1 |
| 9 | 0x6425d2 | 0x6425e0 | 1 | 1 |
| 10 | 0x6425e8 | 0x6425ea | 2 | 2 |
| 11 | 0x6425f0 | 0x6425f8 | 1 | 2 |
| 12 | 0x642647 | 0x642668 | 1 | 0 |
| 13 | 0x6425fa | 0x64261b | 1 | 0 |
| 14 | 0x64253a | 0x64253d | 1 | 2 |
| 15 | 0x64257b | 0x6425a6 | 1 | 2 |
| 16 | 0x6425a8 | 0x6425c6 | 1 | 0 |
| 17 | 0x64253f | 0x642545 | 1 | 2 |
| 18 | 0x642547 | 0x642562 | 1 | 1 |
| 19 | 0x642569 | 0x642578 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar3` | local | 7 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 15 |
| `pvStack_c` | local | 12 |
| `pvVar5` | local | 8 |
| `uStack_4` | local | 19 |
| `uVar2` | local | 6 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x673d00, 8) |
| call_arg | callee: (ram, 0x681af0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63c340, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x464d50, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63bf90, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63bf90, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63bf90, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x63bf90, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00642516["FUN_00642516"]
    FUN_0040228c_caller["FUN_0040228c"]
    FUN_0040228c_caller --> FUN_00642516
    FUN_00673d00_callee["FUN_00673d00"]
    FUN_00642516 -->|"call"| FUN_00673d00_callee
    FUN_00681af0_callee["FUN_00681af0"]
    FUN_00642516 -->|"call"| FUN_00681af0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00642516 -->|"call"| FUN_0061a5a0_callee
    FUN_0063c340_callee["FUN_0063c340"]
    FUN_00642516 -->|"call"| FUN_0063c340_callee
    thunk_FUN_0156aa10_callee["thunk_FUN_0156aa10"]
    FUN_00642516 -->|"call"| thunk_FUN_0156aa10_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00642516 -->|"call"| FUN_0061a5a0_callee
    FUN_0063bf90_callee["FUN_0063bf90"]
    FUN_00642516 -->|"call"| FUN_0063bf90_callee
    _rand_callee["_rand"]
    FUN_00642516 -->|"call"| _rand_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00642516 -->|"call"| FUN_0061a5a0_callee
    FUN_0063bf90_callee["FUN_0063bf90"]
    FUN_00642516 -->|"call"| FUN_0063bf90_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00642516 -->|"call"| FUN_0061a5a0_callee
    FUN_0063bf90_callee["FUN_0063bf90"]
    FUN_00642516 -->|"call"| FUN_0063bf90_callee
    FUN_0063bf90_callee["FUN_0063bf90"]
    FUN_00642516 -->|"call"| FUN_0063bf90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040228c` | `—` | `0x40228c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00673d00` | `—` | `0x673d00` | `0x642552` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x642562` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x642590` | No | No |  |
| `FUN_0063c340` | `—` | `0x63c340` | `0x6425b2` | No | No |  |
| `thunk_FUN_0156aa10` | `—` | `0x464d50` | `0x6425c9` | No | Yes | FUN_0156aa10 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6425d4` | No | No |  |
| `FUN_0063bf90` | `—` | `0x63bf90` | `0x642607` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x64261e` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x642631` | No | No |  |
| `FUN_0063bf90` | `—` | `0x63bf90` | `0x642654` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x64266b` | No | No |  |
| `FUN_0063bf90` | `—` | `0x63bf90` | `0x64269e` | No | No |  |
| `FUN_0063bf90` | `—` | `0x63bf90` | `0x6426c2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x402292` | FUN_0040228c | — | UNCONDITIONAL_CALL | Yes | Yes |
