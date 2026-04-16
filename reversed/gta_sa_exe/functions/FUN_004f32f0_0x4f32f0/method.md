# Function: `FUN_004f32f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f32f0` |
| **Signature** | `undefined FUN_004f32f0(void)` |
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
    BB0["Block 0\n0x4f32f0\n0x4f332f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f32f0 | 0x4f332f | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8580fc, 8) |
| call_arg | callee: (ram, 0x538860, 8) |
| call_arg | callee: (ram, 0x8580f8, 8) |
| call_arg | callee: (ram, 0x8580f8, 8) |
| call_arg | callee: (ram, 0x5387d0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f32f0["FUN_004f32f0"]
    None_callee[""]
    FUN_004f32f0 -->|"call"| None_callee
    FUN_00538860_callee["FUN_00538860"]
    FUN_004f32f0 -->|"call"| FUN_00538860_callee
    None_callee[""]
    FUN_004f32f0 -->|"call"| None_callee
    None_callee[""]
    FUN_004f32f0 -->|"call"| None_callee
    FUN_005387d0_callee["FUN_005387d0"]
    FUN_004f32f0 -->|"call"| FUN_005387d0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8580fc` | `—` | `0x8580fc` | `0x4f32fa` | No | No |  |
| `FUN_00538860` | `—` | `0x538860` | `0x4f3300` | No | No |  |
| `0x8580f8` | `—` | `0x8580f8` | `0x4f3310` | No | No |  |
| `0x8580f8` | `—` | `0x8580f8` | `0x4f3317` | No | No |  |
| `FUN_005387d0` | `—` | `0x5387d0` | `0x4f331e` | No | No |  |
