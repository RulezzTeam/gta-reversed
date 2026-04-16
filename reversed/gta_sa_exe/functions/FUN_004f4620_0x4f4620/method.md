# Function: `FUN_004f4620`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f4620` |
| **Signature** | `undefined FUN_004f4620(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4f4620\n0x4f4629"]
    BB1["Block 1\n0x4f462f\n0x4f4645"]
    BB2["Block 2\n0x4f4647\n0x4f4668"]
    BB3["Block 3\n0x4f466b\n0x4f4683"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f4620 | 0x4f4629 | 0 | 2 |
| 1 | 0x4f462f | 0x4f4645 | 1 | 2 |
| 2 | 0x4f4647 | 0x4f4668 | 1 | 0 |
| 3 | 0x4f466b | 0x4f4683 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f3b30, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4f4320, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f4620["FUN_004f4620"]
    FUN_004f3b30_callee["FUN_004f3b30"]
    FUN_004f4620 -->|"call"| FUN_004f3b30_callee
    FUN_004f4320_callee["FUN_004f4320"]
    FUN_004f4620 -->|"call"| FUN_004f4320_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f3b30` | `—` | `0x4f3b30` | `0x4f4658` | No | No |  |
| `FUN_004f4320` | `—` | `0x4f4320` | `0x4f467c` | No | No |  |
