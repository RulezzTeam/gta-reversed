# Function: `FUN_006d1950`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d1950` |
| **Signature** | `undefined FUN_006d1950(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x6d1950\n0x6d1965"]
    BB1["Block 1\n0x6d1967\n0x6d196f"]
    BB2["Block 2\n0x6d1971\n0x6d1978"]
    BB3["Block 3\n0x6d197a\n0x6d197a"]
    BB4["Block 4\n0x6d1981\n0x6d1999"]
    BB5["Block 5\n0x6d199f\n0x6d19a8"]
    BB6["Block 6\n0x6d1a04\n0x6d1a0b"]
    BB7["Block 7\n0x6d1a0d\n0x6d1a1a"]
    BB8["Block 8\n0x6d1a1c\n0x6d1a24"]
    BB9["Block 9\n0x6d1a29\n0x6d1a29"]
    BB10["Block 10\n0x6d19aa\n0x6d19af"]
    BB11["Block 11\n0x6d19b5\n0x6d19ba"]
    BB12["Block 12\n0x6d19bc\n0x6d19c3"]
    BB13["Block 13\n0x6d19c5\n0x6d19cd"]
    BB14["Block 14\n0x6d19cf\n0x6d19de"]
    BB15["Block 15\n0x6d19ed\n0x6d19f1"]
    BB16["Block 16\n0x6d19e0\n0x6d19eb"]
    BB17["Block 17\n0x6d19f6\n0x6d19f6"]
    BB18["Block 18\n0x6d19fd\n0x6d1a02"]
    BB19["Block 19\n0x6d1a2e\n0x6d1a33"]
    BB20["Block 20\n0x6d1a36\n0x6d1a3a"]
    BB21["Block 21\n0x6d1a3c\n0x6d1a3d"]
    BB22["Block 22\n0x6d1a42\n0x6d1a4b"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB20
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB20
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB19
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB20
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB20
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB20
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d1950 | 0x6d1965 | 0 | 2 |
| 1 | 0x6d1967 | 0x6d196f | 1 | 2 |
| 2 | 0x6d1971 | 0x6d1978 | 1 | 2 |
| 3 | 0x6d197a | 0x6d197a | 2 | 1 |
| 4 | 0x6d1981 | 0x6d1999 | 3 | 2 |
| 5 | 0x6d199f | 0x6d19a8 | 1 | 2 |
| 6 | 0x6d1a04 | 0x6d1a0b | 1 | 2 |
| 7 | 0x6d1a0d | 0x6d1a1a | 1 | 2 |
| 8 | 0x6d1a1c | 0x6d1a24 | 1 | 1 |
| 9 | 0x6d1a29 | 0x6d1a29 | 2 | 1 |
| 10 | 0x6d19aa | 0x6d19af | 1 | 2 |
| 11 | 0x6d19b5 | 0x6d19ba | 1 | 2 |
| 12 | 0x6d19bc | 0x6d19c3 | 1 | 2 |
| 13 | 0x6d19c5 | 0x6d19cd | 1 | 2 |
| 14 | 0x6d19cf | 0x6d19de | 1 | 2 |
| 15 | 0x6d19ed | 0x6d19f1 | 1 | 1 |
| 16 | 0x6d19e0 | 0x6d19eb | 1 | 1 |
| 17 | 0x6d19f6 | 0x6d19f6 | 2 | 1 |
| 18 | 0x6d19fd | 0x6d1a02 | 2 | 1 |
| 19 | 0x6d1a2e | 0x6d1a33 | 2 | 1 |
| 20 | 0x6d1a36 | 0x6d1a3a | 6 | 2 |
| 21 | 0x6d1a3c | 0x6d1a3d | 1 | 1 |
| 22 | 0x6d1a42 | 0x6d1a4b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 3 |
| `iVar3` | local | 1 |
| `iVar5` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x609710, 8) |
| call_arg | callee: (ram, 0x5e6080, 8) |
| call_arg | callee: (ram, 0x5df220, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x609710, 8) |
| call_arg | callee: (ram, 0x5e6080, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d1950["FUN_006d1950"]
    FUN_00486240_caller["FUN_00486240"]
    FUN_00486240_caller --> FUN_006d1950
    FUN_0063d246_caller["FUN_0063d246"]
    FUN_0063d246_caller --> FUN_006d1950
    FUN_00647d10_caller["FUN_00647d10"]
    FUN_00647d10_caller --> FUN_006d1950
    FUN_0064c220_caller["FUN_0064c220"]
    FUN_0064c220_caller --> FUN_006d1950
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_006d1950 -->|"call"| FUN_005df8f0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_006d1950 -->|"call"| FUN_0056e210_callee
    FUN_00609710_callee["FUN_00609710"]
    FUN_006d1950 -->|"call"| FUN_00609710_callee
    FUN_005e6080_callee["FUN_005e6080"]
    FUN_006d1950 -->|"call"| FUN_005e6080_callee
    FUN_005df220_callee["FUN_005df220"]
    FUN_006d1950 -->|"call"| FUN_005df220_callee
    FUN_00609710_callee["FUN_00609710"]
    FUN_006d1950 -->|"call"| FUN_00609710_callee
    FUN_005e6080_callee["FUN_005e6080"]
    FUN_006d1950 -->|"call"| FUN_005e6080_callee
    FUN_00409c10_callee["FUN_00409c10"]
    FUN_006d1950 -->|"call"| FUN_00409c10_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_006d1950 -->|"call"| FUN_00571a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00486240` | `—` | `0x486240` |
| `FUN_0063d246` | `—` | `0x63d246` |
| `FUN_00647d10` | `—` | `0x647d10` |
| `FUN_0064c220` | `—` | `0x64c220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6d1971` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x6d198f` | No | No |  |
| `FUN_00609710` | `—` | `0x609710` | `0x6d19d5` | No | No |  |
| `FUN_005e6080` | `—` | `0x5e6080` | `0x6d19e6` | No | No |  |
| `FUN_005df220` | `—` | `0x5df220` | `0x6d19f1` | No | No |  |
| `FUN_00609710` | `—` | `0x609710` | `0x6d1a13` | No | No |  |
| `FUN_005e6080` | `—` | `0x5e6080` | `0x6d1a24` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x6d1a2e` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x6d1a3d` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x647e0d` | FUN_00647d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486279` | FUN_00486240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63d293` | FUN_0063d246 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c27c` | FUN_0064c220 | — | UNCONDITIONAL_CALL | Yes | Yes |
