# Function: `FUN_004217c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4217c0` |
| **Signature** | `undefined FUN_004217c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x4217c0\n0x4217e1"]
    BB1["Block 1\n0x4217e3\n0x4217e6"]
    BB2["Block 2\n0x4217e8\n0x4217f2"]
    BB3["Block 3\n0x4217f4\n0x421804"]
    BB4["Block 4\n0x421809\n0x421816"]
    BB5["Block 5\n0x421818\n0x421818"]
    BB6["Block 6\n0x42181a\n0x421822"]
    BB7["Block 7\n0x421824\n0x421826"]
    BB8["Block 8\n0x421828\n0x421854"]
    BB9["Block 9\n0x421856\n0x42185c"]
    BB10["Block 10\n0x42185e\n0x42185e"]
    BB11["Block 11\n0x421860\n0x42186f"]
    BB12["Block 12\n0x421871\n0x42188e"]
    BB13["Block 13\n0x421890\n0x421893"]
    BB14["Block 14\n0x421895\n0x421895"]
    BB15["Block 15\n0x42189a\n0x42189e"]
    BB16["Block 16\n0x4218a0\n0x4218b9"]
    BB17["Block 17\n0x4218bb\n0x4218c5"]
    BB18["Block 18\n0x4218c7\n0x4218ca"]
    BB19["Block 19\n0x4218cc\n0x4218d6"]
    BB20["Block 20\n0x4218d8\n0x4218e4"]
    BB21["Block 21\n0x4218e9\n0x4218ec"]
    BB22["Block 22\n0x4218ee\n0x4218f2"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB22
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4217c0 | 0x4217e1 | 0 | 2 |
| 1 | 0x4217e3 | 0x4217e6 | 1 | 2 |
| 2 | 0x4217e8 | 0x4217f2 | 1 | 2 |
| 3 | 0x4217f4 | 0x421804 | 1 | 1 |
| 4 | 0x421809 | 0x421816 | 4 | 2 |
| 5 | 0x421818 | 0x421818 | 1 | 1 |
| 6 | 0x42181a | 0x421822 | 2 | 2 |
| 7 | 0x421824 | 0x421826 | 1 | 1 |
| 8 | 0x421828 | 0x421854 | 2 | 2 |
| 9 | 0x421856 | 0x42185c | 1 | 2 |
| 10 | 0x42185e | 0x42185e | 2 | 1 |
| 11 | 0x421860 | 0x42186f | 2 | 2 |
| 12 | 0x421871 | 0x42188e | 1 | 2 |
| 13 | 0x421890 | 0x421893 | 1 | 2 |
| 14 | 0x421895 | 0x421895 | 1 | 1 |
| 15 | 0x42189a | 0x42189e | 4 | 2 |
| 16 | 0x4218a0 | 0x4218b9 | 2 | 2 |
| 17 | 0x4218bb | 0x4218c5 | 1 | 2 |
| 18 | 0x4218c7 | 0x4218ca | 1 | 2 |
| 19 | 0x4218cc | 0x4218d6 | 1 | 2 |
| 20 | 0x4218d8 | 0x4218e4 | 1 | 1 |
| 21 | 0x4218e9 | 0x4218ec | 5 | 2 |
| 22 | 0x4218ee | 0x4218f2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar3` | local | 8 |
| `iVar4` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 8 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 4 |
| `sVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | uint |
| parameter | param_3 | uint |
| parameter | param_2 | int |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d1a50, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x5e4390, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x4c5aa0, 8) |
| call_arg | callee: (ram, 0x4d3990, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x6d1aa0, 8) |
| call_arg | callee: (ram, 0x5e01a0, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x5e4390, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004217c0["FUN_004217c0"]
    FUN_006f34d0_caller["FUN_006f34d0"]
    FUN_006f34d0_caller --> FUN_004217c0
    FUN_0042c2b0_caller["FUN_0042c2b0"]
    FUN_0042c2b0_caller --> FUN_004217c0
    FUN_0042c740_caller["FUN_0042c740"]
    FUN_0042c740_caller --> FUN_004217c0
    FUN_00444817_caller["FUN_00444817"]
    FUN_00444817_caller --> FUN_004217c0
    FUN_00430056_caller["FUN_00430056"]
    FUN_00430056_caller --> FUN_004217c0
    FUN_006d1a50_callee["FUN_006d1a50"]
    FUN_004217c0 -->|"call"| FUN_006d1a50_callee
    _rand_callee["_rand"]
    FUN_004217c0 -->|"call"| _rand_callee
    FUN_005e4390_callee["FUN_005e4390"]
    FUN_004217c0 -->|"call"| FUN_005e4390_callee
    _rand_callee["_rand"]
    FUN_004217c0 -->|"call"| _rand_callee
    FUN_004c5aa0_callee["FUN_004c5aa0"]
    FUN_004217c0 -->|"call"| FUN_004c5aa0_callee
    FUN_004d3990_callee["FUN_004d3990"]
    FUN_004217c0 -->|"call"| FUN_004d3990_callee
    None_callee[""]
    FUN_004217c0 --->|"indirect"| None_callee
    FUN_006d1aa0_callee["FUN_006d1aa0"]
    FUN_004217c0 -->|"call"| FUN_006d1aa0_callee
    FUN_005e01a0_callee["FUN_005e01a0"]
    FUN_004217c0 -->|"call"| FUN_005e01a0_callee
    _rand_callee["_rand"]
    FUN_004217c0 -->|"call"| _rand_callee
    FUN_005e4390_callee["FUN_005e4390"]
    FUN_004217c0 -->|"call"| FUN_005e4390_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006f34d0` | `—` | `0x6f34d0` |
| `FUN_0042c2b0` | `—` | `0x42c2b0` |
| `FUN_0042c740` | `—` | `0x42c740` |
| `FUN_00444817` | `—` | `0x444817` |
| `FUN_00430056` | `—` | `0x430056` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d1a50` | `—` | `0x6d1a50` | `0x4217d9` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4217e8` | No | No |  |
| `FUN_005e4390` | `—` | `0x5e4390` | `0x421804` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x421828` | No | No |  |
| `FUN_004c5aa0` | `—` | `0x4c5aa0` | `0x421865` | No | No |  |
| `FUN_004d3990` | `—` | `0x4d3990` | `0x421876` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x421889` | Yes | No |  |
| `FUN_006d1aa0` | `—` | `0x6d1aa0` | `0x4218b0` | No | No |  |
| `FUN_005e01a0` | `—` | `0x5e01a0` | `0x4218bd` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4218cc` | No | No |  |
| `FUN_005e4390` | `—` | `0x5e4390` | `0x4218e4` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x42cace` | FUN_0042c740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3ca3` | FUN_006f34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431de2` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431df9` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431ed1` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42c5a4` | FUN_0042c2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4451f7` | FUN_00444817 | — | UNCONDITIONAL_CALL | Yes | Yes |
