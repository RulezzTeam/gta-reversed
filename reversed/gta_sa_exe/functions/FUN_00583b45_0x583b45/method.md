# Function: `FUN_00583b45`

| Property | Value |
| -------- | ----- |
| **Address** | `0x583b45` |
| **Signature** | `undefined FUN_00583b45(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x583b45\n0x583b47"]
    BB1["Block 1\n0x583b49\n0x583b58"]
    BB2["Block 2\n0x583b5a\n0x583b6a"]
    BB3["Block 3\n0x583ba4\n0x583baf"]
    BB4["Block 4\n0x583bb1\n0x583bb3"]
    BB5["Block 5\n0x583bb5\n0x583bb7"]
    BB6["Block 6\n0x583b89\n0x583b8b"]
    BB7["Block 7\n0x583bb9\n0x583bbb"]
    BB8["Block 8\n0x583b8c\n0x583b97"]
    BB9["Block 9\n0x583b99\n0x583b9b"]
    BB10["Block 10\n0x583b9d\n0x583b9f"]
    BB11["Block 11\n0x583b89\n0x583b8b"]
    BB12["Block 12\n0x583ba1\n0x583ba3"]
    BB13["Block 13\n0x583b74\n0x583b7f"]
    BB14["Block 14\n0x583b81\n0x583b83"]
    BB15["Block 15\n0x583b85\n0x583b87"]
    BB16["Block 16\n0x583b89\n0x583b8b"]
    BB17["Block 17\n0x583bbc\n0x583bcc"]
    BB18["Block 18\n0x583b89\n0x583b8b"]
    BB19["Block 19\n0x583b71\n0x583b73"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB17
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB17
    BB2 -->|"switch case"| BB19
    BB2 -->|"switch case"| BB13
    BB2 -->|"switch case"| BB8
    BB2 -->|"switch case"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB19
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB18
    BB5 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB19
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB18
    BB17 -->|"branch"| BB19
    BB17 -->|"branch"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x583b45 | 0x583b47 | 0 | 2 |
| 1 | 0x583b49 | 0x583b58 | 1 | 2 |
| 2 | 0x583b5a | 0x583b6a | 1 | 4 |
| 3 | 0x583ba4 | 0x583baf | 1 | 2 |
| 4 | 0x583bb1 | 0x583bb3 | 1 | 2 |
| 5 | 0x583bb5 | 0x583bb7 | 2 | 2 |
| 6 | 0x583b89 | 0x583b8b | 1 | 0 |
| 7 | 0x583bb9 | 0x583bbb | 1 | 0 |
| 8 | 0x583b8c | 0x583b97 | 1 | 2 |
| 9 | 0x583b99 | 0x583b9b | 1 | 2 |
| 10 | 0x583b9d | 0x583b9f | 2 | 2 |
| 11 | 0x583b89 | 0x583b8b | 1 | 0 |
| 12 | 0x583ba1 | 0x583ba3 | 1 | 0 |
| 13 | 0x583b74 | 0x583b7f | 1 | 2 |
| 14 | 0x583b81 | 0x583b83 | 1 | 2 |
| 15 | 0x583b85 | 0x583b87 | 2 | 2 |
| 16 | 0x583b89 | 0x583b8b | 1 | 0 |
| 17 | 0x583bbc | 0x583bcc | 2 | 2 |
| 18 | 0x583b89 | 0x583b8b | 1 | 0 |
| 19 | 0x583b71 | 0x583b73 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00583b45["FUN_00583b45"]
    FUN_00408040_caller["FUN_00408040"]
    FUN_00408040_caller --> FUN_00583b45
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00583b45 -->|"call"| FUN_0056e210_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00408040` | `—` | `0x408040` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x583b4b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x408050` | FUN_00408040 | — | UNCONDITIONAL_CALL | Yes | Yes |
