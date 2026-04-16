# Function: `FUN_0146184c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146184c` |
| **Signature** | `undefined FUN_0146184c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x146184c\n0x146186b"]
    BB1["Block 1\n0x1461879\n0x1461879"]
    BB2["Block 2\n0x146186d\n0x1461877"]
    BB3["Block 3\n0x146187e\n0x1461881"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146184c | 0x146186b | 0 | 2 |
| 1 | 0x1461879 | 0x1461879 | 1 | 1 |
| 2 | 0x146186d | 0x1461877 | 1 | 1 |
| 3 | 0x146187e | 0x1461881 | 2 | 0 |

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
| parameter | param_2 | int * |
| parameter | param_1 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x146188c, 8) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0146184c["FUN_0146184c"]
    FUN_0146188c_callee["FUN_0146188c"]
    FUN_0146184c -->|"call"| FUN_0146188c_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0146188c` | `—` | `0x146188c` | `0x146185f` | No | No |  |
