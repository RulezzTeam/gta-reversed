# Function: `FUN_0145796c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145796c` |
| **Signature** | `undefined FUN_0145796c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x145796c\n0x145797d"]
    BB1["Block 1\n0x1457991\n0x1457991"]
    BB2["Block 2\n0x145797f\n0x1457983"]
    BB3["Block 3\n0x1457985\n0x145798b"]
    BB4["Block 4\n0x145798d\n0x145798f"]
    BB5["Block 5\n0x1457996\n0x1457997"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145796c | 0x145797d | 0 | 2 |
| 1 | 0x1457991 | 0x1457991 | 1 | 1 |
| 2 | 0x145797f | 0x1457983 | 1 | 2 |
| 3 | 0x1457985 | 0x145798b | 1 | 1 |
| 4 | 0x145798d | 0x145798f | 2 | 1 |
| 5 | 0x1457996 | 0x1457997 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14578fc, 8) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145796c["FUN_0145796c"]
    FUN_014578fc_callee["FUN_014578fc"]
    FUN_0145796c -->|"call"| FUN_014578fc_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014578fc` | `—` | `0x14578fc` | `0x1457973` | No | No |  |
