# Function: `FUN_00751ae0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x751ae0` |
| **Signature** | `float10 FUN_00751ae0(int param_1)` |
| **Return Type** | `float10` |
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

## Local Variables

| Name | Type | Storage |
| --- | --- | --- |
| local_4 | undefined4 | stack[-4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x751ae0\n0x751b02"]
    BB1["Block 1\n0x751b18\n0x751b1d"]
    BB2["Block 2\n0x751baa\n0x751bac"]
    BB3["Block 3\n0x751c53\n0x751d15"]
    BB4["Block 4\n0x751bb2\n0x751c52"]
    BB5["Block 5\n0x751b23\n0x751b28"]
    BB6["Block 6\n0x751b32\n0x751ba9"]
    BB7["Block 7\n0x751b2a\n0x751b31"]
    BB8["Block 8\n0x751b04\n0x751b06"]
    BB9["Block 9\n0x751b10\n0x751b17"]
    BB10["Block 10\n0x751b08\n0x751b0f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x751ae0 | 0x751b02 | 0 | 2 |
| 1 | 0x751b18 | 0x751b1d | 1 | 2 |
| 2 | 0x751baa | 0x751bac | 1 | 2 |
| 3 | 0x751c53 | 0x751d15 | 1 | 0 |
| 4 | 0x751bb2 | 0x751c52 | 1 | 0 |
| 5 | 0x751b23 | 0x751b28 | 1 | 2 |
| 6 | 0x751b32 | 0x751ba9 | 1 | 0 |
| 7 | 0x751b2a | 0x751b31 | 1 | 0 |
| 8 | 0x751b04 | 0x751b06 | 1 | 2 |
| 9 | 0x751b10 | 0x751b17 | 1 | 0 |
| 10 | 0x751b08 | 0x751b0f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
| `fVar2` | local | 2 |
| `fVar3` | local | 5 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| call_arg | callee: (ram, 0x7edb30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| call_arg | callee: (ram, 0x7edb30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_00751ae0["FUN_00751ae0"]
    FUN_007edb30_callee["FUN_007edb30"]
    FUN_00751ae0 -->|"call"| FUN_007edb30_callee
    FUN_007edb30_callee["FUN_007edb30"]
    FUN_00751ae0 -->|"call"| FUN_007edb30_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007edb30` | `—` | `0x7edb30` | `0x751bcb` | No | No |  |
| `FUN_007edb30` | `—` | `0x7edb30` | `0x751c6c` | No | No |  |
