# Function: `FUN_00705480`

| Property | Value |
| -------- | ----- |
| **Address** | `0x705480` |
| **Signature** | `undefined FUN_00705480(void)` |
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
    BB0["Block 0\n0x705480\n0x7054b8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x705480 | 0x7054b8 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7fb020, 8) |
| call_arg | callee: (ram, 0x7fb230, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f35d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00705480["FUN_00705480"]
    FUN_007fb020_callee["FUN_007fb020"]
    FUN_00705480 -->|"call"| FUN_007fb020_callee
    FUN_007fb230_callee["FUN_007fb230"]
    FUN_00705480 -->|"call"| FUN_007fb230_callee
    FUN_007f35d0_callee["FUN_007f35d0"]
    FUN_00705480 -->|"call"| FUN_007f35d0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007fb020` | `—` | `0x7fb020` | `0x705494` | No | No |  |
| `FUN_007fb230` | `—` | `0x7fb230` | `0x70549f` | No | No |  |
| `FUN_007f35d0` | `—` | `0x7f35d0` | `0x7054ae` | No | No |  |
