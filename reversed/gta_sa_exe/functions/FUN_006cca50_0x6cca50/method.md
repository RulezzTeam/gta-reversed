# Function: `FUN_006cca50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6cca50` |
| **Signature** | `undefined FUN_006cca50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6cca50\n0x6cca5e"]
    BB1["Block 1\n0x6cca60\n0x6cca6d"]
    BB2["Block 2\n0x6cca70\n0x6cca7d"]
    BB3["Block 3\n0x6cca7f\n0x6cca83"]
    BB4["Block 4\n0x6cca85\n0x6cca8e"]
    BB5["Block 5\n0x6cca90\n0x6cca93"]
    BB6["Block 6\n0x6cca95\n0x6cca95"]
    BB7["Block 7\n0x6cca96\n0x6cca98"]
    BB8["Block 8\n0x6cca9c\n0x6cca9d"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6cca50 | 0x6cca5e | 0 | 2 |
| 1 | 0x6cca60 | 0x6cca6d | 1 | 1 |
| 2 | 0x6cca70 | 0x6cca7d | 2 | 2 |
| 3 | 0x6cca7f | 0x6cca83 | 1 | 2 |
| 4 | 0x6cca85 | 0x6cca8e | 1 | 2 |
| 5 | 0x6cca90 | 0x6cca93 | 1 | 2 |
| 6 | 0x6cca95 | 0x6cca95 | 2 | 1 |
| 7 | 0x6cca96 | 0x6cca98 | 4 | 2 |
| 8 | 0x6cca9c | 0x6cca9d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar3` | local | 5 |
| `iVar4` | local | 3 |
| `iVar5` | local | 3 |
| `pcVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006cca50["FUN_006cca50"]
    FUN_006cd2f0_caller["FUN_006cd2f0"]
    FUN_006cd2f0_caller --> FUN_006cca50
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006cd2f0` | `—` | `0x6cd2f0` |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74494` | `0xb74494` | .data | 19 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6cd329` | FUN_006cd2f0 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
