# Function: `FUN_00640145`

| Property | Value |
| -------- | ----- |
| **Address** | `0x640145` |
| **Signature** | `undefined FUN_00640145(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x640145\n0x640145"]
    BB1["Block 1\n0x6402cc\n0x6402e2"]
    BB2["Block 2\n0x64014b\n0x64014b"]
    BB3["Block 3\n0x640150\n0x640158"]
    BB4["Block 4\n0x64015e\n0x64016c"]
    BB5["Block 5\n0x64016e\n0x640180"]
    BB6["Block 6\n0x6401ac\n0x6401cf"]
    BB7["Block 7\n0x640182\n0x6401aa"]
    BB8["Block 8\n0x6401d4\n0x6401fd"]
    BB9["Block 9\n0x640202\n0x64020b"]
    BB10["Block 10\n0x640211\n0x64021c"]
    BB11["Block 11\n0x6402cc\n0x6402e2"]
    BB12["Block 12\n0x640222\n0x640230"]
    BB13["Block 13\n0x640232\n0x640247"]
    BB14["Block 14\n0x640273\n0x640296"]
    BB15["Block 15\n0x640249\n0x640271"]
    BB16["Block 16\n0x64029b\n0x6402e2"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB11
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB3
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x640145 | 0x640145 | 0 | 2 |
| 1 | 0x6402cc | 0x6402e2 | 1 | 0 |
| 2 | 0x64014b | 0x64014b | 1 | 1 |
| 3 | 0x640150 | 0x640158 | 2 | 2 |
| 4 | 0x64015e | 0x64016c | 1 | 2 |
| 5 | 0x64016e | 0x640180 | 1 | 2 |
| 6 | 0x6401ac | 0x6401cf | 2 | 1 |
| 7 | 0x640182 | 0x6401aa | 1 | 1 |
| 8 | 0x6401d4 | 0x6401fd | 2 | 1 |
| 9 | 0x640202 | 0x64020b | 2 | 2 |
| 10 | 0x640211 | 0x64021c | 1 | 2 |
| 11 | 0x6402cc | 0x6402e2 | 1 | 0 |
| 12 | 0x640222 | 0x640230 | 1 | 2 |
| 13 | 0x640232 | 0x640247 | 1 | 2 |
| 14 | 0x640273 | 0x640296 | 2 | 1 |
| 15 | 0x640249 | 0x640271 | 1 | 1 |
| 16 | 0x64029b | 0x6402e2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 4 |
| `iVar2` | local | 7 |
| `iVar3` | local | 3 |
| `iVar4` | local | 7 |
| `in_ZF` | local | 1 |
| `in_stack_00000010` | local | 1 |
| `in_stack_0000005c` | local | 1 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x601bc0, 8) |
| call_arg | callee: (ram, 0x5f7f40, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x618970, 8) |
| call_arg | callee: (ram, 0x601bc0, 8) |
| call_arg | callee: (ram, 0x5f7f40, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x618970, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00640145["FUN_00640145"]
    FUN_00401d78_caller["FUN_00401d78"]
    FUN_00401d78_caller --> FUN_00640145
    FUN_00601bc0_callee["FUN_00601bc0"]
    FUN_00640145 -->|"call"| FUN_00601bc0_callee
    FUN_005f7f40_callee["FUN_005f7f40"]
    FUN_00640145 -->|"call"| FUN_005f7f40_callee
    _rand_callee["_rand"]
    FUN_00640145 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00640145 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_00640145 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00640145 -->|"call"| FUN_00821b40_callee
    FUN_00618970_callee["FUN_00618970"]
    FUN_00640145 -->|"call"| FUN_00618970_callee
    FUN_00601bc0_callee["FUN_00601bc0"]
    FUN_00640145 -->|"call"| FUN_00601bc0_callee
    FUN_005f7f40_callee["FUN_005f7f40"]
    FUN_00640145 -->|"call"| FUN_005f7f40_callee
    _rand_callee["_rand"]
    FUN_00640145 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00640145 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_00640145 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00640145 -->|"call"| FUN_00821b40_callee
    FUN_00618970_callee["FUN_00618970"]
    FUN_00640145 -->|"call"| FUN_00618970_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401d78` | `—` | `0x401d78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00601bc0` | `—` | `0x601bc0` | `0x640165` | No | No |  |
| `FUN_005f7f40` | `—` | `0x5f7f40` | `0x640176` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x640182` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6401a0` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6401ac` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6401ca` | No | No |  |
| `FUN_00618970` | `—` | `0x618970` | `0x6401fd` | No | No |  |
| `FUN_00601bc0` | `—` | `0x601bc0` | `0x640229` | No | No |  |
| `FUN_005f7f40` | `—` | `0x5f7f40` | `0x64023d` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x640249` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x640267` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x640273` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x640291` | No | No |  |
| `FUN_00618970` | `—` | `0x618970` | `0x6402c7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401d7f` | FUN_00401d78 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x6402cc` | FUN_00640145 | FUN_00640145 | — | CONDITIONAL_JUMP | No | Yes |
