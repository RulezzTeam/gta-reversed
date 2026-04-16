# Function: `FUN_00f4fc03`

| Property | Value |
| -------- | ----- |
| **Address** | `0xf4fc03` |
| **Signature** | `undefined FUN_00f4fc03(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0xf4fc03\n0xf4fc54"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xf4fc03 | 0xf4fc54 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `extraout_ECX` | local | 1 |
| `extraout_ST0` | local | 1 |
| `pcVar3` | local | 1 |
| `uVar2` | local | 1 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xf4fc2a, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00f4fc03["FUN_00f4fc03"]
    None_callee[""]
    FUN_00f4fc03 -->|"call"| None_callee
    None_callee[""]
    FUN_00f4fc03 -->|"call"| None_callee
    None_callee[""]
    FUN_00f4fc03 -->|"call"| None_callee
    None_callee[""]
    FUN_00f4fc03 -->|"call"| None_callee
    None_callee[""]
    FUN_00f4fc03 -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0xf4fc2a` | `—` | `0xf4fc2a` | `0xf4fc1b` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0xf4fc3e` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0xf4fc3e` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0xf4fc49` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0xf4fc49` | No | No |  |
