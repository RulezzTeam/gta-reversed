# Function: `FUN_004aef00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4aef00` |
| **Signature** | `undefined FUN_004aef00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x4aef00\n0x4aef12"]
    BB1["Block 1\n0x4aef18\n0x4aef1d"]
    BB2["Block 2\n0x4aef23\n0x4aef2a"]
    BB3["Block 3\n0x4af008\n0x4af00d"]
    BB4["Block 4\n0x4aef30\n0x4aef3d"]
    BB5["Block 5\n0x4aef3f\n0x4aef4d"]
    BB6["Block 6\n0x4af008\n0x4af00d"]
    BB7["Block 7\n0x4aef53\n0x4aef6a"]
    BB8["Block 8\n0x4aef6c\n0x4aef83"]
    BB9["Block 9\n0x4aef85\n0x4aef9c"]
    BB10["Block 10\n0x4af000\n0x4af005"]
    BB11["Block 11\n0x4aef9e\n0x4aefb6"]
    BB12["Block 12\n0x4aefb8\n0x4aefd0"]
    BB13["Block 13\n0x4aefd2\n0x4aefea"]
    BB14["Block 14\n0x4af000\n0x4af005"]
    BB15["Block 15\n0x4aefec\n0x4aeffe"]
    BB16["Block 16\n0x4af000\n0x4af005"]
    BB17["Block 17\n0x4af008\n0x4af00d"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB17
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB17
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB17
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB16
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4aef00 | 0x4aef12 | 0 | 2 |
| 1 | 0x4aef18 | 0x4aef1d | 1 | 2 |
| 2 | 0x4aef23 | 0x4aef2a | 1 | 2 |
| 3 | 0x4af008 | 0x4af00d | 1 | 0 |
| 4 | 0x4aef30 | 0x4aef3d | 1 | 2 |
| 5 | 0x4aef3f | 0x4aef4d | 1 | 2 |
| 6 | 0x4af008 | 0x4af00d | 1 | 0 |
| 7 | 0x4aef53 | 0x4aef6a | 2 | 2 |
| 8 | 0x4aef6c | 0x4aef83 | 1 | 2 |
| 9 | 0x4aef85 | 0x4aef9c | 1 | 2 |
| 10 | 0x4af000 | 0x4af005 | 1 | 0 |
| 11 | 0x4aef9e | 0x4aefb6 | 3 | 2 |
| 12 | 0x4aefb8 | 0x4aefd0 | 1 | 2 |
| 13 | 0x4aefd2 | 0x4aefea | 1 | 2 |
| 14 | 0x4af000 | 0x4af005 | 1 | 0 |
| 15 | 0x4aefec | 0x4aeffe | 3 | 2 |
| 16 | 0x4af000 | 0x4af005 | 1 | 0 |
| 17 | 0x4af008 | 0x4af00d | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `iVar2` | local | 2 |
| `iVar5` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar3` | local | 4 |
| `piVar4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e0170, 8) |
| call_arg | callee: (ram, 0x5e0170, 8) |
| call_arg | callee: (ram, 0x6181a0, 8) |
| call_arg | callee: (ram, 0x6181d0, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004aef00["FUN_004aef00"]
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_004aef00 -->|"call"| FUN_005e0170_callee
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_004aef00 -->|"call"| FUN_005e0170_callee
    FUN_006181a0_callee["FUN_006181a0"]
    FUN_004aef00 -->|"call"| FUN_006181a0_callee
    FUN_006181d0_callee["FUN_006181d0"]
    FUN_004aef00 -->|"call"| FUN_006181d0_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_004aef00 -->|"call"| FUN_00681740_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_004aef00 -->|"call"| FUN_00681740_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_004aef00 -->|"call"| FUN_00681740_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_004aef00 -->|"call"| FUN_00681740_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_004aef00 -->|"call"| FUN_00681740_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_004aef00 -->|"call"| FUN_00681740_callee
    None_callee[""]
    FUN_004aef00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004aef00 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x4aef0b` | No | No |  |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x4aef23` | No | No |  |
| `FUN_006181a0` | `—` | `0x6181a0` | `0x4aef36` | No | No |  |
| `FUN_006181d0` | `—` | `0x6181d0` | `0x4aef45` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x4aef61` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x4aef7a` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x4aef93` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x4aefaf` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x4aefc9` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x4aefe3` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4aeff0` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4aeff9` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85b0c4` | — | — | DATA | No | Yes |
