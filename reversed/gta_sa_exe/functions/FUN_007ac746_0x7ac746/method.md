# Function: `FUN_007ac746`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ac746` |
| **Signature** | `undefined FUN_007ac746(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7ac746\n0x7ac787"]
    BB1["Block 1\n0x7ac78d\n0x7ac7c9"]
    BB2["Block 2\n0x7ac7cb\n0x7ac7f5"]
    BB3["Block 3\n0x7ac7f6\n0x7ac7f6"]
    BB4["Block 4\n0x7ac7f6\n0x7ac7f6"]
    BB5["Block 5\n0x7ac7f8\n0x7ac820"]
    BB6["Block 6\n0x7ac822\n0x7ac829"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ac746 | 0x7ac787 | 0 | 2 |
| 1 | 0x7ac78d | 0x7ac7c9 | 1 | 2 |
| 2 | 0x7ac7cb | 0x7ac7f5 | 1 | 1 |
| 3 | 0x7ac7f6 | 0x7ac7f6 | 2 | 2 |
| 4 | 0x7ac7f6 | 0x7ac7f6 | 1 | 2 |
| 5 | 0x7ac7f8 | 0x7ac820 | 2 | 1 |
| 6 | 0x7ac822 | 0x7ac829 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iStack_14` | local | 1 |
| `iStack_1c` | local | 1 |
| `iVar4` | local | 1 |
| `iVar5` | local | 4 |
| `pcVar6` | local | 3 |
| `piVar7` | local | 4 |
| `puVar2` | local | 1 |
| `puVar3` | local | 1 |
| `uStack_10` | local | 1 |
| `uStack_18` | local | 5 |
| `uStack_8` | local | 6 |
| `uStack_c` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000004, 4) |
| call_arg | callee: (const, 0x2d, 4) |
| call_arg | callee: (const, 0x2d, 4) |
| call_arg | callee: (const, 0x2e, 4) |
| call_arg | callee: (const, 0x2c, 4) |
| call_arg | callee: (const, 0x2c, 4) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007ac746["FUN_007ac746"]
    FUN_007ac82a_caller["FUN_007ac82a"]
    FUN_007ac82a_caller --> FUN_007ac746
    None_callee[""]
    FUN_007ac746 -->|"call"| None_callee
    None_callee[""]
    FUN_007ac746 -->|"call"| None_callee
    None_callee[""]
    FUN_007ac746 -->|"call"| None_callee
    None_callee[""]
    FUN_007ac746 -->|"call"| None_callee
    None_callee[""]
    FUN_007ac746 -->|"call"| None_callee
    None_callee[""]
    FUN_007ac746 -->|"call"| None_callee
    None_callee[""]
    FUN_007ac746 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007ac82a` | `—` | `0x7ac82a` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x7ac763` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x7ac763` | No | No |  |
| `(const, 0x2d, 4)` | `—` | `(const, 0x2d, 4)` | `0x7ac76f` | No | No |  |
| `(const, 0x2d, 4)` | `—` | `(const, 0x2d, 4)` | `0x7ac77a` | No | No |  |
| `(const, 0x2e, 4)` | `—` | `(const, 0x2e, 4)` | `0x7ac796` | No | No |  |
| `(const, 0x2c, 4)` | `—` | `(const, 0x2c, 4)` | `0x7ac7c2` | No | No |  |
| `(const, 0x2c, 4)` | `—` | `(const, 0x2c, 4)` | `0x7ac7d4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ac82a` | FUN_007ac82a | — | UNCONDITIONAL_CALL | Yes | Yes |
