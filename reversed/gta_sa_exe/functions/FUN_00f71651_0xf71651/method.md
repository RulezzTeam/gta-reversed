# Function: `FUN_00f71651`

| Property | Value |
| -------- | ----- |
| **Address** | `0xf71651` |
| **Signature** | `undefined FUN_00f71651(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0xf71651\n0xf716d1"]
    BB1["Block 1\n0xf716e4\n0xf716f2"]
    BB2["Block 2\n0xf716d3\n0xf716e1"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xf71651 | 0xf716d1 | 0 | 2 |
| 1 | 0xf716e4 | 0xf716f2 | 1 | 0 |
| 2 | 0xf716d3 | 0xf716e1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 1 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1557932, 4) |
| call_arg | callee: (ram, 0x1557936, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00f71651["FUN_00f71651"]
    None_callee[""]
    FUN_00f71651 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00f71651 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1557932, 4)` | `—` | `(ram, 0x1557932, 4)` | `0xf7165c` | Yes | No |  |
| `(ram, 0x1557936, 4)` | `—` | `(ram, 0x1557936, 4)` | `0xf716a4` | Yes | No |  |
