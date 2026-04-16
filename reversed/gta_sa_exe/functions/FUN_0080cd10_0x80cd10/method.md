# Function: `FUN_0080cd10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80cd10` |
| **Signature** | `undefined FUN_0080cd10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x80cd10\n0x80cd2b"]
    BB1["Block 1\n0x80cd31\n0x80cd3c"]
    BB2["Block 2\n0x80cd3e\n0x80cd4c"]
    BB3["Block 3\n0x80cd4d\n0x80cd55"]
    BB4["Block 4\n0x80cde9\n0x80cdf5"]
    BB5["Block 5\n0x80cde3\n0x80cde8"]
    BB6["Block 6\n0x80cd5b\n0x80cd71"]
    BB7["Block 7\n0x80cd77\n0x80cd82"]
    BB8["Block 8\n0x80cd84\n0x80cd9e"]
    BB9["Block 9\n0x80cd9f\n0x80cdb3"]
    BB10["Block 10\n0x80cdb5\n0x80cdd4"]
    BB11["Block 11\n0x80cdd5\n0x80cde8"]
    BB12["Block 12\n0x80cdf7\n0x80ce03"]
    BB13["Block 13\n0x80ce06\n0x80ce0b"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80cd10 | 0x80cd2b | 0 | 2 |
| 1 | 0x80cd31 | 0x80cd3c | 1 | 2 |
| 2 | 0x80cd3e | 0x80cd4c | 1 | 0 |
| 3 | 0x80cd4d | 0x80cd55 | 1 | 2 |
| 4 | 0x80cde9 | 0x80cdf5 | 1 | 2 |
| 5 | 0x80cde3 | 0x80cde8 | 1 | 0 |
| 6 | 0x80cd5b | 0x80cd71 | 1 | 2 |
| 7 | 0x80cd77 | 0x80cd82 | 1 | 2 |
| 8 | 0x80cd84 | 0x80cd9e | 1 | 0 |
| 9 | 0x80cd9f | 0x80cdb3 | 1 | 2 |
| 10 | 0x80cdb5 | 0x80cdd4 | 1 | 0 |
| 11 | 0x80cdd5 | 0x80cde8 | 1 | 0 |
| 12 | 0x80cdf7 | 0x80ce03 | 2 | 1 |
| 13 | 0x80ce06 | 0x80ce0b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
| `iVar3` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8026e0, 8) |
| call_arg | callee: (ram, 0x8027a0, 8) |
| call_arg | callee: (ram, 0x802740, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8026e0, 8) |
| call_arg | callee: (ram, 0x8027a0, 8) |
| call_arg | callee: (ram, 0x802740, 8) |
| call_arg | callee: (ram, 0x802860, 8) |
| call_arg | callee: (ram, 0x802740, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x803950, 8) |
| call_arg | callee: (ram, 0x80c600, 8) |
| call_arg | callee: (ram, 0x802860, 8) |
| call_arg | callee: (ram, 0x802740, 8) |
| call_arg | callee: (ram, 0x802860, 8) |
| call_arg | callee: (ram, 0x802740, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x802860, 8) |
| call_arg | callee: (ram, 0x802740, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x80c600, 8) |
| call_arg | callee: (ram, 0x802860, 8) |
| call_arg | callee: (ram, 0x802740, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0080cd10["FUN_0080cd10"]
    FUN_008001e0_caller["FUN_008001e0"]
    FUN_008001e0_caller --> FUN_0080cd10
    FUN_008026e0_callee["FUN_008026e0"]
    FUN_0080cd10 -->|"call"| FUN_008026e0_callee
    FUN_008027a0_callee["FUN_008027a0"]
    FUN_0080cd10 -->|"call"| FUN_008027a0_callee
    FUN_00802740_callee["FUN_00802740"]
    FUN_0080cd10 -->|"call"| FUN_00802740_callee
    FUN_008026e0_callee["FUN_008026e0"]
    FUN_0080cd10 -->|"call"| FUN_008026e0_callee
    FUN_008027a0_callee["FUN_008027a0"]
    FUN_0080cd10 -->|"call"| FUN_008027a0_callee
    FUN_00802740_callee["FUN_00802740"]
    FUN_0080cd10 -->|"call"| FUN_00802740_callee
    FUN_00802860_callee["FUN_00802860"]
    FUN_0080cd10 -->|"call"| FUN_00802860_callee
    FUN_00802740_callee["FUN_00802740"]
    FUN_0080cd10 -->|"call"| FUN_00802740_callee
    FUN_00803950_callee["FUN_00803950"]
    FUN_0080cd10 -->|"call"| FUN_00803950_callee
    FUN_0080c600_callee["FUN_0080c600"]
    FUN_0080cd10 -->|"call"| FUN_0080c600_callee
    FUN_00802860_callee["FUN_00802860"]
    FUN_0080cd10 -->|"call"| FUN_00802860_callee
    FUN_00802740_callee["FUN_00802740"]
    FUN_0080cd10 -->|"call"| FUN_00802740_callee
    FUN_00802860_callee["FUN_00802860"]
    FUN_0080cd10 -->|"call"| FUN_00802860_callee
    FUN_00802740_callee["FUN_00802740"]
    FUN_0080cd10 -->|"call"| FUN_00802740_callee
    FUN_00802860_callee["FUN_00802860"]
    FUN_0080cd10 -->|"call"| FUN_00802860_callee
    FUN_00802740_callee["FUN_00802740"]
    FUN_0080cd10 -->|"call"| FUN_00802740_callee
    FUN_0080c600_callee["FUN_0080c600"]
    FUN_0080cd10 -->|"call"| FUN_0080c600_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008001e0` | `—` | `0x8001e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008026e0` | `—` | `0x8026e0` | `0x80cd1f` | No | No |  |
| `FUN_008027a0` | `—` | `0x8027a0` | `0x80cd32` | No | No |  |
| `FUN_00802740` | `—` | `0x802740` | `0x80cd3f` | No | No |  |
| `FUN_008026e0` | `—` | `0x8026e0` | `0x80cd65` | No | No |  |
| `FUN_008027a0` | `—` | `0x8027a0` | `0x80cd78` | No | No |  |
| `FUN_00802740` | `—` | `0x802740` | `0x80cd85` | No | No |  |
| `FUN_00802860` | `—` | `0x802860` | `0x80cd8b` | No | No |  |
| `FUN_00802740` | `—` | `0x802740` | `0x80cd91` | No | No |  |
| `FUN_00803950` | `—` | `0x803950` | `0x80cda1` | No | No |  |
| `FUN_0080c600` | `—` | `0x80c600` | `0x80cda8` | No | No |  |
| `FUN_00802860` | `—` | `0x802860` | `0x80cdb5` | No | No |  |
| `FUN_00802740` | `—` | `0x802740` | `0x80cdbb` | No | No |  |
| `FUN_00802860` | `—` | `0x802860` | `0x80cdc1` | No | No |  |
| `FUN_00802740` | `—` | `0x802740` | `0x80cdc7` | No | No |  |
| `FUN_00802860` | `—` | `0x802860` | `0x80cdd5` | No | No |  |
| `FUN_00802740` | `—` | `0x802740` | `0x80cddb` | No | No |  |
| `FUN_0080c600` | `—` | `0x80c600` | `0x80cdeb` | No | No |  |
| `FUN_00802860` | `—` | `0x802860` | `0x80cdf8` | No | No |  |
| `FUN_00802740` | `—` | `0x802740` | `0x80cdfe` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8002cd` | FUN_008001e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f523d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8209da` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
