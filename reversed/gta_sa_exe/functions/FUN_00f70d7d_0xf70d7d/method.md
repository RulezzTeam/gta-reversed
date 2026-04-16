# Function: `FUN_00f70d7d`

| Property | Value |
| -------- | ----- |
| **Address** | `0xf70d7d` |
| **Signature** | `undefined FUN_00f70d7d(void)` |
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
    BB0["Block 0\n0xf70d7d\n0xf70dcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xf70d7d | 0xf70dcc | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `apcStack_8` | local | 2 |
| `extraout_ECX` | local | 1 |
| `iStack_c` | local | 2 |
| `iVar3` | local | 1 |
| `piVar1` | local | 1 |
| `piVar2` | local | 1 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xf70da2, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x14, 4) |
| global_write | addr: (unique, 0x49000, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (const, 0x11, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (const, 0x11, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (const, 0x12, 4) |
| global_write | addr: (unique, 0x49000, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00f70d7d["FUN_00f70d7d"]
    None_callee[""]
    FUN_00f70d7d -->|"call"| None_callee
    None_callee[""]
    FUN_00f70d7d -->|"call"| None_callee
    None_callee[""]
    FUN_00f70d7d -->|"call"| None_callee
    None_callee[""]
    FUN_00f70d7d -->|"call"| None_callee
    None_callee[""]
    FUN_00f70d7d -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0xf70da2` | `—` | `0xf70da2` | `0xf70d95` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0xf70db6` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0xf70db6` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0xf70dc1` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0xf70dc1` | No | No |  |
