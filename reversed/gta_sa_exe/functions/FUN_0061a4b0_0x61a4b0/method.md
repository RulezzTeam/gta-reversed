# Function: `FUN_0061a4b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61a4b0` |
| **Signature** | `undefined FUN_0061a4b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x61a4b0\n0x61a4be"]
    BB1["Block 1\n0x61a4c0\n0x61a4cc"]
    BB2["Block 2\n0x61a4d0\n0x61a4dd"]
    BB3["Block 3\n0x61a4df\n0x61a4e3"]
    BB4["Block 4\n0x61a4e5\n0x61a4e7"]
    BB5["Block 5\n0x61a4f3\n0x61a4f8"]
    BB6["Block 6\n0x61a4e9\n0x61a4eb"]
    BB7["Block 7\n0x61a4ed\n0x61a4f2"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61a4b0 | 0x61a4be | 0 | 2 |
| 1 | 0x61a4c0 | 0x61a4cc | 1 | 1 |
| 2 | 0x61a4d0 | 0x61a4dd | 2 | 2 |
| 3 | 0x61a4df | 0x61a4e3 | 1 | 2 |
| 4 | 0x61a4e5 | 0x61a4e7 | 1 | 2 |
| 5 | 0x61a4f3 | 0x61a4f8 | 1 | 0 |
| 6 | 0x61a4e9 | 0x61a4eb | 3 | 2 |
| 7 | 0x61a4ed | 0x61a4f2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `pcVar1` | local | 1 |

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

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b744a8` | `0xb744a8` | .data | 17 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x632ed7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632efe` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
