# Function: `FUN_0074fbc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74fbc0` |
| **Signature** | `undefined FUN_0074fbc0(void)` |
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
    BB0["Block 0\n0x74fbc0\n0x74fbd3"]
    BB1["Block 1\n0x74fbdd\n0x74fbec"]
    BB2["Block 2\n0x74fbf7\n0x74fbfd"]
    BB3["Block 3\n0x74fbee\n0x74fbf5"]
    BB4["Block 4\n0x74fbf7\n0x74fbfd"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74fbc0 | 0x74fbd3 | 0 | 2 |
| 1 | 0x74fbdd | 0x74fbec | 2 | 2 |
| 2 | 0x74fbf7 | 0x74fbfd | 1 | 0 |
| 3 | 0x74fbee | 0x74fbf5 | 1 | 2 |
| 4 | 0x74fbf7 | 0x74fbfd | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined * |
| parameter | param_3 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0074fbc0["FUN_0074fbc0"]
    None_callee[""]
    FUN_0074fbc0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(stack, 0x8, 4)` | `—` | `(stack, 0x8, 4)` | `0x74fbe5` | Yes | No |  |
