# Function: `FUN_004ef400`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ef400` |
| **Signature** | `undefined FUN_004ef400(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4ef400\n0x4ef407"]
    BB1["Block 1\n0x4ef40e\n0x4ef439"]
    BB2["Block 2\n0x4ef409\n0x4ef40d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ef400 | 0x4ef407 | 0 | 2 |
| 1 | 0x4ef40e | 0x4ef439 | 1 | 0 |
| 2 | 0x4ef409 | 0x4ef40d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| call_arg | callee: (ram, 0x4d7e40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_004ef400["FUN_004ef400"]
    FUN_004d7e40_callee["FUN_004d7e40"]
    FUN_004ef400 -->|"call"| FUN_004d7e40_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d7e40` | `—` | `0x4d7e40` | `0x4ef42d` | No | No |  |
