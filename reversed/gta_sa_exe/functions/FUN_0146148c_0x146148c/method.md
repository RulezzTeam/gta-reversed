# Function: `FUN_0146148c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146148c` |
| **Signature** | `undefined FUN_0146148c(void)` |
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
    BB0["Block 0\n0x146148c\n0x1461497"]
    BB1["Block 1\n0x14614a0\n0x14614c0"]
    BB2["Block 2\n0x14614c2\n0x14614c5"]
    BB3["Block 3\n0x14614cb\n0x14614cb"]
    BB4["Block 4\n0x1461499\n0x146149e"]
    BB5["Block 5\n0x14614cd\n0x14614d0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146148c | 0x1461497 | 0 | 2 |
| 1 | 0x14614a0 | 0x14614c0 | 1 | 2 |
| 2 | 0x14614c2 | 0x14614c5 | 1 | 1 |
| 3 | 0x14614cb | 0x14614cb | 2 | 1 |
| 4 | 0x1461499 | 0x146149e | 1 | 1 |
| 5 | 0x14614cd | 0x14614d0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x146319c, 8) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0146148c["FUN_0146148c"]
    FUN_0146319c_callee["FUN_0146319c"]
    FUN_0146148c -->|"call"| FUN_0146319c_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0146319c` | `—` | `0x146319c` | `0x14614b6` | No | No |  |
