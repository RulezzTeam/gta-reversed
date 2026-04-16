# Function: `FUN_007fa750`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fa750` |
| **Signature** | `bool FUN_007fa750(int param_1, undefined4 * param_2)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | int | stack[4] |
| 1 | param_2 | undefined4 * | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x7fa750\n0x7fa75f"]
    BB1["Block 1\n0x7fa761\n0x7fa77b"]
    BB2["Block 2\n0x7fa796\n0x7fa7a8"]
    BB3["Block 3\n0x7fa77d\n0x7fa794"]
    BB4["Block 4\n0x7fa7ab\n0x7fa7b7"]
    BB5["Block 5\n0x7fa7b9\n0x7fa7bf"]
    BB6["Block 6\n0x7fa7c2\n0x7fa7d8"]
    BB7["Block 7\n0x7fa7da\n0x7fa7f3"]
    BB8["Block 8\n0x7fa7f4\n0x7fa7f4"]
    BB9["Block 9\n0x7fa7f6\n0x7fa812"]
    BB10["Block 10\n0x7fa7f4\n0x7fa7f4"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fa750 | 0x7fa75f | 0 | 2 |
| 1 | 0x7fa761 | 0x7fa77b | 1 | 2 |
| 2 | 0x7fa796 | 0x7fa7a8 | 1 | 1 |
| 3 | 0x7fa77d | 0x7fa794 | 1 | 1 |
| 4 | 0x7fa7ab | 0x7fa7b7 | 2 | 2 |
| 5 | 0x7fa7b9 | 0x7fa7bf | 1 | 1 |
| 6 | 0x7fa7c2 | 0x7fa7d8 | 2 | 2 |
| 7 | 0x7fa7da | 0x7fa7f3 | 3 | 1 |
| 8 | 0x7fa7f4 | 0x7fa7f4 | 2 | 2 |
| 9 | 0x7fa7f6 | 0x7fa812 | 1 | 0 |
| 10 | 0x7fa7f4 | 0x7fa7f4 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 7 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar3` | local | 3 |
| `puVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007fa750["FUN_007fa750"]
    None_callee[""]
    FUN_007fa750 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007fa750 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007fa750 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fa78b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fa7a2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fa800` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c28` | `0xc97c28` | .data | 82 |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
