# Function: `FUN_012419a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12419a0` |
| **Signature** | `undefined FUN_012419a0(void)` |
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
    BB0["Block 0\n0x12419a0\n0x12419f1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12419a0 | 0x12419f1 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 4 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a7180, 8) |
| call_arg | callee: (ram, 0x1243280, 8) |
| call_arg | callee: (ram, 0x12462d0, 8) |
| call_arg | callee: (ram, 0x1242b80, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012419a0["FUN_012419a0"]
    FUN_012a7180_callee["FUN_012a7180"]
    FUN_012419a0 -->|"call"| FUN_012a7180_callee
    FUN_01243280_callee["FUN_01243280"]
    FUN_012419a0 -->|"call"| FUN_01243280_callee
    FUN_012462d0_callee["FUN_012462d0"]
    FUN_012419a0 -->|"call"| FUN_012462d0_callee
    FUN_01242b80_callee["FUN_01242b80"]
    FUN_012419a0 -->|"call"| FUN_01242b80_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a7180` | `—` | `0x12a7180` | `0x12419ac` | No | No |  |
| `FUN_01243280` | `—` | `0x1243280` | `0x12419bf` | No | No |  |
| `FUN_012462d0` | `—` | `0x12462d0` | `0x12419c8` | No | No |  |
| `FUN_01242b80` | `—` | `0x1242b80` | `0x12419d8` | No | No |  |
