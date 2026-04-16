# Function: `FUN_00598620`

| Property | Value |
| -------- | ----- |
| **Address** | `0x598620` |
| **Signature** | `undefined FUN_00598620(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x598620\n0x598632"]
    BB1["Block 1\n0x598634\n0x598639"]
    BB2["Block 2\n0x598640\n0x598644"]
    BB3["Block 3\n0x598646\n0x59864b"]
    BB4["Block 4\n0x598652\n0x598652"]
    BB5["Block 5\n0x59864d\n0x598650"]
    BB6["Block 6\n0x598655\n0x598663"]
    BB7["Block 7\n0x598677\n0x59867f"]
    BB8["Block 8\n0x598665\n0x59866c"]
    BB9["Block 9\n0x59866e\n0x598674"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x598620 | 0x598632 | 0 | 2 |
| 1 | 0x598634 | 0x598639 | 1 | 1 |
| 2 | 0x598640 | 0x598644 | 2 | 2 |
| 3 | 0x598646 | 0x59864b | 1 | 2 |
| 4 | 0x598652 | 0x598652 | 1 | 1 |
| 5 | 0x59864d | 0x598650 | 1 | 1 |
| 6 | 0x598655 | 0x598663 | 2 | 2 |
| 7 | 0x598677 | 0x59867f | 1 | 0 |
| 8 | 0x598665 | 0x59866c | 2 | 2 |
| 9 | 0x59866e | 0x598674 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 3 |
| `iVar4` | local | 3 |
| `param_1` | param | 1 |
| `piVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x598240, 8) |
| call_arg | callee: (ram, 0x5913e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00598620["FUN_00598620"]
    FUN_0066efa0_caller["FUN_0066efa0"]
    FUN_0066efa0_caller --> FUN_00598620
    FUN_00598240_callee["FUN_00598240"]
    FUN_00598620 -->|"call"| FUN_00598240_callee
    FUN_005913e0_callee["FUN_005913e0"]
    FUN_00598620 -->|"call"| FUN_005913e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0066efa0` | `—` | `0x66efa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00598240` | `—` | `0x598240` | `0x598629` | No | No |  |
| `FUN_005913e0` | `—` | `0x5913e0` | `0x59865c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x66f2ee` | FUN_0066efa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67675b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
