# Function: `FUN_005a2c20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a2c20` |
| **Signature** | `undefined FUN_005a2c20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5a2c20\n0x5a2c43"]
    BB1["Block 1\n0x5a2c45\n0x5a2c48"]
    BB2["Block 2\n0x5a2c4a\n0x5a2c51"]
    BB3["Block 3\n0x5a2c58\n0x5a2c5e"]
    BB4["Block 4\n0x5a2c6e\n0x5a2c72"]
    BB5["Block 5\n0x5a2c60\n0x5a2c6d"]
    BB6["Block 6\n0x5a2c53\n0x5a2c57"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a2c20 | 0x5a2c43 | 0 | 2 |
| 1 | 0x5a2c45 | 0x5a2c48 | 1 | 2 |
| 2 | 0x5a2c4a | 0x5a2c51 | 1 | 2 |
| 3 | 0x5a2c58 | 0x5a2c5e | 1 | 2 |
| 4 | 0x5a2c6e | 0x5a2c72 | 1 | 0 |
| 5 | 0x5a2c60 | 0x5a2c6d | 1 | 0 |
| 6 | 0x5a2c53 | 0x5a2c57 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005a2c20["FUN_005a2c20"]
    FUN_00533310_caller["FUN_00533310"]
    FUN_00533310_caller --> FUN_005a2c20
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00533310` | `—` | `0x533310` |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b7449c` | `0xb7449c` | .data | 0 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53334b` | FUN_00533310 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
