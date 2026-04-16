# Function: `FUN_0043efda`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43efda` |
| **Signature** | `undefined FUN_0043efda(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x43efda\n0x43efdf"]
    BB1["Block 1\n0x43efe1\n0x43efe3"]
    BB2["Block 2\n0x43efe6\n0x43eff3"]
    BB3["Block 3\n0x43eff5\n0x43eff9"]
    BB4["Block 4\n0x43effb\n0x43f00e"]
    BB5["Block 5\n0x43f010\n0x43f014"]
    BB6["Block 6\n0x43f016\n0x43f028"]
    BB7["Block 7\n0x43f03c\n0x43f042"]
    BB8["Block 8\n0x43f030\n0x43f032"]
    BB9["Block 9\n0x43f034\n0x43f03b"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43efda | 0x43efdf | 0 | 2 |
| 1 | 0x43efe1 | 0x43efe3 | 1 | 1 |
| 2 | 0x43efe6 | 0x43eff3 | 2 | 2 |
| 3 | 0x43eff5 | 0x43eff9 | 1 | 2 |
| 4 | 0x43effb | 0x43f00e | 1 | 2 |
| 5 | 0x43f010 | 0x43f014 | 1 | 2 |
| 6 | 0x43f016 | 0x43f028 | 1 | 2 |
| 7 | 0x43f03c | 0x43f042 | 1 | 0 |
| 8 | 0x43f030 | 0x43f032 | 5 | 2 |
| 9 | 0x43f034 | 0x43f03b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Str1` | local | 1 |
| `iVar1` | local | 2 |
| `iVar2` | local | 3 |
| `iVar3` | local | 3 |
| `in_stack_00000014` | local | 1 |
| `in_stack_00000018` | local | 1 |
| `in_stack_0000001c` | local | 1 |
| `unaff_EDI` | local | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x835ac7, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0043efda["FUN_0043efda"]
    FUN_00401569_caller["FUN_00401569"]
    FUN_00401569_caller --> FUN_0043efda
    __strnicmp_callee["__strnicmp"]
    FUN_0043efda -->|"call"| __strnicmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401569` | `—` | `0x401569` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__strnicmp` | `—` | `0x835ac7` | `0x43f01e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40157a` | FUN_00401569 | — | UNCONDITIONAL_CALL | Yes | Yes |
