# Function: `FUN_006d5490`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d5490` |
| **Signature** | `undefined FUN_006d5490(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6d5490\n0x6d54cc"]
    BB1["Block 1\n0x6d54ce\n0x6d54d6"]
    BB2["Block 2\n0x6d54d8\n0x6d54f7"]
    BB3["Block 3\n0x6d5509\n0x6d5511"]
    BB4["Block 4\n0x6d54f9\n0x6d5507"]
    BB5["Block 5\n0x6d552a\n0x6d5534"]
    BB6["Block 6\n0x6d5539\n0x6d556b"]
    BB7["Block 7\n0x6d556d\n0x6d558c"]
    BB8["Block 8\n0x6d559e\n0x6d55a5"]
    BB9["Block 9\n0x6d558e\n0x6d559c"]
    BB10["Block 10\n0x6d55a6\n0x6d55b0"]
    BB11["Block 11\n0x6d55b5\n0x6d55b9"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d5490 | 0x6d54cc | 0 | 2 |
| 1 | 0x6d54ce | 0x6d54d6 | 1 | 2 |
| 2 | 0x6d54d8 | 0x6d54f7 | 1 | 2 |
| 3 | 0x6d5509 | 0x6d5511 | 1 | 1 |
| 4 | 0x6d54f9 | 0x6d5507 | 1 | 1 |
| 5 | 0x6d552a | 0x6d5534 | 3 | 1 |
| 6 | 0x6d5539 | 0x6d556b | 2 | 2 |
| 7 | 0x6d556d | 0x6d558c | 1 | 2 |
| 8 | 0x6d559e | 0x6d55a5 | 1 | 1 |
| 9 | 0x6d558e | 0x6d559c | 1 | 1 |
| 10 | 0x6d55a6 | 0x6d55b0 | 2 | 1 |
| 11 | 0x6d55b5 | 0x6d55b9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `iVar2` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 3 |
| `uVar3` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x618970, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x618970, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d5490["FUN_006d5490"]
    FUN_006a7650_caller["FUN_006a7650"]
    FUN_006a7650_caller --> FUN_006d5490
    _rand_callee["_rand"]
    FUN_006d5490 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006d5490 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_006d5490 -->|"call"| _rand_callee
    FUN_00618970_callee["FUN_00618970"]
    FUN_006d5490 -->|"call"| FUN_00618970_callee
    _rand_callee["_rand"]
    FUN_006d5490 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006d5490 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_006d5490 -->|"call"| _rand_callee
    FUN_00618970_callee["FUN_00618970"]
    FUN_006d5490 -->|"call"| FUN_00618970_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a7650` | `—` | `0x6a7650` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x6d5496` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6d54b4` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6d54d8` | No | No |  |
| `FUN_00618970` | `—` | `0x618970` | `0x6d5534` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6d5539` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6d5557` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6d556d` | No | No |  |
| `FUN_00618970` | `—` | `0x618970` | `0x6d55b0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a81ae` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
