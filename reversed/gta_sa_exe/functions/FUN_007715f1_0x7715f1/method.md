# Function: `FUN_007715f1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7715f1` |
| **Signature** | `undefined FUN_007715f1(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x7715f1\n0x77160a"]
    BB1["Block 1\n0x77160c\n0x77162b"]
    BB2["Block 2\n0x77162e\n0x77162e"]
    BB3["Block 3\n0x771630\n0x771635"]
    BB4["Block 4\n0x771638\n0x771638"]
    BB5["Block 5\n0x77163a\n0x771642"]
    BB6["Block 6\n0x771643\n0x771645"]
    BB7["Block 7\n0x771638\n0x771638"]
    BB8["Block 8\n0x77162e\n0x77162e"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB8
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"fallthrough"| BB6
    BB7 -->|"fallthrough"| BB7
    BB8 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7715f1 | 0x77160a | 0 | 2 |
| 1 | 0x77160c | 0x77162b | 1 | 1 |
| 2 | 0x77162e | 0x77162e | 2 | 2 |
| 3 | 0x771630 | 0x771635 | 1 | 1 |
| 4 | 0x771638 | 0x771638 | 2 | 2 |
| 5 | 0x77163a | 0x771642 | 1 | 1 |
| 6 | 0x771643 | 0x771645 | 2 | 0 |
| 7 | 0x771638 | 0x771638 | 1 | 1 |
| 8 | 0x77162e | 0x77162e | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piStack_8` | local | 4 |
| `puVar3` | local | 7 |
| `puVar5` | local | 7 |
| `uVar2` | local | 4 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x780e8c, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100000b6, 4) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007715f1["FUN_007715f1"]
    FUN_00780e8c_callee["FUN_00780e8c"]
    FUN_007715f1 -->|"call"| FUN_00780e8c_callee
    None_callee[""]
    FUN_007715f1 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007715f1 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00780e8c` | `—` | `0x780e8c` | `0x771603` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x771614` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x771622` | Yes | No |  |
