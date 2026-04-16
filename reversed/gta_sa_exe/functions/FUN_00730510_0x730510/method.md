# Function: `FUN_00730510`

| Property | Value |
| -------- | ----- |
| **Address** | `0x730510` |
| **Signature** | `undefined FUN_00730510(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x730510\n0x73051b"]
    BB1["Block 1\n0x73051d\n0x73051d"]
    BB2["Block 2\n0x73051f\n0x73052b"]
    BB3["Block 3\n0x73052d\n0x73053a"]
    BB4["Block 4\n0x73053c\n0x730549"]
    BB5["Block 5\n0x730550\n0x73055c"]
    BB6["Block 6\n0x73055e\n0x730560"]
    BB7["Block 7\n0x730562\n0x730565"]
    BB8["Block 8\n0x730592\n0x73059d"]
    BB9["Block 9\n0x73059f\n0x7305a4"]
    BB10["Block 10\n0x7305b9\n0x7305bb"]
    BB11["Block 11\n0x7305a6\n0x7305b7"]
    BB12["Block 12\n0x730567\n0x73056d"]
    BB13["Block 13\n0x73056f\n0x73057c"]
    BB14["Block 14\n0x730581\n0x730589"]
    BB15["Block 15\n0x7305bd\n0x7305db"]
    BB16["Block 16\n0x73058b\n0x730591"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB14
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB5
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x730510 | 0x73051b | 0 | 2 |
| 1 | 0x73051d | 0x73051d | 1 | 1 |
| 2 | 0x73051f | 0x73052b | 2 | 2 |
| 3 | 0x73052d | 0x73053a | 1 | 2 |
| 4 | 0x73053c | 0x730549 | 1 | 1 |
| 5 | 0x730550 | 0x73055c | 2 | 2 |
| 6 | 0x73055e | 0x730560 | 1 | 2 |
| 7 | 0x730562 | 0x730565 | 1 | 2 |
| 8 | 0x730592 | 0x73059d | 1 | 2 |
| 9 | 0x73059f | 0x7305a4 | 1 | 2 |
| 10 | 0x7305b9 | 0x7305bb | 1 | 1 |
| 11 | 0x7305a6 | 0x7305b7 | 1 | 1 |
| 12 | 0x730567 | 0x73056d | 3 | 2 |
| 13 | 0x73056f | 0x73057c | 4 | 1 |
| 14 | 0x730581 | 0x730589 | 3 | 2 |
| 15 | 0x7305bd | 0x7305db | 1 | 0 |
| 16 | 0x73058b | 0x730591 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 7 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 3 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `piVar4` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | int * |
| parameter | param_3 | int |
| parameter | param_4 | int |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72ff60, 8) |
| global_write | addr: (stack, 0x14, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00730510["FUN_00730510"]
    FUN_004cb7c0_caller["FUN_004cb7c0"]
    FUN_004cb7c0_caller --> FUN_00730510
    FUN_0072ff60_callee["FUN_0072ff60"]
    FUN_00730510 -->|"call"| FUN_0072ff60_callee
    None_callee[""]
    FUN_00730510 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004cb7c0` | `—` | `0x4cb7c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0072ff60` | `—` | `0x72ff60` | `0x73057c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7305d4` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c28` | `0xc97c28` | .data | 82 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cb935` | FUN_004cb7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd9fe` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
