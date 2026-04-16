# Function: `FUN_0124af80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x124af80` |
| **Signature** | `undefined FUN_0124af80(void)` |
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
    BB0["Block 0\n0x124af80\n0x124b00f"]
    BB1["Block 1\n0x124b026\n0x124b028"]
    BB2["Block 2\n0x124b011\n0x124b03d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x124af80 | 0x124b00f | 0 | 2 |
| 1 | 0x124b026 | 0x124b028 | 1 | 1 |
| 2 | 0x124b011 | 0x124b03d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_94` | local | 5 |
| `bVar4` | local | 2 |
| `cVar5` | local | 2 |
| `cVar6` | local | 2 |
| `cVar7` | local | 2 |
| `in_AF` | local | 4 |
| `uStack_58` | local | 4 |
| `uStack_8` | local | 8 |
| `uStack_c` | local | 6 |
| `uVar1` | local | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1242df0, 8) |
| call_arg | callee: (ram, 0x12a0470, 8) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x124b013, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0124af80["FUN_0124af80"]
    FUN_01242df0_callee["FUN_01242df0"]
    FUN_0124af80 -->|"call"| FUN_01242df0_callee
    FUN_012a0470_callee["FUN_012a0470"]
    FUN_0124af80 -->|"call"| FUN_012a0470_callee
    FUN_0124b013_callee["FUN_0124b013"]
    FUN_0124af80 -->|"call"| FUN_0124b013_callee
    None_callee[""]
    FUN_0124af80 -->|"call"| None_callee
    None_callee[""]
    FUN_0124af80 -->|"call"| None_callee
    None_callee[""]
    FUN_0124af80 -->|"call"| None_callee
    None_callee[""]
    FUN_0124af80 -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01242df0` | `—` | `0x1242df0` | `0x124afba` | No | No |  |
| `FUN_012a0470` | `—` | `0x12a0470` | `0x124afda` | No | No |  |
| `FUN_0124b013` | `—` | `0x124b013` | `0x124b007` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x124b027` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x124b027` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x124b032` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x124b032` | No | No |  |
