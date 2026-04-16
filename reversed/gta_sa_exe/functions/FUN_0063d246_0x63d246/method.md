# Function: `FUN_0063d246`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63d246` |
| **Signature** | `undefined FUN_0063d246(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x63d246\n0x63d265"]
    BB1["Block 1\n0x63d375\n0x63d37b"]
    BB2["Block 2\n0x63d37d\n0x63d383"]
    BB3["Block 3\n0x63d385\n0x63d38d"]
    BB4["Block 4\n0x63d38f\n0x63d398"]
    BB5["Block 5\n0x63d39a\n0x63d3ae"]
    BB6["Block 6\n0x63d3b1\n0x63d3dc"]
    BB7["Block 7\n0x63d3de\n0x63d3ff"]
    BB8["Block 8\n0x63d26b\n0x63d26b"]
    BB9["Block 9\n0x63d328\n0x63d34d"]
    BB10["Block 10\n0x63d353\n0x63d372"]
    BB11["Block 11\n0x63d271\n0x63d277"]
    BB12["Block 12\n0x63d2e4\n0x63d2fc"]
    BB13["Block 13\n0x63d302\n0x63d325"]
    BB14["Block 14\n0x63d279\n0x63d27c"]
    BB15["Block 15\n0x63d282\n0x63d28f"]
    BB16["Block 16\n0x63d29a\n0x63d29b"]
    BB17["Block 17\n0x63d291\n0x63d298"]
    BB18["Block 18\n0x63d2a0\n0x63d2b8"]
    BB19["Block 19\n0x63d2be\n0x63d2e1"]
    BB20["Block 20\n0x63d404\n0x63d414"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB20
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB20
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB20
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB20
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB20
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63d246 | 0x63d265 | 0 | 2 |
| 1 | 0x63d375 | 0x63d37b | 1 | 2 |
| 2 | 0x63d37d | 0x63d383 | 1 | 2 |
| 3 | 0x63d385 | 0x63d38d | 1 | 2 |
| 4 | 0x63d38f | 0x63d398 | 1 | 2 |
| 5 | 0x63d39a | 0x63d3ae | 1 | 0 |
| 6 | 0x63d3b1 | 0x63d3dc | 1 | 2 |
| 7 | 0x63d3de | 0x63d3ff | 1 | 0 |
| 8 | 0x63d26b | 0x63d26b | 1 | 2 |
| 9 | 0x63d328 | 0x63d34d | 1 | 2 |
| 10 | 0x63d353 | 0x63d372 | 1 | 0 |
| 11 | 0x63d271 | 0x63d277 | 1 | 2 |
| 12 | 0x63d2e4 | 0x63d2fc | 1 | 2 |
| 13 | 0x63d302 | 0x63d325 | 1 | 0 |
| 14 | 0x63d279 | 0x63d27c | 1 | 2 |
| 15 | 0x63d282 | 0x63d28f | 1 | 2 |
| 16 | 0x63d29a | 0x63d29b | 1 | 1 |
| 17 | 0x63d291 | 0x63d298 | 1 | 1 |
| 18 | 0x63d2a0 | 0x63d2b8 | 2 | 2 |
| 19 | 0x63d2be | 0x63d2e1 | 1 | 0 |
| 20 | 0x63d404 | 0x63d414 | 8 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 14 |
| `pvStack_c` | local | 13 |
| `pvVar3` | local | 4 |
| `uStack_4` | local | 18 |
| `uVar2` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d1950, 8) |
| call_arg | callee: (ram, 0x6d1610, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x646fe0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x646810, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6d1610, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6470e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x64f110, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6478b0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0063d246["FUN_0063d246"]
    FUN_004020b0_caller["FUN_004020b0"]
    FUN_004020b0_caller --> FUN_0063d246
    FUN_006d1950_callee["FUN_006d1950"]
    FUN_0063d246 -->|"call"| FUN_006d1950_callee
    FUN_006d1610_callee["FUN_006d1610"]
    FUN_0063d246 -->|"call"| FUN_006d1610_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0063d246 -->|"call"| FUN_0061a5a0_callee
    FUN_00646fe0_callee["FUN_00646fe0"]
    FUN_0063d246 -->|"call"| FUN_00646fe0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0063d246 -->|"call"| FUN_0061a5a0_callee
    FUN_00646810_callee["FUN_00646810"]
    FUN_0063d246 -->|"call"| FUN_00646810_callee
    FUN_006d1610_callee["FUN_006d1610"]
    FUN_0063d246 -->|"call"| FUN_006d1610_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0063d246 -->|"call"| FUN_0061a5a0_callee
    FUN_006470e0_callee["FUN_006470e0"]
    FUN_0063d246 -->|"call"| FUN_006470e0_callee
    FUN_0064f110_callee["FUN_0064f110"]
    FUN_0063d246 -->|"call"| FUN_0064f110_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0063d246 -->|"call"| FUN_0061a5a0_callee
    FUN_006478b0_callee["FUN_006478b0"]
    FUN_0063d246 -->|"call"| FUN_006478b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004020b0` | `—` | `0x4020b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d1950` | `—` | `0x6d1950` | `0x63d293` | No | No |  |
| `FUN_006d1610` | `—` | `0x6d1610` | `0x63d29b` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x63d2a2` | No | No |  |
| `FUN_00646fe0` | `—` | `0x646fe0` | `0x63d2cc` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x63d2e6` | No | No |  |
| `FUN_00646810` | `—` | `0x646810` | `0x63d310` | No | No |  |
| `FUN_006d1610` | `—` | `0x6d1610` | `0x63d330` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x63d337` | No | No |  |
| `FUN_006470e0` | `—` | `0x6470e0` | `0x63d35d` | No | No |  |
| `FUN_0064f110` | `—` | `0x64f110` | `0x63d3bd` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x63d3c6` | No | No |  |
| `FUN_006478b0` | `—` | `0x6478b0` | `0x63d3ea` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4020b6` | FUN_004020b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
