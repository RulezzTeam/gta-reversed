# Function: `FUN_00664770`

| Property | Value |
| -------- | ----- |
| **Address** | `0x664770` |
| **Signature** | `undefined FUN_00664770(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x664770\n0x6647d3"]
    BB1["Block 1\n0x6647d5\n0x6647d5"]
    BB2["Block 2\n0x6647d8\n0x6647e1"]
    BB3["Block 3\n0x6647e8\n0x6647e8"]
    BB4["Block 4\n0x6647e3\n0x6647e6"]
    BB5["Block 5\n0x6647eb\n0x664800"]
    BB6["Block 6\n0x664824\n0x66482e"]
    BB7["Block 7\n0x664802\n0x664822"]
    BB8["Block 8\n0x664834\n0x664853"]
    BB9["Block 9\n0x664865\n0x66486d"]
    BB10["Block 10\n0x664855\n0x664863"]
    BB11["Block 11\n0x664873\n0x664894"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x664770 | 0x6647d3 | 0 | 2 |
| 1 | 0x6647d5 | 0x6647d5 | 1 | 1 |
| 2 | 0x6647d8 | 0x6647e1 | 2 | 2 |
| 3 | 0x6647e8 | 0x6647e8 | 1 | 1 |
| 4 | 0x6647e3 | 0x6647e6 | 1 | 1 |
| 5 | 0x6647eb | 0x664800 | 2 | 2 |
| 6 | 0x664824 | 0x66482e | 1 | 1 |
| 7 | 0x664802 | 0x664822 | 1 | 1 |
| 8 | 0x664834 | 0x664853 | 2 | 2 |
| 9 | 0x664865 | 0x66486d | 1 | 1 |
| 10 | 0x664855 | 0x664863 | 1 | 1 |
| 11 | 0x664873 | 0x664894 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_24` | local | 2 |
| `fStack_10` | local | 2 |
| `fStack_14` | local | 2 |
| `fStack_4` | local | 2 |
| `fStack_8` | local | 2 |
| `fStack_c` | local | 2 |
| `fVar5` | local | 3 |
| `fVar6` | local | 3 |
| `fVar7` | local | 3 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar2` | local | 1 |
| `pfVar3` | local | 3 |
| `pfVar4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x69, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c890, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00664770["FUN_00664770"]
    None_callee[""]
    FUN_00664770 -->|"call"| None_callee
    None_callee[""]
    FUN_00664770 -->|"call"| None_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_00664770 -->|"call"| FUN_0059c890_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x664827` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x66482c` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x664885` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x664d89` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x664f75` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
