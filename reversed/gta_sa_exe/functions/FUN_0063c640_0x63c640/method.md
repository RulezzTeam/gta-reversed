# Function: `FUN_0063c640`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63c640` |
| **Signature** | `undefined FUN_0063c640(undefined4 param_1)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | undefined4 | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x63c640\n0x63c652"]
    BB1["Block 1\n0x63c654\n0x63c65f"]
    BB2["Block 2\n0x63c664\n0x63c665"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63c640 | 0x63c652 | 0 | 2 |
| 1 | 0x63c654 | 0x63c65f | 1 | 1 |
| 2 | 0x63c664 | 0x63c665 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6181a0, 8) |
| call_arg | callee: (ram, 0x618280, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0063c640["FUN_0063c640"]
    FUN_006181a0_callee["FUN_006181a0"]
    FUN_0063c640 -->|"call"| FUN_006181a0_callee
    FUN_00618280_callee["FUN_00618280"]
    FUN_0063c640 -->|"call"| FUN_00618280_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006181a0` | `—` | `0x6181a0` | `0x63c64b` | No | No |  |
| `FUN_00618280` | `—` | `0x618280` | `0x63c65f` | No | No |  |
