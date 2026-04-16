# Function: `FUN_007fa520`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fa520` |
| **Signature** | `undefined FUN_007fa520(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x7fa520\n0x7fa52a"]
    BB1["Block 1\n0x7fa530\n0x7fa537"]
    BB2["Block 2\n0x7fa616\n0x7fa61d"]
    BB3["Block 3\n0x7fa61f\n0x7fa62f"]
    BB4["Block 4\n0x7fa634\n0x7fa634"]
    BB5["Block 5\n0x7fa636\n0x7fa65f"]
    BB6["Block 6\n0x7fa634\n0x7fa634"]
    BB7["Block 7\n0x7fa53d\n0x7fa5b5"]
    BB8["Block 8\n0x7fa5b7\n0x7fa5c3"]
    BB9["Block 9\n0x7fa5c5\n0x7fa5ca"]
    BB10["Block 10\n0x7fa5db\n0x7fa5e0"]
    BB11["Block 11\n0x7fa5e5\n0x7fa5e5"]
    BB12["Block 12\n0x7fa5e7\n0x7fa615"]
    BB13["Block 13\n0x7fa5e5\n0x7fa5e5"]
    BB14["Block 14\n0x7fa5cc\n0x7fa5d0"]
    BB15["Block 15\n0x7fa5d2\n0x7fa5da"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB13
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fa520 | 0x7fa52a | 0 | 2 |
| 1 | 0x7fa530 | 0x7fa537 | 1 | 2 |
| 2 | 0x7fa616 | 0x7fa61d | 2 | 2 |
| 3 | 0x7fa61f | 0x7fa62f | 1 | 1 |
| 4 | 0x7fa634 | 0x7fa634 | 2 | 2 |
| 5 | 0x7fa636 | 0x7fa65f | 1 | 0 |
| 6 | 0x7fa634 | 0x7fa634 | 1 | 1 |
| 7 | 0x7fa53d | 0x7fa5b5 | 1 | 2 |
| 8 | 0x7fa5b7 | 0x7fa5c3 | 1 | 1 |
| 9 | 0x7fa5c5 | 0x7fa5ca | 2 | 2 |
| 10 | 0x7fa5db | 0x7fa5e0 | 2 | 1 |
| 11 | 0x7fa5e5 | 0x7fa5e5 | 2 | 2 |
| 12 | 0x7fa5e7 | 0x7fa615 | 1 | 0 |
| 13 | 0x7fa5e5 | 0x7fa5e5 | 1 | 1 |
| 14 | 0x7fa5cc | 0x7fa5d0 | 1 | 2 |
| 15 | 0x7fa5d2 | 0x7fa5da | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 11 |
| `param_1` | param | 1 |
| `piVar1` | local | 3 |
| `puVar3` | local | 6 |
| `puVar4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007fa520["FUN_007fa520"]
    None_callee[""]
    FUN_007fa520 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007fa520 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fa5f9` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fa643` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c28` | `0xc97c28` | .data | 125 |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 2 | 0 |
