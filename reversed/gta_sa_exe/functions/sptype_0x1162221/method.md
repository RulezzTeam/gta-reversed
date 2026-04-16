# Function: `__sptype`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1162221` |
| **Signature** | `undefined __sptype(void)` |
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
 __sptype

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x1162221\n0x116222d"]
    BB1["Block 1\n0x1162239\n0x1162240"]
    BB2["Block 2\n0x1162242\n0x1162245"]
    BB3["Block 3\n0x1162247\n0x1162277"]
    BB4["Block 4\n0x116222f\n0x1162232"]
    BB5["Block 5\n0x1162234\n0x1162238"]
    BB6["Block 6\n0x116224b\n0x1162258"]
    BB7["Block 7\n0x116225e\n0x1162263"]
    BB8["Block 8\n0x1162265\n0x116226c"]
    BB9["Block 9\n0x116226e\n0x1162271"]
    BB10["Block 10\n0x1162278\n0x116227b"]
    BB11["Block 11\n0x1162273\n0x1162273"]
    BB12["Block 12\n0x116225a\n0x116225c"]
    BB13["Block 13\n0x1162275\n0x1162277"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1162221 | 0x116222d | 0 | 2 |
| 1 | 0x1162239 | 0x1162240 | 1 | 2 |
| 2 | 0x1162242 | 0x1162245 | 1 | 2 |
| 3 | 0x1162247 | 0x1162277 | 1 | 0 |
| 4 | 0x116222f | 0x1162232 | 1 | 2 |
| 5 | 0x1162234 | 0x1162238 | 1 | 0 |
| 6 | 0x116224b | 0x1162258 | 3 | 2 |
| 7 | 0x116225e | 0x1162263 | 1 | 2 |
| 8 | 0x1162265 | 0x116226c | 1 | 2 |
| 9 | 0x116226e | 0x1162271 | 1 | 2 |
| 10 | 0x1162278 | 0x116227b | 2 | 0 |
| 11 | 0x1162273 | 0x1162273 | 2 | 1 |
| 12 | 0x116225a | 0x116225c | 1 | 1 |
| 13 | 0x1162275 | 0x1162277 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __sptype["__sptype"]
    _fabs_caller["_fabs"]
    _fabs_caller --> __sptype
    __fpclass_caller["__fpclass"]
    __fpclass_caller --> __sptype
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_fabs` | `—` | `0x115d504` |
| `__fpclass` | `—` | `0x1166637` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115d534` | _fabs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1166653` | __fpclass | — | UNCONDITIONAL_CALL | Yes | Yes |
