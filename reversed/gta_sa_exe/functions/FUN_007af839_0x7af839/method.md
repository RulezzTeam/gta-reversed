# Function: `FUN_007af839`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7af839` |
| **Signature** | `undefined FUN_007af839(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x7af839\n0x7af84d"]
    BB1["Block 1\n0x7af84f\n0x7af84f"]
    BB2["Block 2\n0x7af851\n0x7af859"]
    BB3["Block 3\n0x7af88c\n0x7af88f"]
    BB4["Block 4\n0x7af8c2\n0x7af8c5"]
    BB5["Block 5\n0x7af907\n0x7af91f"]
    BB6["Block 6\n0x7af8c7\n0x7af8d8"]
    BB7["Block 7\n0x7af8da\n0x7af91f"]
    BB8["Block 8\n0x7af891\n0x7af8a0"]
    BB9["Block 9\n0x7af85b\n0x7af869"]
    BB10["Block 10\n0x7af8ac\n0x7af91f"]
    BB11["Block 11\n0x7af877\n0x7af87f"]
    BB12["Block 12\n0x7af881\n0x7af883"]
    BB13["Block 13\n0x7af885\n0x7af88a"]
    BB14["Block 14\n0x7af8e7\n0x7af91f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB9
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7af839 | 0x7af84d | 0 | 2 |
| 1 | 0x7af84f | 0x7af84f | 1 | 1 |
| 2 | 0x7af851 | 0x7af859 | 2 | 2 |
| 3 | 0x7af88c | 0x7af88f | 1 | 2 |
| 4 | 0x7af8c2 | 0x7af8c5 | 1 | 2 |
| 5 | 0x7af907 | 0x7af91f | 1 | 0 |
| 6 | 0x7af8c7 | 0x7af8d8 | 1 | 2 |
| 7 | 0x7af8da | 0x7af91f | 1 | 0 |
| 8 | 0x7af891 | 0x7af8a0 | 1 | 2 |
| 9 | 0x7af85b | 0x7af869 | 1 | 2 |
| 10 | 0x7af8ac | 0x7af91f | 2 | 0 |
| 11 | 0x7af877 | 0x7af87f | 1 | 2 |
| 12 | 0x7af881 | 0x7af883 | 1 | 2 |
| 13 | 0x7af885 | 0x7af88a | 1 | 1 |
| 14 | 0x7af8e7 | 0x7af91f | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_8` | local | 7 |
| `uStack_c` | local | 9 |
| `uVar1` | local | 4 |
| `uVar3` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 * |
| parameter | param_2 | uint * |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (ram, 0x7899a1, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x7899a1, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007af839["FUN_007af839"]
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007af839 -->|"call"| FUN_007899a1_callee
    None_callee[""]
    FUN_007af839 --->|"indirect"| None_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007af839 -->|"call"| FUN_007899a1_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7af8b6` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7af8d3` | Yes | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7af90f` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8807dc` | — | — | DATA | No | Yes |
| `0x8816d4` | — | — | DATA | No | Yes |
| `0x881a4c` | — | — | DATA | No | Yes |
| `0x881b5c` | — | — | DATA | No | Yes |
| `0x882274` | — | — | DATA | No | Yes |
