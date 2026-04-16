# Function: `FUN_014610ec`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14610ec` |
| **Signature** | `undefined FUN_014610ec(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x14610ec\n0x1461106"]
    BB1["Block 1\n0x1461112\n0x146113b"]
    BB2["Block 2\n0x1461148\n0x146115b"]
    BB3["Block 3\n0x146116c\n0x1461175"]
    BB4["Block 4\n0x1461177\n0x1461190"]
    BB5["Block 5\n0x1461192\n0x14611a6"]
    BB6["Block 6\n0x14611a8\n0x14611e0"]
    BB7["Block 7\n0x14611e2\n0x14611eb"]
    BB8["Block 8\n0x146115d\n0x14611ed"]
    BB9["Block 9\n0x14611f2\n0x14611f2"]
    BB10["Block 10\n0x1461108\n0x146110d"]
    BB11["Block 11\n0x14611f4\n0x14611f7"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB3
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14610ec | 0x1461106 | 0 | 2 |
| 1 | 0x1461112 | 0x146113b | 1 | 2 |
| 2 | 0x1461148 | 0x146115b | 1 | 1 |
| 3 | 0x146116c | 0x1461175 | 2 | 2 |
| 4 | 0x1461177 | 0x1461190 | 1 | 2 |
| 5 | 0x1461192 | 0x14611a6 | 1 | 2 |
| 6 | 0x14611a8 | 0x14611e0 | 1 | 2 |
| 7 | 0x14611e2 | 0x14611eb | 1 | 1 |
| 8 | 0x146115d | 0x14611ed | 4 | 1 |
| 9 | 0x14611f2 | 0x14611f2 | 1 | 1 |
| 10 | 0x1461108 | 0x146110d | 1 | 1 |
| 11 | 0x14611f4 | 0x14611f7 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_32c` | local | 3 |
| `iStack_8` | local | 2 |
| `iVar1` | local | 4 |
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
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014610ec["FUN_014610ec"]
    None_callee[""]
    FUN_014610ec --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x146112b` | Yes | No |  |
