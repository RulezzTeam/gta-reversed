# Function: `FUN_014a1b3c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14a1b3c` |
| **Signature** | `undefined FUN_014a1b3c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x14a1b3c\n0x14a1b89"]
    BB1["Block 1\n0x14a1b8b\n0x14a1ba5"]
    BB2["Block 2\n0x14a1ba7\n0x14a1bb1"]
    BB3["Block 3\n0x14a1bb4\n0x14a1bd2"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14a1b3c | 0x14a1b89 | 0 | 2 |
| 1 | 0x14a1b8b | 0x14a1ba5 | 1 | 2 |
| 2 | 0x14a1ba7 | 0x14a1bb1 | 1 | 1 |
| 3 | 0x14a1bb4 | 0x14a1bd2 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x50142444, 4) |
| call_arg | callee: (ram, 0x14a1bdc, 8) |
| call_arg | callee: (ram, 0x14a200c, 8) |
| call_arg | callee: (ram, 0x14a1bdc, 8) |
| call_arg | callee: (ram, 0x14a206c, 8) |
| call_arg | callee: (ram, 0x14a1aac, 8) |
| call_arg | callee: (ram, 0x14a1bdc, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014a1b3c["FUN_014a1b3c"]
    None_callee[""]
    FUN_014a1b3c --->|"indirect"| None_callee
    FUN_014a1bdc_callee["FUN_014a1bdc"]
    FUN_014a1b3c -->|"call"| FUN_014a1bdc_callee
    FUN_014a200c_callee["FUN_014a200c"]
    FUN_014a1b3c -->|"call"| FUN_014a200c_callee
    FUN_014a1bdc_callee["FUN_014a1bdc"]
    FUN_014a1b3c -->|"call"| FUN_014a1bdc_callee
    FUN_014a206c_callee["FUN_014a206c"]
    FUN_014a1b3c -->|"call"| FUN_014a206c_callee
    FUN_014a1aac_callee["FUN_014a1aac"]
    FUN_014a1b3c -->|"call"| FUN_014a1aac_callee
    FUN_014a1bdc_callee["FUN_014a1bdc"]
    FUN_014a1b3c -->|"call"| FUN_014a1bdc_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x50142444, 4)` | `—` | `(const, 0x50142444, 4)` | `0x14a1b4e` | Yes | No |  |
| `FUN_014a1bdc` | `—` | `0x14a1bdc` | `0x14a1b7f` | No | No |  |
| `FUN_014a200c` | `—` | `0x14a200c` | `0x14a1b8b` | No | No |  |
| `FUN_014a1bdc` | `—` | `0x14a1bdc` | `0x14a1b96` | No | No |  |
| `FUN_014a206c` | `—` | `0x14a206c` | `0x14a1b9e` | No | No |  |
| `FUN_014a1aac` | `—` | `0x14a1aac` | `0x14a1bac` | No | No |  |
| `FUN_014a1bdc` | `—` | `0x14a1bdc` | `0x14a1bc7` | No | No |  |
