# Function: `FUN_004040e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4040e0` |
| **Signature** | `undefined FUN_004040e0(void)` |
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
    BB0["Block 0\n0x4040e0\n0x4040e6"]
    BB1["Block 1\n0x4040eb\n0x404109"]
    BB2["Block 2\n0x40410b\n0x40410e"]
    BB3["Block 3\n0x404110\n0x404117"]
    BB4["Block 4\n0x40411d\n0x404120"]
    BB5["Block 5\n0x404119\n0x40411c"]
    BB6["Block 6\n0x4040e8\n0x4040ea"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4040e0 | 0x4040e6 | 0 | 2 |
| 1 | 0x4040eb | 0x404109 | 1 | 2 |
| 2 | 0x40410b | 0x40410e | 1 | 2 |
| 3 | 0x404110 | 0x404117 | 1 | 2 |
| 4 | 0x40411d | 0x404120 | 3 | 0 |
| 5 | 0x404119 | 0x40411c | 1 | 0 |
| 6 | 0x4040e8 | 0x4040ea | 1 | 0 |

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
    FUN_004040e0["FUN_004040e0"]
    FUN_00533310_caller["FUN_00533310"]
    FUN_00533310_caller --> FUN_004040e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00533310` | `—` | `0x533310` |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74498` | `0xb74498` | .data | 5 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x533330` | FUN_00533310 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
