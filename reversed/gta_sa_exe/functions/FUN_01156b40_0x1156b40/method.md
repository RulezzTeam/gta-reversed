# Function: `FUN_01156b40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1156b40` |
| **Signature** | `undefined FUN_01156b40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x1156b40\n0x1156b51"]
    BB1["Block 1\n0x1156b53\n0x1156b59"]
    BB2["Block 2\n0x1156b60\n0x1156b6c"]
    BB3["Block 3\n0x1156b94\n0x1156b9c"]
    BB4["Block 4\n0x1156b6e\n0x1156b70"]
    BB5["Block 5\n0x1156b72\n0x1156b72"]
    BB6["Block 6\n0x1156b76\n0x1156b82"]
    BB7["Block 7\n0x1156b84\n0x1156b8a"]
    BB8["Block 8\n0x1156b8e\n0x1156b93"]
    BB9["Block 9\n0x1156b8c\n0x1156b93"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1156b40 | 0x1156b51 | 0 | 2 |
| 1 | 0x1156b53 | 0x1156b59 | 1 | 1 |
| 2 | 0x1156b60 | 0x1156b6c | 2 | 2 |
| 3 | 0x1156b94 | 0x1156b9c | 1 | 0 |
| 4 | 0x1156b6e | 0x1156b70 | 1 | 2 |
| 5 | 0x1156b72 | 0x1156b72 | 1 | 1 |
| 6 | 0x1156b76 | 0x1156b82 | 2 | 2 |
| 7 | 0x1156b84 | 0x1156b8a | 1 | 2 |
| 8 | 0x1156b8e | 0x1156b93 | 1 | 0 |
| 9 | 0x1156b8c | 0x1156b93 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4` | local | 4 |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
| `iVar3` | local | 3 |
| `in_EAX` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1156ac0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01156b40["FUN_01156b40"]
    FUN_01157f00_caller["FUN_01157f00"]
    FUN_01157f00_caller --> FUN_01156b40
    FUN_01156ac0_callee["FUN_01156ac0"]
    FUN_01156b40 -->|"call"| FUN_01156ac0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01157f00` | `—` | `0x1157f00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01156ac0` | `—` | `0x1156ac0` | `0x1156b61` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1157fa9` | FUN_01157f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115809b` | FUN_01157f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11581e9` | FUN_01157f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
