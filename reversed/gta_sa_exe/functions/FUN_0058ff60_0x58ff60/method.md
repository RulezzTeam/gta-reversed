# Function: `FUN_0058ff60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58ff60` |
| **Signature** | `undefined FUN_0058ff60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x58ff60\n0x58ffd5"]
    BB1["Block 1\n0x590004\n0x590027"]
    BB2["Block 2\n0x590029\n0x590031"]
    BB3["Block 3\n0x590033\n0x590061"]
    BB4["Block 4\n0x590062\n0x590073"]
    BB5["Block 5\n0x590075\n0x590083"]
    BB6["Block 6\n0x59008f\n0x59009e"]
    BB7["Block 7\n0x58ffd7\n0x58ffde"]
    BB8["Block 8\n0x58ffe4\n0x590003"]
    BB9["Block 9\n0x5900a1\n0x5900a4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58ff60 | 0x58ffd5 | 0 | 2 |
| 1 | 0x590004 | 0x590027 | 1 | 2 |
| 2 | 0x590029 | 0x590031 | 1 | 2 |
| 3 | 0x590033 | 0x590061 | 1 | 0 |
| 4 | 0x590062 | 0x590073 | 2 | 2 |
| 5 | 0x590075 | 0x590083 | 1 | 1 |
| 6 | 0x59008f | 0x59009e | 2 | 1 |
| 7 | 0x58ffd7 | 0x58ffde | 1 | 2 |
| 8 | 0x58ffe4 | 0x590003 | 1 | 0 |
| 9 | 0x5900a1 | 0x5900a4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `fStack_8` | local | 7 |
| `fStack_c` | local | 7 |
| `iStack_14` | local | 7 |
| `uStack_10` | local | 7 |
| `uStack_20` | local | 12 |
| `uStack_4` | local | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x727350, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x728350, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x728350, 8) |
| call_arg | callee: (ram, 0x728350, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x727b60, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0058ff60["FUN_0058ff60"]
    FUN_00590570_caller["FUN_00590570"]
    FUN_00590570_caller --> FUN_0058ff60
    FUN_00590869_caller["FUN_00590869"]
    FUN_00590869_caller --> FUN_0058ff60
    FUN_00590ac0_caller["FUN_00590ac0"]
    FUN_00590ac0_caller --> FUN_0058ff60
    FUN_00590990_caller["FUN_00590990"]
    FUN_00590990_caller --> FUN_0058ff60
    FUN_00727350_callee["FUN_00727350"]
    FUN_0058ff60 -->|"call"| FUN_00727350_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_0058ff60 -->|"call"| FUN_007170c0_callee
    None_callee[""]
    FUN_0058ff60 --->|"indirect"| None_callee
    FUN_00728350_callee["FUN_00728350"]
    FUN_0058ff60 -->|"call"| FUN_00728350_callee
    FUN_00728350_callee["FUN_00728350"]
    FUN_0058ff60 -->|"call"| FUN_00728350_callee
    FUN_00728350_callee["FUN_00728350"]
    FUN_0058ff60 -->|"call"| FUN_00728350_callee
    thunk_FUN_00409737_callee["thunk_FUN_00409737"]
    FUN_0058ff60 -->|"call"| thunk_FUN_00409737_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00590570` | `—` | `0x590570` |
| `FUN_00590869` | `—` | `0x590869` |
| `FUN_00590ac0` | `—` | `0x590ac0` |
| `FUN_00590990` | `—` | `0x590990` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00727350` | `—` | `0x727350` | `0x58ff63` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x58ffb9` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x58ffc8` | Yes | No |  |
| `FUN_00728350` | `—` | `0x728350` | `0x58fffb` | No | No |  |
| `FUN_00728350` | `—` | `0x728350` | `0x59001b` | No | No |  |
| `FUN_00728350` | `—` | `0x728350` | `0x590059` | No | No |  |
| `thunk_FUN_00409737` | `—` | `0x727b60` | `0x590099` | No | Yes | FUN_00409737 |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x590597` | FUN_00590570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590b1d` | FUN_00590ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590bf1` | FUN_00590ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590c64` | FUN_00590ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5908c9` | FUN_00590869 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59093f` | FUN_00590869 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5909de` | FUN_00590990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590a6c` | FUN_00590990 | — | UNCONDITIONAL_CALL | Yes | Yes |
