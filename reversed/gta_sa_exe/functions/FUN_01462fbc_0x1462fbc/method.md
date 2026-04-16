# Function: `FUN_01462fbc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1462fbc` |
| **Signature** | `undefined FUN_01462fbc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x1462fbc\n0x1462fcf"]
    BB1["Block 1\n0x1462fd8\n0x1463002"]
    BB2["Block 2\n0x1463004\n0x1463014"]
    BB3["Block 3\n0x1462fd1\n0x1462fd6"]
    BB4["Block 4\n0x1463019\n0x146301c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1462fbc | 0x1462fcf | 0 | 2 |
| 1 | 0x1462fd8 | 0x1463002 | 1 | 2 |
| 2 | 0x1463004 | 0x1463014 | 1 | 1 |
| 3 | 0x1462fd1 | 0x1462fd6 | 1 | 1 |
| 4 | 0x1463019 | 0x146301c | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 4 |
| `iStack_c` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01462fbc["FUN_01462fbc"]
    None_callee[""]
    FUN_01462fbc --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1462ff8` | Yes | No |  |
