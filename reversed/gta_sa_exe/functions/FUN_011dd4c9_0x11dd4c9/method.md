# Function: `FUN_011dd4c9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11dd4c9` |
| **Signature** | `undefined FUN_011dd4c9(void)` |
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
    BB0["Block 0\n0x11dd4c9\n0x11dd4c9"]
    BB1["Block 1\n0x11dd4c9\n0x11dd4d4"]
    BB2["Block 2\n0x11dd4d6\n0x11dd570"]
    BB3["Block 3\n0x11dd572\n0x11dd64b"]
    BB4["Block 4\n0x11dd4d2\n0x11dd4d2"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11dd4c9 | 0x11dd4c9 | 0 | 1 |
| 1 | 0x11dd4c9 | 0x11dd4d4 | 2 | 2 |
| 2 | 0x11dd4d6 | 0x11dd570 | 2 | 2 |
| 3 | 0x11dd572 | 0x11dd64b | 1 | 0 |
| 4 | 0x11dd4d2 | 0x11dd4d2 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_EDX` | local | 1 |
| `in_EDX` | local | 5 |
| `uStack_4` | local | 2 |
| `uVar1` | local | 4 |
| `uVar2` | local | 3 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0xe3bc00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0xe3bcb0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0xe38e40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0xe3bc00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0xe3bcb0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0xe38e40, 8) |
| call_arg | callee: (ram, 0xe3bd50, 8) |
| global_write | addr: (register, 0x14, 4) |
| global_write | addr: (register, 0x10, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_011dd4c9["FUN_011dd4c9"]
    FUN_00e3bc00_callee["FUN_00e3bc00"]
    FUN_011dd4c9 -->|"call"| FUN_00e3bc00_callee
    FUN_00e3bcb0_callee["FUN_00e3bcb0"]
    FUN_011dd4c9 -->|"call"| FUN_00e3bcb0_callee
    FUN_00e38e40_callee["FUN_00e38e40"]
    FUN_011dd4c9 -->|"call"| FUN_00e38e40_callee
    FUN_00e3bc00_callee["FUN_00e3bc00"]
    FUN_011dd4c9 -->|"call"| FUN_00e3bc00_callee
    FUN_00e3bcb0_callee["FUN_00e3bcb0"]
    FUN_011dd4c9 -->|"call"| FUN_00e3bcb0_callee
    FUN_00e38e40_callee["FUN_00e38e40"]
    FUN_011dd4c9 -->|"call"| FUN_00e38e40_callee
    FUN_00e3bd50_callee["FUN_00e3bd50"]
    FUN_011dd4c9 -->|"call"| FUN_00e3bd50_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3bc00` | `—` | `0xe3bc00` | `0x11dd4ff` | No | No |  |
| `FUN_00e3bcb0` | `—` | `0xe3bcb0` | `0x11dd53d` | No | No |  |
| `FUN_00e38e40` | `—` | `0xe38e40` | `0x11dd554` | No | No |  |
| `FUN_00e3bc00` | `—` | `0xe3bc00` | `0x11dd59a` | No | No |  |
| `FUN_00e3bcb0` | `—` | `0xe3bcb0` | `0x11dd5d8` | No | No |  |
| `FUN_00e38e40` | `—` | `0xe38e40` | `0x11dd5ef` | No | No |  |
| `FUN_00e3bd50` | `—` | `0xe3bd50` | `0x11dd633` | No | No |  |
