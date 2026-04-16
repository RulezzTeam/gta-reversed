# Function: `FUN_0146122c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146122c` |
| **Signature** | `undefined FUN_0146122c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x146122c\n0x146123f"]
    BB1["Block 1\n0x1461248\n0x1461278"]
    BB2["Block 2\n0x1461282\n0x1461286"]
    BB3["Block 3\n0x14612b9\n0x14612b9"]
    BB4["Block 4\n0x1461288\n0x1461295"]
    BB5["Block 5\n0x14612a4\n0x14612b3"]
    BB6["Block 6\n0x1461297\n0x14612a2"]
    BB7["Block 7\n0x14612b5\n0x14612b7"]
    BB8["Block 8\n0x1461241\n0x1461246"]
    BB9["Block 9\n0x14612be\n0x14612c1"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146122c | 0x146123f | 0 | 2 |
| 1 | 0x1461248 | 0x1461278 | 1 | 2 |
| 2 | 0x1461282 | 0x1461286 | 1 | 2 |
| 3 | 0x14612b9 | 0x14612b9 | 1 | 1 |
| 4 | 0x1461288 | 0x1461295 | 1 | 2 |
| 5 | 0x14612a4 | 0x14612b3 | 1 | 1 |
| 6 | 0x1461297 | 0x14612a2 | 1 | 1 |
| 7 | 0x14612b5 | 0x14612b7 | 2 | 1 |
| 8 | 0x1461241 | 0x1461246 | 1 | 1 |
| 9 | 0x14612be | 0x14612c1 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cStack_31a` | local | 2 |
| `iStack_318` | local | 2 |
| `iStack_8` | local | 2 |
| `iVar1` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0146122c["FUN_0146122c"]
    None_callee[""]
    FUN_0146122c --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1461268` | Yes | No |  |
