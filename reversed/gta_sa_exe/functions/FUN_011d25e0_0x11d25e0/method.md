# Function: `FUN_011d25e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11d25e0` |
| **Signature** | `undefined FUN_011d25e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x11d25e0\n0x11d25e8"]
    BB1["Block 1\n0x11d25f1\n0x11d267c"]
    BB2["Block 2\n0x11d267e\n0x11d267e"]
    BB3["Block 3\n0x11d2682\n0x11d26a5"]
    BB4["Block 4\n0x11d26a7\n0x11d26a7"]
    BB5["Block 5\n0x11d26ab\n0x11d26d4"]
    BB6["Block 6\n0x11d26d6\n0x11d26d6"]
    BB7["Block 7\n0x11d26da\n0x11d2703"]
    BB8["Block 8\n0x11d2705\n0x11d2705"]
    BB9["Block 9\n0x11d2709\n0x11d2732"]
    BB10["Block 10\n0x11d2734\n0x11d2734"]
    BB11["Block 11\n0x11d2738\n0x11d2761"]
    BB12["Block 12\n0x11d2763\n0x11d2763"]
    BB13["Block 13\n0x11d2767\n0x11d2790"]
    BB14["Block 14\n0x11d2792\n0x11d2792"]
    BB15["Block 15\n0x11d2796\n0x11d27bf"]
    BB16["Block 16\n0x11d27c1\n0x11d27c1"]
    BB17["Block 17\n0x11d27c5\n0x11d27ee"]
    BB18["Block 18\n0x11d27f0\n0x11d27f0"]
    BB19["Block 19\n0x11d25ea\n0x11d25ec"]
    BB20["Block 20\n0x11d27f7\n0x11d27fa"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB19
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11d25e0 | 0x11d25e8 | 0 | 2 |
| 1 | 0x11d25f1 | 0x11d267c | 1 | 2 |
| 2 | 0x11d267e | 0x11d267e | 1 | 1 |
| 3 | 0x11d2682 | 0x11d26a5 | 2 | 2 |
| 4 | 0x11d26a7 | 0x11d26a7 | 1 | 1 |
| 5 | 0x11d26ab | 0x11d26d4 | 2 | 2 |
| 6 | 0x11d26d6 | 0x11d26d6 | 1 | 1 |
| 7 | 0x11d26da | 0x11d2703 | 2 | 2 |
| 8 | 0x11d2705 | 0x11d2705 | 1 | 1 |
| 9 | 0x11d2709 | 0x11d2732 | 2 | 2 |
| 10 | 0x11d2734 | 0x11d2734 | 1 | 1 |
| 11 | 0x11d2738 | 0x11d2761 | 2 | 2 |
| 12 | 0x11d2763 | 0x11d2763 | 1 | 1 |
| 13 | 0x11d2767 | 0x11d2790 | 2 | 2 |
| 14 | 0x11d2792 | 0x11d2792 | 1 | 1 |
| 15 | 0x11d2796 | 0x11d27bf | 2 | 2 |
| 16 | 0x11d27c1 | 0x11d27c1 | 1 | 1 |
| 17 | 0x11d27c5 | 0x11d27ee | 2 | 2 |
| 18 | 0x11d27f0 | 0x11d27f0 | 1 | 1 |
| 19 | 0x11d25ea | 0x11d25ec | 1 | 1 |
| 20 | 0x11d27f7 | 0x11d27fa | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_5` | local | 20 |
| `cVar1` | local | 10 |
| `cVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_3 | int |
| parameter | param_4 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x11d20d0, 8) |
| call_arg | callee: (ram, 0x11d20d0, 8) |
| call_arg | callee: (ram, 0x11d20d0, 8) |
| call_arg | callee: (ram, 0x11d20d0, 8) |
| call_arg | callee: (ram, 0x11d20d0, 8) |
| call_arg | callee: (ram, 0x11d20d0, 8) |
| call_arg | callee: (ram, 0x11d20d0, 8) |
| call_arg | callee: (ram, 0x11d20d0, 8) |
| call_arg | callee: (ram, 0x11d20d0, 8) |
| call_arg | callee: (ram, 0x11d20d0, 8) |
| call_arg | callee: (ram, 0x11d20d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_011d25e0["FUN_011d25e0"]
    FUN_011d2f10_caller["FUN_011d2f10"]
    FUN_011d2f10_caller --> FUN_011d25e0
    FUN_011d20d0_callee["FUN_011d20d0"]
    FUN_011d25e0 -->|"call"| FUN_011d20d0_callee
    FUN_011d20d0_callee["FUN_011d20d0"]
    FUN_011d25e0 -->|"call"| FUN_011d20d0_callee
    FUN_011d20d0_callee["FUN_011d20d0"]
    FUN_011d25e0 -->|"call"| FUN_011d20d0_callee
    FUN_011d20d0_callee["FUN_011d20d0"]
    FUN_011d25e0 -->|"call"| FUN_011d20d0_callee
    FUN_011d20d0_callee["FUN_011d20d0"]
    FUN_011d25e0 -->|"call"| FUN_011d20d0_callee
    FUN_011d20d0_callee["FUN_011d20d0"]
    FUN_011d25e0 -->|"call"| FUN_011d20d0_callee
    FUN_011d20d0_callee["FUN_011d20d0"]
    FUN_011d25e0 -->|"call"| FUN_011d20d0_callee
    FUN_011d20d0_callee["FUN_011d20d0"]
    FUN_011d25e0 -->|"call"| FUN_011d20d0_callee
    FUN_011d20d0_callee["FUN_011d20d0"]
    FUN_011d25e0 -->|"call"| FUN_011d20d0_callee
    FUN_011d20d0_callee["FUN_011d20d0"]
    FUN_011d25e0 -->|"call"| FUN_011d20d0_callee
    FUN_011d20d0_callee["FUN_011d20d0"]
    FUN_011d25e0 -->|"call"| FUN_011d20d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011d2f10` | `—` | `0x11d2f10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_011d20d0` | `—` | `0x11d20d0` | `0x11d2611` | No | No |  |
| `FUN_011d20d0` | `—` | `0x11d20d0` | `0x11d2640` | No | No |  |
| `FUN_011d20d0` | `—` | `0x11d20d0` | `0x11d266f` | No | No |  |
| `FUN_011d20d0` | `—` | `0x11d20d0` | `0x11d2698` | No | No |  |
| `FUN_011d20d0` | `—` | `0x11d20d0` | `0x11d26c7` | No | No |  |
| `FUN_011d20d0` | `—` | `0x11d20d0` | `0x11d26f6` | No | No |  |
| `FUN_011d20d0` | `—` | `0x11d20d0` | `0x11d2725` | No | No |  |
| `FUN_011d20d0` | `—` | `0x11d20d0` | `0x11d2754` | No | No |  |
| `FUN_011d20d0` | `—` | `0x11d20d0` | `0x11d2783` | No | No |  |
| `FUN_011d20d0` | `—` | `0x11d20d0` | `0x11d27b2` | No | No |  |
| `FUN_011d20d0` | `—` | `0x11d20d0` | `0x11d27e1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11d32b7` | FUN_011d2f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
