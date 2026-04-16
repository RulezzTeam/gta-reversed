# Function: `FUN_004ef2e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ef2e0` |
| **Signature** | `undefined FUN_004ef2e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4ef2e0\n0x4ef2f2"]
    BB1["Block 1\n0x4ef2f4\n0x4ef2f9"]
    BB2["Block 2\n0x4ef306\n0x4ef32e"]
    BB3["Block 3\n0x4ef330\n0x4ef338"]
    BB4["Block 4\n0x4ef33a\n0x4ef345"]
    BB5["Block 5\n0x4ef349\n0x4ef34b"]
    BB6["Block 6\n0x4ef2fb\n0x4ef303"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ef2e0 | 0x4ef2f2 | 0 | 2 |
| 1 | 0x4ef2f4 | 0x4ef2f9 | 1 | 2 |
| 2 | 0x4ef306 | 0x4ef32e | 1 | 2 |
| 3 | 0x4ef330 | 0x4ef338 | 1 | 2 |
| 4 | 0x4ef33a | 0x4ef345 | 1 | 1 |
| 5 | 0x4ef349 | 0x4ef34b | 3 | 0 |
| 6 | 0x4ef2fb | 0x4ef303 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `sVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | short |
| parameter | param_2 | short |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ef2e0["FUN_004ef2e0"]
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004ef2e0 -->|"call"| FUN_00821b40_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4ef322` | No | No |  |
