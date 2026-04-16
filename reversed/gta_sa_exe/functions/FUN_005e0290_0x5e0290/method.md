# Function: `FUN_005e0290`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e0290` |
| **Signature** | `undefined FUN_005e0290(void)` |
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
    BB0["Block 0\n0x5e0290\n0x5e02a8"]
    BB1["Block 1\n0x5e02aa\n0x5e02bf"]
    BB2["Block 2\n0x5e02c1\n0x5e02cf"]
    BB3["Block 3\n0x5e02d4\n0x5e02d5"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e0290 | 0x5e02a8 | 0 | 2 |
| 1 | 0x5e02aa | 0x5e02bf | 1 | 2 |
| 2 | 0x5e02c1 | 0x5e02cf | 1 | 1 |
| 3 | 0x5e02d4 | 0x5e02d5 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005e0290["FUN_005e0290"]
    FUN_00681740_callee["FUN_00681740"]
    FUN_005e0290 -->|"call"| FUN_00681740_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_005e0290 -->|"call"| FUN_00681740_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_005e0290 -->|"call"| FUN_00681740_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00681740` | `—` | `0x681740` | `0x5e02a1` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x5e02b8` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x5e02cf` | No | No |  |
