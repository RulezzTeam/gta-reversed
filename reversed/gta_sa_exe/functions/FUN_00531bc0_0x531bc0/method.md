# Function: `FUN_00531bc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x531bc0` |
| **Signature** | `undefined FUN_00531bc0(void)` |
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
    BB0["Block 0\n0x531bc0\n0x531bc9"]
    BB1["Block 1\n0x531bdf\n0x531be5"]
    BB2["Block 2\n0x531be7\n0x531be7"]
    BB3["Block 3\n0x531bea\n0x531bf0"]
    BB4["Block 4\n0x531c03\n0x531c03"]
    BB5["Block 5\n0x531bd0\n0x531bda"]
    BB6["Block 6\n0x531bdc\n0x531bdc"]
    BB7["Block 7\n0x531bf2\n0x531bf9"]
    BB8["Block 8\n0x531bfb\n0x531bfe"]
    BB9["Block 9\n0x531c03\n0x531c03"]
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB9
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x531bc0 | 0x531bc9 | 0 | 4 |
| 1 | 0x531bdf | 0x531be5 | 1 | 2 |
| 2 | 0x531be7 | 0x531be7 | 1 | 0 |
| 3 | 0x531bea | 0x531bf0 | 1 | 2 |
| 4 | 0x531c03 | 0x531c03 | 1 | 0 |
| 5 | 0x531bd0 | 0x531bda | 1 | 2 |
| 6 | 0x531bdc | 0x531bdc | 1 | 0 |
| 7 | 0x531bf2 | 0x531bf9 | 3 | 2 |
| 8 | 0x531bfb | 0x531bfe | 1 | 1 |
| 9 | 0x531c03 | 0x531c03 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x52fd70, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00531bc0["FUN_00531bc0"]
    FUN_00531c90_caller["FUN_00531c90"]
    FUN_00531c90_caller --> FUN_00531bc0
    FUN_0052fd70_callee["FUN_0052fd70"]
    FUN_00531bc0 -->|"call"| FUN_0052fd70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00531c90` | `—` | `0x531c90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0052fd70` | `—` | `0x52fd70` | `0x531bfe` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x531d26` | FUN_00531c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531de0` | FUN_00531c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531d9d` | FUN_00531c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
