# Function: `FUN_00504f80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x504f80` |
| **Signature** | `undefined FUN_00504f80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x504f80\n0x504f89"]
    BB1["Block 1\n0x50523f\n0x505240"]
    BB2["Block 2\n0x504f8f\n0x504f9f"]
    BB3["Block 3\n0x505231\n0x505240"]
    BB4["Block 4\n0x5051e0\n0x5051f3"]
    BB5["Block 5\n0x5051ab\n0x5051b3"]
    BB6["Block 6\n0x5051b5\n0x5051cb"]
    BB7["Block 7\n0x5051d0\n0x5051dd"]
    BB8["Block 8\n0x505176\n0x50517e"]
    BB9["Block 9\n0x505180\n0x505196"]
    BB10["Block 10\n0x50519b\n0x5051a8"]
    BB11["Block 11\n0x5051f6\n0x50521d"]
    BB12["Block 12\n0x505220\n0x50522e"]
    BB13["Block 13\n0x505142\n0x50514a"]
    BB14["Block 14\n0x50514c\n0x505162"]
    BB15["Block 15\n0x505167\n0x505173"]
    BB16["Block 16\n0x50523f\n0x505240"]
    BB17["Block 17\n0x5050ba\n0x5050de"]
    BB18["Block 18\n0x5050e1\n0x505105"]
    BB19["Block 19\n0x50506c\n0x505090"]
    BB20["Block 20\n0x50501e\n0x505042"]
    BB21["Block 21\n0x505093\n0x5050b7"]
    BB22["Block 22\n0x505045\n0x505069"]
    BB23["Block 23\n0x50511b\n0x50512b"]
    BB24["Block 24\n0x505108\n0x505119"]
    BB25["Block 25\n0x50512c\n0x50513f"]
    BB26["Block 26\n0x504fcd\n0x504ff1"]
    BB27["Block 27\n0x504ff4\n0x50501b"]
    BB28["Block 28\n0x504fa6\n0x504fca"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB2
    BB2 -->|"switch case"| BB28
    BB2 -->|"switch case"| BB27
    BB2 -->|"switch case"| BB26
    BB2 -->|"switch case"| BB24
    BB2 -->|"switch case"| BB23
    BB2 -->|"switch case"| BB22
    BB2 -->|"switch case"| BB21
    BB2 -->|"switch case"| BB20
    BB2 -->|"switch case"| BB19
    BB2 -->|"switch case"| BB18
    BB2 -->|"switch case"| BB17
    BB2 -->|"switch case"| BB16
    BB2 -->|"switch case"| BB13
    BB2 -->|"switch case"| BB12
    BB2 -->|"switch case"| BB11
    BB2 -->|"switch case"| BB8
    BB2 -->|"switch case"| BB5
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x504f80 | 0x504f89 | 0 | 2 |
| 1 | 0x50523f | 0x505240 | 1 | 0 |
| 2 | 0x504f8f | 0x504f9f | 1 | 19 |
| 3 | 0x505231 | 0x505240 | 1 | 0 |
| 4 | 0x5051e0 | 0x5051f3 | 1 | 0 |
| 5 | 0x5051ab | 0x5051b3 | 1 | 2 |
| 6 | 0x5051b5 | 0x5051cb | 1 | 1 |
| 7 | 0x5051d0 | 0x5051dd | 2 | 0 |
| 8 | 0x505176 | 0x50517e | 1 | 2 |
| 9 | 0x505180 | 0x505196 | 1 | 1 |
| 10 | 0x50519b | 0x5051a8 | 2 | 0 |
| 11 | 0x5051f6 | 0x50521d | 1 | 0 |
| 12 | 0x505220 | 0x50522e | 1 | 0 |
| 13 | 0x505142 | 0x50514a | 1 | 2 |
| 14 | 0x50514c | 0x505162 | 1 | 1 |
| 15 | 0x505167 | 0x505173 | 2 | 0 |
| 16 | 0x50523f | 0x505240 | 1 | 0 |
| 17 | 0x5050ba | 0x5050de | 1 | 0 |
| 18 | 0x5050e1 | 0x505105 | 1 | 0 |
| 19 | 0x50506c | 0x505090 | 1 | 0 |
| 20 | 0x50501e | 0x505042 | 1 | 0 |
| 21 | 0x505093 | 0x5050b7 | 1 | 0 |
| 22 | 0x505045 | 0x505069 | 1 | 0 |
| 23 | 0x50511b | 0x50512b | 1 | 1 |
| 24 | 0x505108 | 0x505119 | 1 | 1 |
| 25 | 0x50512c | 0x50513f | 2 | 0 |
| 26 | 0x504fcd | 0x504ff1 | 1 | 0 |
| 27 | 0x504ff4 | 0x50501b | 1 | 0 |
| 28 | 0x504fa6 | 0x504fca | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar1` | local | 3 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x503ce0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x503ce0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x503ce0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x503ce0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x503ce0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x503ce0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x503ce0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x503ce0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x503ce0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x503ce0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x504470, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x504610, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x504610, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5046f0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00504f80["FUN_00504f80"]
    FUN_004dfaa0_caller["FUN_004dfaa0"]
    FUN_004dfaa0_caller --> FUN_00504f80
    FUN_004e69f0_caller["FUN_004e69f0"]
    FUN_004e69f0_caller --> FUN_00504f80
    FUN_00503ce0_callee["FUN_00503ce0"]
    FUN_00504f80 -->|"call"| FUN_00503ce0_callee
    FUN_00503ce0_callee["FUN_00503ce0"]
    FUN_00504f80 -->|"call"| FUN_00503ce0_callee
    FUN_00503ce0_callee["FUN_00503ce0"]
    FUN_00504f80 -->|"call"| FUN_00503ce0_callee
    FUN_00503ce0_callee["FUN_00503ce0"]
    FUN_00504f80 -->|"call"| FUN_00503ce0_callee
    FUN_00503ce0_callee["FUN_00503ce0"]
    FUN_00504f80 -->|"call"| FUN_00503ce0_callee
    FUN_00503ce0_callee["FUN_00503ce0"]
    FUN_00504f80 -->|"call"| FUN_00503ce0_callee
    FUN_00503ce0_callee["FUN_00503ce0"]
    FUN_00504f80 -->|"call"| FUN_00503ce0_callee
    FUN_00503ce0_callee["FUN_00503ce0"]
    FUN_00504f80 -->|"call"| FUN_00503ce0_callee
    FUN_00503ce0_callee["FUN_00503ce0"]
    FUN_00504f80 -->|"call"| FUN_00503ce0_callee
    FUN_00503ce0_callee["FUN_00503ce0"]
    FUN_00504f80 -->|"call"| FUN_00503ce0_callee
    FUN_00504470_callee["FUN_00504470"]
    FUN_00504f80 -->|"call"| FUN_00504470_callee
    FUN_00504610_callee["FUN_00504610"]
    FUN_00504f80 -->|"call"| FUN_00504610_callee
    FUN_00504610_callee["FUN_00504610"]
    FUN_00504f80 -->|"call"| FUN_00504610_callee
    FUN_005046f0_callee["FUN_005046f0"]
    FUN_00504f80 -->|"call"| FUN_005046f0_callee
    FUN_00503ce0_callee["FUN_00503ce0"]
    FUN_00504f80 -->|"call"| FUN_00503ce0_callee
    FUN_005047c0_callee["FUN_005047c0"]
    FUN_00504f80 -->|"call"| FUN_005047c0_callee
    FUN_00503500_callee["FUN_00503500"]
    FUN_00504f80 -->|"call"| FUN_00503500_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004dfaa0` | `—` | `0x4dfaa0` |
| `FUN_004e69f0` | `—` | `0x4e69f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00503ce0` | `—` | `0x503ce0` | `0x504fc4` | No | No |  |
| `FUN_00503ce0` | `—` | `0x503ce0` | `0x504feb` | No | No |  |
| `FUN_00503ce0` | `—` | `0x503ce0` | `0x505015` | No | No |  |
| `FUN_00503ce0` | `—` | `0x503ce0` | `0x50503c` | No | No |  |
| `FUN_00503ce0` | `—` | `0x503ce0` | `0x505063` | No | No |  |
| `FUN_00503ce0` | `—` | `0x503ce0` | `0x50508a` | No | No |  |
| `FUN_00503ce0` | `—` | `0x503ce0` | `0x5050b1` | No | No |  |
| `FUN_00503ce0` | `—` | `0x503ce0` | `0x5050d8` | No | No |  |
| `FUN_00503ce0` | `—` | `0x503ce0` | `0x5050ff` | No | No |  |
| `FUN_00503ce0` | `—` | `0x503ce0` | `0x505139` | No | No |  |
| `FUN_00504470` | `—` | `0x504470` | `0x505162` | No | No |  |
| `FUN_00504610` | `—` | `0x504610` | `0x505196` | No | No |  |
| `FUN_00504610` | `—` | `0x504610` | `0x5051cb` | No | No |  |
| `FUN_005046f0` | `—` | `0x5046f0` | `0x5051ed` | No | No |  |
| `FUN_00503ce0` | `—` | `0x503ce0` | `0x505217` | No | No |  |
| `FUN_005047c0` | `—` | `0x5047c0` | `0x505228` | No | No |  |
| `FUN_00503500` | `—` | `0x503500` | `0x50523a` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e6a3d` | FUN_004e69f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dfac6` | FUN_004dfaa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
