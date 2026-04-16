# Function: `FUN_00470910`

| Property | Value |
| -------- | ----- |
| **Address** | `0x470910` |
| **Signature** | `undefined FUN_00470910(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x470910\n0x470915"]
    BB1["Block 1\n0x470917\n0x47091b"]
    BB2["Block 2\n0x47091d\n0x470926"]
    BB3["Block 3\n0x47092b\n0x47092f"]
    BB4["Block 4\n0x470928\n0x470929"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x470910 | 0x470915 | 0 | 1 |
| 1 | 0x470917 | 0x47091b | 2 | 2 |
| 2 | 0x47091d | 0x470926 | 1 | 2 |
| 3 | 0x47092b | 0x47092f | 2 | 0 |
| 4 | 0x470928 | 0x470929 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00470910["FUN_00470910"]
    FUN_00465aa0_caller["FUN_00465aa0"]
    FUN_00465aa0_caller --> FUN_00470910
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00465aa0` | `—` | `0x465aa0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x465ad4` | FUN_00465aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
