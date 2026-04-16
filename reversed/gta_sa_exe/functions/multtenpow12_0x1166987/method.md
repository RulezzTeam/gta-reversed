# Function: `___multtenpow12`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1166987` |
| **Signature** | `undefined ___multtenpow12(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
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
    BB0["Block 0\n0x1166987\n0x11669a3"]
    BB1["Block 1\n0x11669a5\n0x11669a5"]
    BB2["Block 2\n0x11669a7\n0x11669af"]
    BB3["Block 3\n0x11669b2\n0x11669b5"]
    BB4["Block 4\n0x11669b7\n0x11669ba"]
    BB5["Block 5\n0x11669c0\n0x11669c0"]
    BB6["Block 6\n0x11669c4\n0x11669d3"]
    BB7["Block 7\n0x11669d5\n0x11669e0"]
    BB8["Block 8\n0x11669e2\n0x11669eb"]
    BB9["Block 9\n0x11669ee\n0x11669f9"]
    BB10["Block 10\n0x1166a02\n0x1166a0c"]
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
| 0 | 0x1166987 | 0x11669a3 | 0 | 2 |
| 1 | 0x11669a5 | 0x11669a5 | 1 | 2 |
| 2 | 0x11669a7 | 0x11669af | 1 | 1 |
| 3 | 0x11669b2 | 0x11669b5 | 2 | 2 |
| 4 | 0x11669b7 | 0x11669ba | 1 | 1 |
| 5 | 0x11669c0 | 0x11669c0 | 4 | 2 |
| 6 | 0x11669c4 | 0x11669d3 | 1 | 2 |
| 7 | 0x11669d5 | 0x11669e0 | 1 | 2 |
| 8 | 0x11669e2 | 0x11669eb | 1 | 1 |
| 9 | 0x11669ee | 0x11669f9 | 2 | 1 |
| 10 | 0x1166a02 | 0x1166a0c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 7 |
| `param_3` | param | 1 |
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
| parameter | param_1 | undefined2 * |
| parameter | param_3 | int |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x1166755, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ___multtenpow12["___multtenpow12"]
    FUN_01165f11_caller["FUN_01165f11"]
    FUN_01165f11_caller --> ___multtenpow12
    _I10_OUTPUT_caller["$I10_OUTPUT"]
    _I10_OUTPUT_caller --> ___multtenpow12
    ___ld12mul_callee["___ld12mul"]
    ___multtenpow12 -->|"call"| ___ld12mul_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01165f11` | `—` | `0x1165f11` |
| `$I10_OUTPUT` | `—` | `0x1166398` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___ld12mul` | `—` | `0x1166755` | `0x11669f2` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1166300` | FUN_01165f11 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11664d9` | $I10_OUTPUT | — | UNCONDITIONAL_CALL | Yes | Yes |
