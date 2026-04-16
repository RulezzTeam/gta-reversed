# Function: `FUN_00653820`

| Property | Value |
| -------- | ----- |
| **Address** | `0x653820` |
| **Signature** | `undefined FUN_00653820(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x653820\n0x653845"]
    BB1["Block 1\n0x653903\n0x653909"]
    BB2["Block 2\n0x653927\n0x653942"]
    BB3["Block 3\n0x653944\n0x653984"]
    BB4["Block 4\n0x65390b\n0x653911"]
    BB5["Block 5\n0x653913\n0x653924"]
    BB6["Block 6\n0x65398a\n0x653999"]
    BB7["Block 7\n0x65384b\n0x65384b"]
    BB8["Block 8\n0x6538cc\n0x6538e4"]
    BB9["Block 9\n0x6538e6\n0x653900"]
    BB10["Block 10\n0x65384d\n0x653853"]
    BB11["Block 11\n0x653895\n0x6538ad"]
    BB12["Block 12\n0x6538af\n0x6538c9"]
    BB13["Block 13\n0x653855\n0x653858"]
    BB14["Block 14\n0x65398a\n0x653999"]
    BB15["Block 15\n0x65385e\n0x653876"]
    BB16["Block 16\n0x65387c\n0x653892"]
    BB17["Block 17\n0x653913\n0x653924"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB17
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB17
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x653820 | 0x653845 | 0 | 2 |
| 1 | 0x653903 | 0x653909 | 1 | 2 |
| 2 | 0x653927 | 0x653942 | 1 | 2 |
| 3 | 0x653944 | 0x653984 | 1 | 0 |
| 4 | 0x65390b | 0x653911 | 1 | 2 |
| 5 | 0x653913 | 0x653924 | 1 | 0 |
| 6 | 0x65398a | 0x653999 | 2 | 0 |
| 7 | 0x65384b | 0x65384b | 1 | 2 |
| 8 | 0x6538cc | 0x6538e4 | 1 | 2 |
| 9 | 0x6538e6 | 0x653900 | 1 | 0 |
| 10 | 0x65384d | 0x653853 | 1 | 2 |
| 11 | 0x653895 | 0x6538ad | 1 | 2 |
| 12 | 0x6538af | 0x6538c9 | 1 | 0 |
| 13 | 0x653855 | 0x653858 | 1 | 2 |
| 14 | 0x65398a | 0x653999 | 1 | 0 |
| 15 | 0x65385e | 0x653876 | 1 | 2 |
| 16 | 0x65387c | 0x653892 | 1 | 0 |
| 17 | 0x653913 | 0x653924 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar3` | local | 1 |
| `iVar1` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 10 |
| `pvStack_c` | local | 12 |
| `uStack_4` | local | 14 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x677f50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x48e750, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x653560, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x53cbe0, 8) |
| call_arg | callee: (ram, 0x667e20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00653820["FUN_00653820"]
    FUN_00656000_caller["FUN_00656000"]
    FUN_00656000_caller --> FUN_00653820
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00653820 -->|"call"| FUN_0061a5a0_callee
    FUN_00677f50_callee["FUN_00677f50"]
    FUN_00653820 -->|"call"| FUN_00677f50_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00653820 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_01562630_callee["thunk_FUN_01562630"]
    FUN_00653820 -->|"call"| thunk_FUN_01562630_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00653820 -->|"call"| FUN_0061a5a0_callee
    FUN_00653560_callee["FUN_00653560"]
    FUN_00653820 -->|"call"| FUN_00653560_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00653820 -->|"call"| FUN_0061a5a0_callee
    FUN_0053cbe0_callee["FUN_0053cbe0"]
    FUN_00653820 -->|"call"| FUN_0053cbe0_callee
    FUN_00667e20_callee["FUN_00667e20"]
    FUN_00653820 -->|"call"| FUN_00667e20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00656000` | `—` | `0x656000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x653860` | No | No |  |
| `FUN_00677f50` | `—` | `0x677f50` | `0x65387e` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x653897` | No | No |  |
| `thunk_FUN_01562630` | `—` | `0x48e750` | `0x6538b5` | No | Yes | FUN_01562630 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6538ce` | No | No |  |
| `FUN_00653560` | `—` | `0x653560` | `0x6538ec` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x65392a` | No | No |  |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x653950` | No | No |  |
| `FUN_00667e20` | `—` | `0x667e20` | `0x65396f` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65602a` | FUN_00656000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x656060` | FUN_00656000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x656071` | FUN_00656000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x656089` | FUN_00656000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6579c7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6579db` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6560b7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
