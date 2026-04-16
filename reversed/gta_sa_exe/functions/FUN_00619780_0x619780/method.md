# Function: `FUN_00619780`

| Property | Value |
| -------- | ----- |
| **Address** | `0x619780` |
| **Signature** | `undefined FUN_00619780(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x619780\n0x619787"]
    BB1["Block 1\n0x61978d\n0x619794"]
    BB2["Block 2\n0x61979a\n0x6197a0"]
    BB3["Block 3\n0x6197a6\n0x6197a8"]
    BB4["Block 4\n0x619831\n0x619834"]
    BB5["Block 5\n0x6197ae\n0x6197c4"]
    BB6["Block 6\n0x6197c4\n0x6197c4"]
    BB7["Block 7\n0x6197c6\n0x6197c8"]
    BB8["Block 8\n0x6197ca\n0x6197d0"]
    BB9["Block 9\n0x6197d2\n0x619830"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x619780 | 0x619787 | 0 | 2 |
| 1 | 0x61978d | 0x619794 | 1 | 2 |
| 2 | 0x61979a | 0x6197a0 | 1 | 2 |
| 3 | 0x6197a6 | 0x6197a8 | 1 | 2 |
| 4 | 0x619831 | 0x619834 | 4 | 0 |
| 5 | 0x6197ae | 0x6197c4 | 1 | 1 |
| 6 | 0x6197c4 | 0x6197c4 | 2 | 2 |
| 7 | 0x6197c6 | 0x6197c8 | 1 | 2 |
| 8 | 0x6197ca | 0x6197d0 | 1 | 1 |
| 9 | 0x6197d2 | 0x619830 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `iVar3` | local | 3 |
| `iVar4` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f10b0, 8) |
| call_arg | callee: (ram, 0x7f1010, 8) |
| call_arg | callee: (ram, 0x7f1010, 8) |
| call_arg | callee: (ram, 0x7f0e30, 8) |
| call_arg | callee: (ram, 0x7f0910, 8) |
| call_arg | callee: (ram, 0x7ee1d0, 8) |
| call_arg | callee: (ram, 0x7ee2a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00619780["FUN_00619780"]
    FUN_00619fa0_caller["FUN_00619fa0"]
    FUN_00619fa0_caller --> FUN_00619780
    FUN_007f10b0_callee["FUN_007f10b0"]
    FUN_00619780 -->|"call"| FUN_007f10b0_callee
    FUN_007f1010_callee["FUN_007f1010"]
    FUN_00619780 -->|"call"| FUN_007f1010_callee
    FUN_007f1010_callee["FUN_007f1010"]
    FUN_00619780 -->|"call"| FUN_007f1010_callee
    FUN_007f0e30_callee["FUN_007f0e30"]
    FUN_00619780 -->|"call"| FUN_007f0e30_callee
    FUN_007f0910_callee["FUN_007f0910"]
    FUN_00619780 -->|"call"| FUN_007f0910_callee
    FUN_007ee1d0_callee["FUN_007ee1d0"]
    FUN_00619780 -->|"call"| FUN_007ee1d0_callee
    FUN_007ee2a0_callee["FUN_007ee2a0"]
    FUN_00619780 -->|"call"| FUN_007ee2a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00619fa0` | `—` | `0x619fa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f10b0` | `—` | `0x7f10b0` | `0x6197d3` | No | No |  |
| `FUN_007f1010` | `—` | `0x7f1010` | `0x6197ec` | No | No |  |
| `FUN_007f1010` | `—` | `0x7f1010` | `0x6197fd` | No | No |  |
| `FUN_007f0e30` | `—` | `0x7f0e30` | `0x619806` | No | No |  |
| `FUN_007f0910` | `—` | `0x7f0910` | `0x61980c` | No | No |  |
| `FUN_007ee1d0` | `—` | `0x7ee1d0` | `0x619816` | No | No |  |
| `FUN_007ee2a0` | `—` | `0x7ee2a0` | `0x619820` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61a0a6` | FUN_00619fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
