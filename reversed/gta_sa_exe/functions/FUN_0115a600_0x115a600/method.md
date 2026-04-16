# Function: `FUN_0115a600`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115a600` |
| **Signature** | `undefined FUN_0115a600(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x115a600\n0x115a609"]
    BB1["Block 1\n0x115a60e\n0x115a60e"]
    BB2["Block 2\n0x115a60e\n0x115a60e"]
    BB3["Block 3\n0x115a610\n0x115a66e"]
    BB4["Block 4\n0x115a680\n0x115a690"]
    BB5["Block 5\n0x115a692\n0x115a6b1"]
    BB6["Block 6\n0x115a6b1\n0x115a6b1"]
    BB7["Block 7\n0x115a6c0\n0x115a6cb"]
    BB8["Block 8\n0x115a6cd\n0x115a6d1"]
    BB9["Block 9\n0x115a727\n0x115a72a"]
    BB10["Block 10\n0x115a6d3\n0x115a6e8"]
    BB11["Block 11\n0x115a6ef\n0x115a702"]
    BB12["Block 12\n0x115a717\n0x115a71b"]
    BB13["Block 13\n0x115a712\n0x115a716"]
    BB14["Block 14\n0x115a709\n0x115a711"]
    BB15["Block 15\n0x115a722\n0x115a726"]
    BB16["Block 16\n0x115a71c\n0x115a721"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB6
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB10 -->|"switch case"| BB16
    BB10 -->|"switch case"| BB15
    BB10 -->|"switch case"| BB11
    BB11 -->|"switch case"| BB14
    BB11 -->|"switch case"| BB15
    BB11 -->|"switch case"| BB13
    BB11 -->|"switch case"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115a600 | 0x115a609 | 0 | 1 |
| 1 | 0x115a60e | 0x115a60e | 2 | 2 |
| 2 | 0x115a60e | 0x115a60e | 1 | 1 |
| 3 | 0x115a610 | 0x115a66e | 1 | 2 |
| 4 | 0x115a680 | 0x115a690 | 2 | 2 |
| 5 | 0x115a692 | 0x115a6b1 | 2 | 1 |
| 6 | 0x115a6b1 | 0x115a6b1 | 2 | 2 |
| 7 | 0x115a6c0 | 0x115a6cb | 1 | 1 |
| 8 | 0x115a6cd | 0x115a6d1 | 1 | 2 |
| 9 | 0x115a727 | 0x115a72a | 1 | 0 |
| 10 | 0x115a6d3 | 0x115a6e8 | 1 | 3 |
| 11 | 0x115a6ef | 0x115a702 | 1 | 4 |
| 12 | 0x115a717 | 0x115a71b | 1 | 0 |
| 13 | 0x115a712 | 0x115a716 | 1 | 0 |
| 14 | 0x115a709 | 0x115a711 | 1 | 0 |
| 15 | 0x115a722 | 0x115a726 | 2 | 0 |
| 16 | 0x115a71c | 0x115a721 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `pcVar1` | local | 1 |
| `puVar5` | local | 3 |
| `uVar2` | local | 2 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_3 | byte |
| parameter | param_2 | int |
| parameter | param_6 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x1422f10, 4) |
| call_arg | callee: (unique, 0x10000081, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0115a600["FUN_0115a600"]
    FUN_0115a950_caller["FUN_0115a950"]
    FUN_0115a950_caller --> FUN_0115a600
    FUN_01156bd0_caller["FUN_01156bd0"]
    FUN_01156bd0_caller --> FUN_0115a600
    FUN_0115a850_caller["FUN_0115a850"]
    FUN_0115a850_caller --> FUN_0115a600
    None_callee[""]
    FUN_0115a600 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0115a600 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0115a950` | `—` | `0x115a950` |
| `FUN_01156bd0` | `—` | `0x1156bd0` |
| `FUN_0115a850` | `—` | `0x115a850` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1422f10, 4)` | `—` | `(ram, 0x1422f10, 4)` | `0x115a6a1` | Yes | No |  |
| `(unique, 0x10000081, 4)` | `—` | `(unique, 0x10000081, 4)` | `0x115a6c2` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115aaab` | FUN_0115a950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115a8be` | FUN_0115a850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115a911` | FUN_0115a850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1156beb` | FUN_01156bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
