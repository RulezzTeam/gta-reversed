# Function: `FUN_005e0400`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e0400` |
| **Signature** | `undefined FUN_005e0400(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5e0400\n0x5e0418"]
    BB1["Block 1\n0x5e041a\n0x5e042f"]
    BB2["Block 2\n0x5e0431\n0x5e0446"]
    BB3["Block 3\n0x5e0450\n0x5e0453"]
    BB4["Block 4\n0x5e0448\n0x5e044b"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e0400 | 0x5e0418 | 0 | 2 |
| 1 | 0x5e041a | 0x5e042f | 1 | 2 |
| 2 | 0x5e0431 | 0x5e0446 | 1 | 2 |
| 3 | 0x5e0450 | 0x5e0453 | 1 | 0 |
| 4 | 0x5e0448 | 0x5e044b | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x691700, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005e0400["FUN_005e0400"]
    FUN_00681740_callee["FUN_00681740"]
    FUN_005e0400 -->|"call"| FUN_00681740_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_005e0400 -->|"call"| FUN_00681740_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_005e0400 -->|"call"| FUN_00681740_callee
    FUN_00691700_callee["FUN_00691700"]
    FUN_005e0400 -->|"call"| FUN_00691700_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00681740` | `—` | `0x681740` | `0x5e0411` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x5e0428` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x5e043f` | No | No |  |
| `FUN_00691700` | `—` | `0x691700` | `0x5e044b` | No | No |  |
