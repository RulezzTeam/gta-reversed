# Function: `FUN_00761b70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x761b70` |
| **Signature** | `undefined FUN_00761b70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x761b70\n0x761b82"]
    BB1["Block 1\n0x761b84\n0x761b8b"]
    BB2["Block 2\n0x761b8e\n0x761c25"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x761b70 | 0x761b82 | 0 | 2 |
| 1 | 0x761b84 | 0x761b8b | 1 | 1 |
| 2 | 0x761b8e | 0x761c25 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_78` | local | 6 |
| `fStack_7c` | local | 6 |
| `fStack_80` | local | 6 |
| `fStack_88` | local | 6 |
| `fStack_8c` | local | 6 |
| `fStack_90` | local | 6 |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_74` | local | 2 |
| `uStack_84` | local | 2 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | float |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f0990, 8) |
| call_arg | callee: (ram, 0x7f2070, 8) |
| call_arg | callee: (ram, 0x764960, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00761b70["FUN_00761b70"]
    FUN_007f0990_callee["FUN_007f0990"]
    FUN_00761b70 -->|"call"| FUN_007f0990_callee
    FUN_007f2070_callee["FUN_007f2070"]
    FUN_00761b70 -->|"call"| FUN_007f2070_callee
    FUN_00764960_callee["FUN_00764960"]
    FUN_00761b70 -->|"call"| FUN_00764960_callee
    None_callee[""]
    FUN_00761b70 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f0990` | `—` | `0x7f0990` | `0x761b8f` | No | No |  |
| `FUN_007f2070` | `—` | `0x7f2070` | `0x761b9a` | No | No |  |
| `FUN_00764960` | `—` | `0x764960` | `0x761ba9` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x761c1b` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c28` | `0xc97c28` | .data | 49 |
| `DAT_00c97b24` | `0xc97b24` | .data | 2 |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 2 | 0 |
