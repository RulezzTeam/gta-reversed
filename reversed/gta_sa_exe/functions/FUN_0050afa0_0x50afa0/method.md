# Function: `FUN_0050afa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50afa0` |
| **Signature** | `undefined FUN_0050afa0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x50afa0\n0x50afbd"]
    BB1["Block 1\n0x50afbf\n0x50afc6"]
    BB2["Block 2\n0x50afcb\n0x50b048"]
    BB3["Block 3\n0x50b04a\n0x50b066"]
    BB4["Block 4\n0x50b070\n0x50b072"]
    BB5["Block 5\n0x50b074\n0x50b090"]
    BB6["Block 6\n0x50b09a\n0x50b09c"]
    BB7["Block 7\n0x50b09e\n0x50b0ba"]
    BB8["Block 8\n0x50b0c4\n0x50b0c6"]
    BB9["Block 9\n0x50b0c8\n0x50b0e4"]
    BB10["Block 10\n0x50b0ee\n0x50b14b"]
    BB11["Block 11\n0x50b14d\n0x50b166"]
    BB12["Block 12\n0x50b169\n0x50b1cc"]
    BB13["Block 13\n0x50b1ce\n0x50b1e7"]
    BB14["Block 14\n0x50b1ea\n0x50b23d"]
    BB15["Block 15\n0x50b23f\n0x50b258"]
    BB16["Block 16\n0x50b25b\n0x50b2ae"]
    BB17["Block 17\n0x50b2b0\n0x50b2c9"]
    BB18["Block 18\n0x50b2cc\n0x50b355"]
    BB19["Block 19\n0x50b357\n0x50b35d"]
    BB20["Block 20\n0x50b35f\n0x50b36b"]
    BB21["Block 21\n0x50b372\n0x50b377"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50afa0 | 0x50afbd | 0 | 2 |
| 1 | 0x50afbf | 0x50afc6 | 1 | 1 |
| 2 | 0x50afcb | 0x50b048 | 2 | 2 |
| 3 | 0x50b04a | 0x50b066 | 1 | 1 |
| 4 | 0x50b070 | 0x50b072 | 2 | 2 |
| 5 | 0x50b074 | 0x50b090 | 1 | 1 |
| 6 | 0x50b09a | 0x50b09c | 2 | 2 |
| 7 | 0x50b09e | 0x50b0ba | 1 | 1 |
| 8 | 0x50b0c4 | 0x50b0c6 | 2 | 2 |
| 9 | 0x50b0c8 | 0x50b0e4 | 1 | 1 |
| 10 | 0x50b0ee | 0x50b14b | 2 | 2 |
| 11 | 0x50b14d | 0x50b166 | 1 | 1 |
| 12 | 0x50b169 | 0x50b1cc | 2 | 2 |
| 13 | 0x50b1ce | 0x50b1e7 | 1 | 1 |
| 14 | 0x50b1ea | 0x50b23d | 2 | 2 |
| 15 | 0x50b23f | 0x50b258 | 1 | 1 |
| 16 | 0x50b25b | 0x50b2ae | 2 | 2 |
| 17 | 0x50b2b0 | 0x50b2c9 | 1 | 1 |
| 18 | 0x50b2cc | 0x50b355 | 2 | 2 |
| 19 | 0x50b357 | 0x50b35d | 1 | 2 |
| 20 | 0x50b35f | 0x50b36b | 1 | 1 |
| 21 | 0x50b372 | 0x50b377 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar5` | local | 4 |
| `fVar6` | local | 4 |
| `fVar7` | local | 1 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar1` | local | 1 |
| `pfVar2` | local | 1 |
| `pfVar3` | local | 1 |
| `pfVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59ad20, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f18a0, 8) |
| call_arg | callee: (ram, 0x7f0910, 8) |
| call_arg | callee: (ram, 0x7f1170, 8) |
| call_arg | callee: (ram, 0x59ad20, 8) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0050afa0["FUN_0050afa0"]
    FUN_0052b730_caller["FUN_0052b730"]
    FUN_0052b730_caller --> FUN_0050afa0
    FUN_0051a560_caller["FUN_0051a560"]
    FUN_0051a560_caller --> FUN_0050afa0
    FUN_0051a5a0_caller["FUN_0051a5a0"]
    FUN_0051a5a0_caller --> FUN_0050afa0
    FUN_0059ad20_callee["FUN_0059ad20"]
    FUN_0050afa0 -->|"call"| FUN_0059ad20_callee
    FUN_007f18a0_callee["FUN_007f18a0"]
    FUN_0050afa0 -->|"call"| FUN_007f18a0_callee
    FUN_007f0910_callee["FUN_007f0910"]
    FUN_0050afa0 -->|"call"| FUN_007f0910_callee
    FUN_007f1170_callee["FUN_007f1170"]
    FUN_0050afa0 -->|"call"| FUN_007f1170_callee
    FUN_0059ad20_callee["FUN_0059ad20"]
    FUN_0050afa0 -->|"call"| FUN_0059ad20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0052b730` | `—` | `0x52b730` |
| `FUN_0051a560` | `—` | `0x51a560` |
| `FUN_0051a5a0` | `—` | `0x51a5a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059ad20` | `—` | `0x59ad20` | `0x50afc6` | No | No |  |
| `FUN_007f18a0` | `—` | `0x7f18a0` | `0x50b333` | No | No |  |
| `FUN_007f0910` | `—` | `0x7f0910` | `0x50b33d` | No | No |  |
| `FUN_007f1170` | `—` | `0x7f1170` | `0x50b343` | No | No |  |
| `FUN_0059ad20` | `—` | `0x59ad20` | `0x50b366` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52c98b` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a587` | FUN_0051a560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a5b1` | FUN_0051a5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
