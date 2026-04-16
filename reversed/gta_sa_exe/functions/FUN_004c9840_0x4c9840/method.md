# Function: `FUN_004c9840`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c9840` |
| **Signature** | `undefined FUN_004c9840(void)` |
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
    BB0["Block 0\n0x4c9840\n0x4c984e"]
    BB1["Block 1\n0x4c9850\n0x4c987b"]
    BB2["Block 2\n0x4c987d\n0x4c9882"]
    BB3["Block 3\n0x4c9887\n0x4c9889"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c9840 | 0x4c984e | 0 | 2 |
| 1 | 0x4c9850 | 0x4c987b | 1 | 2 |
| 2 | 0x4c987d | 0x4c9882 | 1 | 0 |
| 3 | 0x4c9887 | 0x4c9889 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c7410, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c9840["FUN_004c9840"]
    FUN_004c7410_callee["FUN_004c7410"]
    FUN_004c9840 -->|"call"| FUN_004c7410_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004c7410` | `—` | `0x4c7410` | `0x4c9844` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b4e680` | `0xb4e680` | .data | 6 |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
