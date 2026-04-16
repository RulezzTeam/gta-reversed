# Function: `FUN_005e00f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e00f0` |
| **Signature** | `undefined FUN_005e00f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5e00f0\n0x5e0105"]
    BB1["Block 1\n0x5e0107\n0x5e010a"]
    BB2["Block 2\n0x5e010c\n0x5e010c"]
    BB3["Block 3\n0x5e010e\n0x5e0126"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e00f0 | 0x5e0105 | 0 | 2 |
| 1 | 0x5e0107 | 0x5e010a | 1 | 2 |
| 2 | 0x5e010c | 0x5e010c | 2 | 1 |
| 3 | 0x5e010e | 0x5e0126 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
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
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x409d10, 8) |
| call_arg | callee: (ram, 0x563280, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005e00f0["FUN_005e00f0"]
    None_callee[""]
    FUN_005e00f0 --->|"indirect"| None_callee
    FUN_00409d10_callee["FUN_00409d10"]
    FUN_005e00f0 -->|"call"| FUN_00409d10_callee
    FUN_00563280_callee["FUN_00563280"]
    FUN_005e00f0 -->|"call"| FUN_00563280_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5e00fa` | Yes | No |  |
| `FUN_00409d10` | `—` | `0x409d10` | `0x5e0116` | No | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x5e011c` | No | No |  |
