# Function: `FUN_00812680`

| Property | Value |
| -------- | ----- |
| **Address** | `0x812680` |
| **Signature** | `undefined FUN_00812680(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x812680\n0x812695"]
    BB1["Block 1\n0x81269a\n0x8126ad"]
    BB2["Block 2\n0x8126c8\n0x8126e0"]
    BB3["Block 3\n0x8126af\n0x8126b7"]
    BB4["Block 4\n0x8126b9\n0x8126c7"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x812680 | 0x812695 | 0 | 1 |
| 1 | 0x81269a | 0x8126ad | 2 | 2 |
| 2 | 0x8126c8 | 0x8126e0 | 1 | 0 |
| 3 | 0x8126af | 0x8126b7 | 1 | 2 |
| 4 | 0x8126b9 | 0x8126c7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 3 |
| `iVar2` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00812680["FUN_00812680"]
    FUN_004c88b0_caller["FUN_004c88b0"]
    FUN_004c88b0_caller --> FUN_00812680
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c88b0` | `—` | `0x4c88b0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c88e0` | FUN_004c88b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8899` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9ab74` | — | FUN_00812680 | — | READ | Yes | Yes |
