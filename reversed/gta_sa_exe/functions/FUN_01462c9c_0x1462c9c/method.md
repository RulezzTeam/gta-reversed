# Function: `FUN_01462c9c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1462c9c` |
| **Signature** | `undefined FUN_01462c9c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x1462c9c\n0x1462ce1"]
    BB1["Block 1\n0x1462ce3\n0x1462ce9"]
    BB2["Block 2\n0x1462ceb\n0x1462cf0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1462c9c | 0x1462ce1 | 0 | 2 |
| 1 | 0x1462ce3 | 0x1462ce9 | 1 | 1 |
| 2 | 0x1462ceb | 0x1462cf0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uStack_8` | local | 2 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1461adc, 8) |
| call_arg | callee: (const, 0x9090d6eb, 4) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01462c9c["FUN_01462c9c"]
    FUN_01461adc_callee["FUN_01461adc"]
    FUN_01462c9c -->|"call"| FUN_01461adc_callee
    None_callee[""]
    FUN_01462c9c --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01461adc` | `—` | `0x1461adc` | `0x1462cb5` | No | No |  |
| `(const, 0x9090d6eb, 4)` | `—` | `(const, 0x9090d6eb, 4)` | `0x1462cd4` | Yes | No |  |
