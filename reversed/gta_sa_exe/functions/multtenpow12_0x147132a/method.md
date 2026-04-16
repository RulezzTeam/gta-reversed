# Function: `___multtenpow12`

| Property | Value |
| -------- | ----- |
| **Address** | `0x147132a` |
| **Signature** | `undefined ___multtenpow12(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 ___multtenpow12

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x147132a\n0x1471346"]
    BB1["Block 1\n0x1471348\n0x1471348"]
    BB2["Block 2\n0x147134a\n0x1471352"]
    BB3["Block 3\n0x1471355\n0x1471358"]
    BB4["Block 4\n0x147135a\n0x147135d"]
    BB5["Block 5\n0x1471363\n0x1471363"]
    BB6["Block 6\n0x1471367\n0x1471376"]
    BB7["Block 7\n0x1471378\n0x1471383"]
    BB8["Block 8\n0x1471385\n0x147138e"]
    BB9["Block 9\n0x1471391\n0x147139c"]
    BB10["Block 10\n0x14713a5\n0x14713af"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB5
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x147132a | 0x1471346 | 0 | 2 |
| 1 | 0x1471348 | 0x1471348 | 1 | 2 |
| 2 | 0x147134a | 0x1471352 | 1 | 1 |
| 3 | 0x1471355 | 0x1471358 | 2 | 2 |
| 4 | 0x147135a | 0x147135d | 1 | 1 |
| 5 | 0x1471363 | 0x1471363 | 4 | 2 |
| 6 | 0x1471367 | 0x1471376 | 1 | 2 |
| 7 | 0x1471378 | 0x1471383 | 1 | 2 |
| 8 | 0x1471385 | 0x147138e | 1 | 1 |
| 9 | 0x1471391 | 0x147139c | 2 | 1 |
| 10 | 0x14713a5 | 0x14713af | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 7 |
| `param_3` | param | 1 |
| `puVar3` | local | 5 |
| `puVar4` | local | 3 |
| `uStack_12` | local | 5 |
| `uStack_14` | local | 5 |
| `uStack_8` | local | 3 |
| `uStack_c` | local | 5 |
| `uStack_e` | local | 5 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_2 | uint |
| parameter | param_1 | undefined2 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x14710f8, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ___multtenpow12["___multtenpow12"]
    _I10_OUTPUT_caller["$I10_OUTPUT"]
    _I10_OUTPUT_caller --> ___multtenpow12
    FUN_01470892_caller["FUN_01470892"]
    FUN_01470892_caller --> ___multtenpow12
    ___ld12mul_callee["___ld12mul"]
    ___multtenpow12 -->|"call"| ___ld12mul_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `$I10_OUTPUT` | `—` | `0x1470d19` |
| `FUN_01470892` | `—` | `0x1470892` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___ld12mul` | `—` | `0x14710f8` | `0x1471395` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1470c81` | FUN_01470892 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1470e5a` | $I10_OUTPUT | — | UNCONDITIONAL_CALL | Yes | Yes |
