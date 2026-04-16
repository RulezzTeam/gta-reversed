# Function: `FUN_00572b9d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x572b9d` |
| **Signature** | `undefined FUN_00572b9d(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x572b9d\n0x572ba2"]
    BB1["Block 1\n0x572c35\n0x572c3b"]
    BB2["Block 2\n0x572bb0\n0x572bbf"]
    BB3["Block 3\n0x572bc1\n0x572bc6"]
    BB4["Block 4\n0x572bc8\n0x572bd8"]
    BB5["Block 5\n0x572be7\n0x572bed"]
    BB6["Block 6\n0x572bda\n0x572bde"]
    BB7["Block 7\n0x572be0\n0x572be6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB2
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x572b9d | 0x572ba2 | 0 | 2 |
| 1 | 0x572c35 | 0x572c3b | 1 | 0 |
| 2 | 0x572bb0 | 0x572bbf | 2 | 2 |
| 3 | 0x572bc1 | 0x572bc6 | 1 | 2 |
| 4 | 0x572bc8 | 0x572bd8 | 1 | 2 |
| 5 | 0x572be7 | 0x572bed | 1 | 0 |
| 6 | 0x572bda | 0x572bde | 3 | 2 |
| 7 | 0x572be0 | 0x572be6 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_stack_00000014` | local | 1 |
| `in_stack_00000018` | local | 1 |
| `in_stack_0000001c` | local | 1 |
| `uVar2` | local | 3 |
| `unaff_BX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x572270, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00572b9d["FUN_00572b9d"]
    FUN_00401e8a_caller["FUN_00401e8a"]
    FUN_00401e8a_caller --> FUN_00572b9d
    FUN_00572270_callee["FUN_00572270"]
    FUN_00572b9d -->|"call"| FUN_00572270_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401e8a` | `—` | `0x401e8a` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00572270` | `—` | `0x572270` | `0x572bce` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401e91` | FUN_00401e8a | — | UNCONDITIONAL_CALL | Yes | Yes |
