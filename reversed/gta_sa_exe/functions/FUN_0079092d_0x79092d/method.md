# Function: `FUN_0079092d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79092d` |
| **Signature** | `undefined FUN_0079092d(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x79092d\n0x790942"]
    BB1["Block 1\n0x790944\n0x790944"]
    BB2["Block 2\n0x790947\n0x790950"]
    BB3["Block 3\n0x790952\n0x79095b"]
    BB4["Block 4\n0x79095d\n0x790966"]
    BB5["Block 5\n0x790968\n0x790971"]
    BB6["Block 6\n0x790973\n0x790977"]
    BB7["Block 7\n0x790979\n0x790982"]
    BB8["Block 8\n0x790998\n0x790999"]
    BB9["Block 9\n0x790984\n0x790994"]
    BB10["Block 10\n0x790996\n0x790996"]
    BB11["Block 11\n0x790998\n0x790999"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79092d | 0x790942 | 0 | 2 |
| 1 | 0x790944 | 0x790944 | 1 | 1 |
| 2 | 0x790947 | 0x790950 | 2 | 2 |
| 3 | 0x790952 | 0x79095b | 1 | 2 |
| 4 | 0x79095d | 0x790966 | 1 | 2 |
| 5 | 0x790968 | 0x790971 | 1 | 2 |
| 6 | 0x790973 | 0x790977 | 1 | 2 |
| 7 | 0x790979 | 0x790982 | 1 | 2 |
| 8 | 0x790998 | 0x790999 | 1 | 0 |
| 9 | 0x790984 | 0x790994 | 2 | 2 |
| 10 | 0x790996 | 0x790996 | 1 | 1 |
| 11 | 0x790998 | 0x790999 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 8 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x785b11, 8) |
| call_arg | callee: (ram, 0x78a332, 8) |
| call_arg | callee: (ram, 0x78cb70, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0079092d["FUN_0079092d"]
    FUN_007b32c6_caller["FUN_007b32c6"]
    FUN_007b32c6_caller --> FUN_0079092d
    FUN_007abda5_caller["FUN_007abda5"]
    FUN_007abda5_caller --> FUN_0079092d
    None_callee[""]
    FUN_0079092d --->|"indirect"| None_callee
    FUN_00785b11_callee["FUN_00785b11"]
    FUN_0079092d -->|"call"| FUN_00785b11_callee
    FUN_0078a332_callee["FUN_0078a332"]
    FUN_0079092d -->|"call"| FUN_0078a332_callee
    FUN_0078cb70_callee["FUN_0078cb70"]
    FUN_0079092d -->|"call"| FUN_0078cb70_callee
    None_callee[""]
    FUN_0079092d --->|"indirect"| None_callee
    None_callee[""]
    FUN_0079092d --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007b32c6` | `—` | `0x7b32c6` |
| `FUN_007abda5` | `—` | `0x7abda5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x79094b` | Yes | No |  |
| `FUN_00785b11` | `—` | `0x785b11` | `0x790954` | No | No |  |
| `FUN_0078a332` | `—` | `0x78a332` | `0x79095f` | No | No |  |
| `FUN_0078cb70` | `—` | `0x78cb70` | `0x79096a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x79097d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x79098f` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7abdbb` | FUN_007abda5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b3300` | FUN_007b32c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x87b10c` | — | — | DATA | No | Yes |
