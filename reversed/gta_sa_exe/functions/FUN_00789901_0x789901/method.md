# Function: `FUN_00789901`

| Property | Value |
| -------- | ----- |
| **Address** | `0x789901` |
| **Signature** | `undefined FUN_00789901(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x789901\n0x78990f"]
    BB1["Block 1\n0x789911\n0x78991d"]
    BB2["Block 2\n0x78991f\n0x789925"]
    BB3["Block 3\n0x789928\n0x78992c"]
    BB4["Block 4\n0x78992e\n0x789934"]
    BB5["Block 5\n0x78993a\n0x789945"]
    BB6["Block 6\n0x789947\n0x78994c"]
    BB7["Block 7\n0x78994e\n0x789965"]
    BB8["Block 8\n0x789967\n0x78996c"]
    BB9["Block 9\n0x78996e\n0x789985"]
    BB10["Block 10\n0x789987\n0x789990"]
    BB11["Block 11\n0x789992\n0x789998"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x789901 | 0x78990f | 0 | 2 |
| 1 | 0x789911 | 0x78991d | 2 | 2 |
| 2 | 0x78991f | 0x789925 | 1 | 1 |
| 3 | 0x789928 | 0x78992c | 2 | 2 |
| 4 | 0x78992e | 0x789934 | 2 | 2 |
| 5 | 0x78993a | 0x789945 | 2 | 2 |
| 6 | 0x789947 | 0x78994c | 1 | 2 |
| 7 | 0x78994e | 0x789965 | 2 | 2 |
| 8 | 0x789967 | 0x78996c | 2 | 2 |
| 9 | 0x78996e | 0x789985 | 2 | 2 |
| 10 | 0x789987 | 0x789990 | 3 | 2 |
| 11 | 0x789992 | 0x789998 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 2 |
| `piVar4` | local | 1 |
| `uStack_8` | local | 3 |
| `uVar5` | local | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00789901["FUN_00789901"]
    FUN_0078c910_caller["FUN_0078c910"]
    FUN_0078c910_caller --> FUN_00789901
    FUN_0078a332_caller["FUN_0078a332"]
    FUN_0078a332_caller --> FUN_00789901
    FUN_0079099c_caller["FUN_0079099c"]
    FUN_0079099c_caller --> FUN_00789901
    FUN_0078a0c2_caller["FUN_0078a0c2"]
    FUN_0078a0c2_caller --> FUN_00789901
    FUN_00791bfb_caller["FUN_00791bfb"]
    FUN_00791bfb_caller --> FUN_00789901
    FUN_0078a7ca_caller["FUN_0078a7ca"]
    FUN_0078a7ca_caller --> FUN_00789901
    FUN_0078a54c_caller["FUN_0078a54c"]
    FUN_0078a54c_caller --> FUN_00789901
    FUN_0078cb70_caller["FUN_0078cb70"]
    FUN_0078cb70_caller --> FUN_00789901
    FUN_0079142a_caller["FUN_0079142a"]
    FUN_0079142a_caller --> FUN_00789901
    FUN_0078c614_caller["FUN_0078c614"]
    FUN_0078c614_caller --> FUN_00789901
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0078c910` | `—` | `0x78c910` |
| `FUN_0078a332` | `—` | `0x78a332` |
| `FUN_0079099c` | `—` | `0x79099c` |
| `FUN_0078a0c2` | `—` | `0x78a0c2` |
| `FUN_00791bfb` | `—` | `0x791bfb` |
| `FUN_0078a7ca` | `—` | `0x78a7ca` |
| `FUN_0078a54c` | `—` | `0x78a54c` |
| `FUN_0078cb70` | `—` | `0x78cb70` |
| `FUN_0079142a` | `—` | `0x79142a` |
| `FUN_0078c614` | `—` | `0x78c614` |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x78a12e` | FUN_0078a0c2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78a41e` | FUN_0078a332 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78a52c` | FUN_0078a332 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78a7c0` | FUN_0078a54c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78b332` | FUN_0078a7ca | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c904` | FUN_0078c614 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78cb65` | FUN_0078c910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78cce5` | FUN_0078cb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79141e` | FUN_0079099c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7915ab` | FUN_0079142a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x791e08` | FUN_00791bfb | — | UNCONDITIONAL_CALL | Yes | Yes |
