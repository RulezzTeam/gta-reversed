# Function: `FUN_007ab787`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ab787` |
| **Signature** | `undefined FUN_007ab787(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7ab787\n0x7ab791"]
    BB1["Block 1\n0x7ab793\n0x7ab796"]
    BB2["Block 2\n0x7ab799\n0x7ab7a2"]
    BB3["Block 3\n0x7ab7ae\n0x7ab7b8"]
    BB4["Block 4\n0x7ab7bc\n0x7ab7bf"]
    BB5["Block 5\n0x7ab7ba\n0x7ab7bf"]
    BB6["Block 6\n0x7ab7a4\n0x7ab7aa"]
    BB7["Block 7\n0x7ab7ba\n0x7ab7bf"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ab787 | 0x7ab791 | 0 | 2 |
| 1 | 0x7ab793 | 0x7ab796 | 1 | 1 |
| 2 | 0x7ab799 | 0x7ab7a2 | 2 | 2 |
| 3 | 0x7ab7ae | 0x7ab7b8 | 1 | 2 |
| 4 | 0x7ab7bc | 0x7ab7bf | 1 | 0 |
| 5 | 0x7ab7ba | 0x7ab7bf | 1 | 0 |
| 6 | 0x7ab7a4 | 0x7ab7aa | 1 | 2 |
| 7 | 0x7ab7ba | 0x7ab7bf | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 3 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7aaa7b, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007ab787["FUN_007ab787"]
    FUN_007aaa7b_callee["FUN_007aaa7b"]
    FUN_007ab787 -->|"call"| FUN_007aaa7b_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007aaa7b` | `—` | `0x7aaa7b` | `0x7ab7b1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ab782` | FUN_007ab769 | — | CONDITIONAL_JUMP | No | Yes |
