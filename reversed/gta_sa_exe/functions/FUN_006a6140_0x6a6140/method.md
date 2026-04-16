# Function: `FUN_006a6140`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a6140` |
| **Signature** | `undefined FUN_006a6140(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x6a6140\n0x6a6146"]
    BB1["Block 1\n0x6a614c\n0x6a614f"]
    BB2["Block 2\n0x6a6151\n0x6a6162"]
    BB3["Block 3\n0x6a6164\n0x6a6175"]
    BB4["Block 4\n0x6a6177\n0x6a6188"]
    BB5["Block 5\n0x6a618a\n0x6a619b"]
    BB6["Block 6\n0x6a619d\n0x6a61ab"]
    BB7["Block 7\n0x6a61ad\n0x6a61bb"]
    BB8["Block 8\n0x6a61bd\n0x6a61cb"]
    BB9["Block 9\n0x6a61d0\n0x6a61d2"]
    BB10["Block 10\n0x6a61cd\n0x6a61cf"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a6140 | 0x6a6146 | 0 | 2 |
| 1 | 0x6a614c | 0x6a614f | 1 | 2 |
| 2 | 0x6a6151 | 0x6a6162 | 1 | 2 |
| 3 | 0x6a6164 | 0x6a6175 | 1 | 2 |
| 4 | 0x6a6177 | 0x6a6188 | 1 | 2 |
| 5 | 0x6a618a | 0x6a619b | 1 | 2 |
| 6 | 0x6a619d | 0x6a61ab | 1 | 2 |
| 7 | 0x6a61ad | 0x6a61bb | 1 | 2 |
| 8 | 0x6a61bd | 0x6a61cb | 1 | 2 |
| 9 | 0x6a61d0 | 0x6a61d2 | 6 | 0 |
| 10 | 0x6a61cd | 0x6a61cf | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 7 |
| `in_ECX` | local | 1 |
| `uVar2` | local | 10 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006a6140["FUN_006a6140"]
    FUN_006b1880_caller["FUN_006b1880"]
    FUN_006b1880_caller --> FUN_006a6140
    FUN_006a7090_caller["FUN_006a7090"]
    FUN_006a7090_caller --> FUN_006a6140
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b1880` | `—` | `0x6b1880` |
| `FUN_006a7090` | `—` | `0x6a7090` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a71d9` | FUN_006a7090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b196d` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
