# Function: `FUN_00cc2ed0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc2ed0` |
| **Signature** | `undefined FUN_00cc2ed0(void)` |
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
    BB0["Block 0\n0xcc2ed0\n0xcc2f0e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc2ed0 | 0xcc2f0e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x15577a2, 4) |
| call_arg | callee: (const, 0x48, 4) |
| global_write | addr: (unique, 0x10000041, 4) |
| global_write | addr: (unique, 0x10000045, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc2ed0["FUN_00cc2ed0"]
    None_callee[""]
    FUN_00cc2ed0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00cc2ed0 -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x15577a2, 4)` | `—` | `(ram, 0x15577a2, 4)` | `0xcc2ed6` | Yes | No |  |
| `(const, 0x48, 4)` | `—` | `(const, 0x48, 4)` | `0xcc2eea` | No | No |  |
