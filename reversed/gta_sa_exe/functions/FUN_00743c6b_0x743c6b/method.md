# Function: `FUN_00743c6b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x743c6b` |
| **Signature** | `undefined FUN_00743c6b(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x743c6b\n0x743c6b"]
    BB1["Block 1\n0x743c80\n0x743c83"]
    BB2["Block 2\n0x743c95\n0x743c98"]
    BB3["Block 3\n0x743cad\n0x743cb0"]
    BB4["Block 4\n0x743cb2\n0x743cb6"]
    BB5["Block 5\n0x743cb9\n0x743cc4"]
    BB6["Block 6\n0x743c9a\n0x743cac"]
    BB7["Block 7\n0x743c85\n0x743c94"]
    BB8["Block 8\n0x743c6d\n0x743c7f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x743c6b | 0x743c6b | 0 | 2 |
| 1 | 0x743c80 | 0x743c83 | 1 | 2 |
| 2 | 0x743c95 | 0x743c98 | 1 | 2 |
| 3 | 0x743cad | 0x743cb0 | 1 | 2 |
| 4 | 0x743cb2 | 0x743cb6 | 1 | 1 |
| 5 | 0x743cb9 | 0x743cc4 | 2 | 0 |
| 6 | 0x743c9a | 0x743cac | 1 | 0 |
| 7 | 0x743c85 | 0x743c94 | 1 | 0 |
| 8 | 0x743c6d | 0x743c7f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_AX` | local | 3 |
| `in_CL` | local | 1 |
| `in_ZF` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | short |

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
    FUN_00743c6b["FUN_00743c6b"]
    FUN_004075c9_caller["FUN_004075c9"]
    FUN_004075c9_caller --> FUN_00743c6b
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004075c9` | `—` | `0x4075c9` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4075ce` | FUN_004075c9 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x743c80` | FUN_00743c6b | FUN_00743c6b | — | CONDITIONAL_JUMP | No | Yes |
