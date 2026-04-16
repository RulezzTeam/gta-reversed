# Function: `FUN_0148afec`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148afec` |
| **Signature** | `undefined FUN_0148afec(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x148afec\n0x148aff9"]
    BB1["Block 1\n0x148b002\n0x148b010"]
    BB2["Block 2\n0x148b012\n0x148b02d"]
    BB3["Block 3\n0x148b030\n0x148b034"]
    BB4["Block 4\n0x148b036\n0x148b050"]
    BB5["Block 5\n0x148affb\n0x148b000"]
    BB6["Block 6\n0x148b056\n0x148b059"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148afec | 0x148aff9 | 0 | 2 |
| 1 | 0x148b002 | 0x148b010 | 1 | 2 |
| 2 | 0x148b012 | 0x148b02d | 1 | 1 |
| 3 | 0x148b030 | 0x148b034 | 2 | 2 |
| 4 | 0x148b036 | 0x148b050 | 1 | 1 |
| 5 | 0x148affb | 0x148b000 | 1 | 1 |
| 6 | 0x148b056 | 0x148b059 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uStack_8` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x100111b4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0148afec["FUN_0148afec"]
    None_callee[""]
    FUN_0148afec --->|"indirect"| None_callee
    None_callee[""]
    FUN_0148afec --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x100111b4, 4)` | `—` | `(ram, 0x100111b4, 4)` | `0x148b027` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x148b050` | Yes | No |  |
