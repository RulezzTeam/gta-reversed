# Function: `FUN_01153dc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1153dc0` |
| **Signature** | `undefined FUN_01153dc0(void)` |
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
    BB0["Block 0\n0x1153dc0\n0x1153dcb"]
    BB1["Block 1\n0x1153dcd\n0x1153dd9"]
    BB2["Block 2\n0x1153de0\n0x1153de1"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1153dc0 | 0x1153dcb | 0 | 2 |
| 1 | 0x1153dcd | 0x1153dd9 | 1 | 1 |
| 2 | 0x1153de0 | 0x1153de1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x15579a2, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01153dc0["FUN_01153dc0"]
    None_callee[""]
    FUN_01153dc0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x15579a2, 4)` | `—` | `(ram, 0x15579a2, 4)` | `0x1153dc3` | Yes | No |  |
