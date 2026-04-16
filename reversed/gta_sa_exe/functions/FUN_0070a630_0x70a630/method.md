# Function: `FUN_0070a630`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70a630` |
| **Signature** | `undefined FUN_0070a630(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x70a630\n0x70a63b"]
    BB1["Block 1\n0x70a63b\n0x70a63b"]
    BB2["Block 2\n0x70a660\n0x70a673"]
    BB3["Block 3\n0x70a679\n0x70a681"]
    BB4["Block 4\n0x70a687\n0x70a695"]
    BB5["Block 5\n0x70a697\n0x70a699"]
    BB6["Block 6\n0x70a69f\n0x70a6a4"]
    BB7["Block 7\n0x70a6a6\n0x70a6b4"]
    BB8["Block 8\n0x70a6b9\n0x70a6ca"]
    BB9["Block 9\n0x70a6d0\n0x70a6e9"]
    BB10["Block 10\n0x70a6ef\n0x70a6fc"]
    BB11["Block 11\n0x70a702\n0x70a70f"]
    BB12["Block 12\n0x70a715\n0x70a722"]
    BB13["Block 13\n0x70a728\n0x70a730"]
    BB14["Block 14\n0x70a732\n0x70a732"]
    BB15["Block 15\n0x70a735\n0x70a757"]
    BB16["Block 16\n0x70a759\n0x70a75e"]
    BB17["Block 17\n0x70a760\n0x70a760"]
    BB18["Block 18\n0x70a763\n0x70a771"]
    BB19["Block 19\n0x70a773\n0x70a7c7"]
    BB20["Block 20\n0x70a7da\n0x70a7dd"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB20
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB1
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB1
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB1
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB1
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB1
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB1
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB1
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB1
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB1
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70a630 | 0x70a63b | 0 | 1 |
| 1 | 0x70a63b | 0x70a63b | 12 | 2 |
| 2 | 0x70a660 | 0x70a673 | 1 | 2 |
| 3 | 0x70a679 | 0x70a681 | 1 | 2 |
| 4 | 0x70a687 | 0x70a695 | 1 | 2 |
| 5 | 0x70a697 | 0x70a699 | 1 | 2 |
| 6 | 0x70a69f | 0x70a6a4 | 2 | 2 |
| 7 | 0x70a6a6 | 0x70a6b4 | 1 | 1 |
| 8 | 0x70a6b9 | 0x70a6ca | 2 | 2 |
| 9 | 0x70a6d0 | 0x70a6e9 | 1 | 2 |
| 10 | 0x70a6ef | 0x70a6fc | 1 | 2 |
| 11 | 0x70a702 | 0x70a70f | 1 | 2 |
| 12 | 0x70a715 | 0x70a722 | 1 | 2 |
| 13 | 0x70a728 | 0x70a730 | 1 | 2 |
| 14 | 0x70a732 | 0x70a732 | 1 | 1 |
| 15 | 0x70a735 | 0x70a757 | 2 | 2 |
| 16 | 0x70a759 | 0x70a75e | 1 | 2 |
| 17 | 0x70a760 | 0x70a760 | 1 | 1 |
| 18 | 0x70a763 | 0x70a771 | 2 | 2 |
| 19 | 0x70a773 | 0x70a7c7 | 1 | 1 |
| 20 | 0x70a7da | 0x70a7dd | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 7 |
| `fStack_4` | local | 7 |
| `fStack_8` | local | 7 |
| `fStack_c` | local | 7 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_12` | param | 1 |
| `param_13` | param | 1 |
| `param_14` | param | 1 |
| `param_15` | param | 1 |
| `param_16` | param | 1 |
| `param_17` | param | 1 |
| `param_18` | param | 1 |
| `param_19` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `piVar1` | local | 3 |
| `piVar2` | local | 1 |
| `piVar4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | float |
| parameter | param_3 | float |
| parameter | param_4 | float |
| parameter | param_9 | undefined4 |
| parameter | param_10 | undefined4 |
| parameter | param_11 | undefined4 |
| parameter | param_12 | undefined4 |
| parameter | param_5 | float |
| parameter | param_6 | int |
| parameter | param_7 | undefined4 |
| parameter | param_8 | undefined4 |
| parameter | param_17 | undefined4 |
| parameter | param_18 | undefined4 |
| parameter | param_19 | undefined4 |
| parameter | param_13 | undefined4 |
| parameter | param_14 | undefined4 |
| parameter | param_15 | float |
| parameter | param_16 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100001a3, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7086b0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0070a630["FUN_0070a630"]
    FUN_0070a960_caller["FUN_0070a960"]
    FUN_0070a960_caller --> FUN_0070a630
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0070a630 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0070a630 -->|"call"| FUN_0054f1b0_callee
    None_callee[""]
    FUN_0070a630 --->|"indirect"| None_callee
    FUN_007086b0_callee["FUN_007086b0"]
    FUN_0070a630 -->|"call"| FUN_007086b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0070a960` | `—` | `0x70a960` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0054f560` | `—` | `0x54f560` | `0x70a6a8` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x70a6b4` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x70a6d9` | Yes | No |  |
| `FUN_007086b0` | `—` | `0x7086b0` | `0x70a7c2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x70ad6f` | FUN_0070a960 | — | UNCONDITIONAL_CALL | Yes | Yes |
