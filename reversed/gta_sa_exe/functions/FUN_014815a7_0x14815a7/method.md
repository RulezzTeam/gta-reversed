# Function: `FUN_014815a7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14815a7` |
| **Signature** | `undefined FUN_014815a7(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x14815a7\n0x14815ae"]
    BB1["Block 1\n0x14815b2\n0x14815bd"]
    BB2["Block 2\n0x14815c3\n0x14815c9"]
    BB3["Block 3\n0x14815da\n0x148160f"]
    BB4["Block 4\n0x14815cb\n0x14815d6"]
    BB5["Block 5\n0x148160e\n0x148160f"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14815a7 | 0x14815ae | 0 | 2 |
| 1 | 0x14815b2 | 0x14815bd | 1 | 1 |
| 2 | 0x14815c3 | 0x14815c9 | 2 | 2 |
| 3 | 0x14815da | 0x148160f | 1 | 0 |
| 4 | 0x14815cb | 0x14815d6 | 1 | 2 |
| 5 | 0x148160e | 0x148160f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 5 |
| `iVar2` | local | 3 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014815a7["FUN_014815a7"]
    None_callee[""]
    FUN_014815a7 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x0, 4)` | `—` | `(register, 0x0, 4)` | `0x14815f4` | Yes | No |  |
