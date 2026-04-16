# Function: `FUN_01241a00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1241a00` |
| **Signature** | `undefined FUN_01241a00(void)` |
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
    BB0["Block 0\n0x1241a00\n0x1241a28"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1241a00 | 0x1241a28 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uStack_8` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a7180, 8) |
| call_arg | callee: (ram, 0x1242dc0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01241a00["FUN_01241a00"]
    FUN_012a7180_callee["FUN_012a7180"]
    FUN_01241a00 -->|"call"| FUN_012a7180_callee
    FUN_01242dc0_callee["FUN_01242dc0"]
    FUN_01241a00 -->|"call"| FUN_01242dc0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a7180` | `—` | `0x12a7180` | `0x1241a0c` | No | No |  |
| `FUN_01242dc0` | `—` | `0x1242dc0` | `0x1241a1e` | No | No |  |
