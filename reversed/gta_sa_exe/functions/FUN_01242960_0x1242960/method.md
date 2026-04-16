# Function: `FUN_01242960`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1242960` |
| **Signature** | `undefined FUN_01242960(void)` |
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
    BB0["Block 0\n0x1242960\n0x1242974"]
    BB1["Block 1\n0x124298c\n0x12429a1"]
    BB2["Block 2\n0x1242976\n0x124298a"]
    BB3["Block 3\n0x12429a6\n0x12429a9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1242960 | 0x1242974 | 0 | 2 |
| 1 | 0x124298c | 0x12429a1 | 1 | 1 |
| 2 | 0x1242976 | 0x124298a | 1 | 1 |
| 3 | 0x12429a6 | 0x12429a9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_4 | undefined4 * |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12428e0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x12907c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01242960["FUN_01242960"]
    FUN_012428e0_callee["FUN_012428e0"]
    FUN_01242960 -->|"call"| FUN_012428e0_callee
    None_callee[""]
    FUN_01242960 --->|"indirect"| None_callee
    FUN_012907c0_callee["FUN_012907c0"]
    FUN_01242960 -->|"call"| FUN_012907c0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012428e0` | `—` | `0x12428e0` | `0x124296a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1242983` | Yes | No |  |
| `FUN_012907c0` | `—` | `0x12907c0` | `0x12429a1` | No | No |  |
