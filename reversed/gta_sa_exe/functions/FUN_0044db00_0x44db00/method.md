# Function: `FUN_0044db00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44db00` |
| **Signature** | `undefined FUN_0044db00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x44db00\n0x44db09"]
    BB1["Block 1\n0x44db29\n0x44db2b"]
    BB2["Block 2\n0x44db46\n0x44db5f"]
    BB3["Block 3\n0x44db2d\n0x44db45"]
    BB4["Block 4\n0x44db0b\n0x44db28"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44db00 | 0x44db09 | 0 | 2 |
| 1 | 0x44db29 | 0x44db2b | 1 | 2 |
| 2 | 0x44db46 | 0x44db5f | 1 | 0 |
| 3 | 0x44db2d | 0x44db45 | 1 | 0 |
| 4 | 0x44db0b | 0x44db28 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_0044db00["FUN_0044db00"]
    FUN_0042de80_caller["FUN_0042de80"]
    FUN_0042de80_caller --> FUN_0044db00
    FUN_0041b980_caller["FUN_0041b980"]
    FUN_0041b980_caller --> FUN_0044db00
    FUN_00434900_caller["FUN_00434900"]
    FUN_00434900_caller --> FUN_0044db00
    FUN_00436555_caller["FUN_00436555"]
    FUN_00436555_caller --> FUN_0044db00
    FUN_00430056_caller["FUN_00430056"]
    FUN_00430056_caller --> FUN_0044db00
    FUN_00428053_caller["FUN_00428053"]
    FUN_00428053_caller --> FUN_0044db00
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0042de80` | `—` | `0x42de80` |
| `FUN_0041b980` | `—` | `0x41b980` |
| `FUN_00434900` | `—` | `0x434900` |
| `FUN_00436555` | `—` | `0x436555` |
| `FUN_00430056` | `—` | `0x430056` |
| `FUN_00428053` | `—` | `0x428053` |

## Reference Graph

**Incoming:** 20 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x428482` | FUN_00428053 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4284b4` | FUN_00428053 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4284e5` | FUN_00428053 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42851a` | FUN_00428053 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x428611` | FUN_00428053 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x428642` | FUN_00428053 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x428674` | FUN_00428053 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4286a9` | FUN_00428053 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4366f2` | FUN_00436555 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43672c` | FUN_00436555 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41bac1` | FUN_0041b980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41baf7` | FUN_0041b980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42ea0d` | FUN_0042de80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42ea49` | FUN_0042de80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x434a9d` | FUN_00434900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x434ad9` | FUN_00434900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x434eb0` | FUN_00434900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43539b` | FUN_00434900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43110c` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431148` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
