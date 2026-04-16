# Function: `FUN_006f7090`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f7090` |
| **Signature** | `undefined FUN_006f7090(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x6f7090\n0x6f70a8"]
    BB1["Block 1\n0x6f70ae\n0x6f70bb"]
    BB2["Block 2\n0x6f70c0\n0x6f70cd"]
    BB3["Block 3\n0x6f70cf\n0x6f70d3"]
    BB4["Block 4\n0x6f70d5\n0x6f70dc"]
    BB5["Block 5\n0x6f70de\n0x6f70e3"]
    BB6["Block 6\n0x6f70ea\n0x6f70ea"]
    BB7["Block 7\n0x6f70e5\n0x6f70e8"]
    BB8["Block 8\n0x6f70ed\n0x6f7113"]
    BB9["Block 9\n0x6f7115\n0x6f711b"]
    BB10["Block 10\n0x6f711d\n0x6f7124"]
    BB11["Block 11\n0x6f7126\n0x6f712c"]
    BB12["Block 12\n0x6f7130\n0x6f7132"]
    BB13["Block 13\n0x6f7136\n0x6f713b"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f7090 | 0x6f70a8 | 0 | 2 |
| 1 | 0x6f70ae | 0x6f70bb | 1 | 1 |
| 2 | 0x6f70c0 | 0x6f70cd | 2 | 2 |
| 3 | 0x6f70cf | 0x6f70d3 | 1 | 2 |
| 4 | 0x6f70d5 | 0x6f70dc | 1 | 2 |
| 5 | 0x6f70de | 0x6f70e3 | 1 | 2 |
| 6 | 0x6f70ea | 0x6f70ea | 1 | 1 |
| 7 | 0x6f70e5 | 0x6f70e8 | 1 | 1 |
| 8 | 0x6f70ed | 0x6f7113 | 2 | 2 |
| 9 | 0x6f7115 | 0x6f711b | 1 | 2 |
| 10 | 0x6f711d | 0x6f7124 | 1 | 2 |
| 11 | 0x6f7126 | 0x6f712c | 2 | 1 |
| 12 | 0x6f7130 | 0x6f7132 | 6 | 2 |
| 13 | 0x6f7136 | 0x6f713b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_4` | local | 7 |
| `fVar1` | local | 1 |
| `iVar3` | local | 2 |
| `iVar4` | local | 3 |
| `iVar5` | local | 8 |
| `iVar6` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_4` | param | 1 |
| `pfVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |
| parameter | param_2 | float |
| parameter | param_4 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006f7090["FUN_006f7090"]
    FUN_005a0b50_caller["FUN_005a0b50"]
    FUN_005a0b50_caller --> FUN_006f7090
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a0b50` | `—` | `0x5a0b50` |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74494` | `0xb74494` | .data | 24 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a0b93` | FUN_005a0b50 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
