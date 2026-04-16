# Function: `FUN_006e67a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e67a0` |
| **Signature** | `undefined FUN_006e67a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6e67a0\n0x6e6832"]
    BB1["Block 1\n0x6e6834\n0x6e6841"]
    BB2["Block 2\n0x6e6843\n0x6e684c"]
    BB3["Block 3\n0x6e685f\n0x6e686f"]
    BB4["Block 4\n0x6e684e\n0x6e685e"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e67a0 | 0x6e6832 | 0 | 2 |
| 1 | 0x6e6834 | 0x6e6841 | 1 | 2 |
| 2 | 0x6e6843 | 0x6e684c | 1 | 2 |
| 3 | 0x6e685f | 0x6e686f | 2 | 0 |
| 4 | 0x6e684e | 0x6e685e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_var` | local | 1 |
| `fVar1` | local | 1 |
| `fVar4` | local | 5 |
| `fVar5` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puStack_8` | local | 4 |
| `puVar2` | local | 1 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 6 |
| `uVar3` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | char |
| parameter | param_1 | undefined4 |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59c050, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006e67a0["FUN_006e67a0"]
    FUN_0059c050_callee["FUN_0059c050"]
    FUN_006e67a0 -->|"call"| FUN_0059c050_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_006e67a0 -->|"call"| FUN_0059c890_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_006e67a0 -->|"call"| FUN_0059acd0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c050` | `—` | `0x59c050` | `0x6e67d8` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6e67f4` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6e681c` | No | No |  |
