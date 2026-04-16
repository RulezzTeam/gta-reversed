# Function: `FUN_006ccaa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ccaa0` |
| **Signature** | `undefined FUN_006ccaa0(void)` |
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
    BB0["Block 0\n0x6ccaa0\n0x6ccaaa"]
    BB1["Block 1\n0x6ccab1\n0x6ccab1"]
    BB2["Block 2\n0x6ccaac\n0x6ccaaf"]
    BB3["Block 3\n0x6ccab6\n0x6ccb0b"]
    BB4["Block 4\n0x6ccb11\n0x6ccb20"]
    BB5["Block 5\n0x6ccb22\n0x6ccb31"]
    BB6["Block 6\n0x6ccb33\n0x6ccb42"]
    BB7["Block 7\n0x6ccb44\n0x6ccb53"]
    BB8["Block 8\n0x6ccb55\n0x6ccb64"]
    BB9["Block 9\n0x6ccb66\n0x6ccb75"]
    BB10["Block 10\n0x6ccb77\n0x6ccb86"]
    BB11["Block 11\n0x6ccb88\n0x6ccb97"]
    BB12["Block 12\n0x6ccb9f\n0x6ccba4"]
    BB13["Block 13\n0x6ccb99\n0x6ccb9e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB13
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ccaa0 | 0x6ccaaa | 0 | 2 |
| 1 | 0x6ccab1 | 0x6ccab1 | 1 | 1 |
| 2 | 0x6ccaac | 0x6ccaaf | 1 | 1 |
| 3 | 0x6ccab6 | 0x6ccb0b | 2 | 2 |
| 4 | 0x6ccb11 | 0x6ccb20 | 1 | 2 |
| 5 | 0x6ccb22 | 0x6ccb31 | 1 | 2 |
| 6 | 0x6ccb33 | 0x6ccb42 | 1 | 2 |
| 7 | 0x6ccb44 | 0x6ccb53 | 1 | 2 |
| 8 | 0x6ccb55 | 0x6ccb64 | 4 | 2 |
| 9 | 0x6ccb66 | 0x6ccb75 | 1 | 2 |
| 10 | 0x6ccb77 | 0x6ccb86 | 1 | 2 |
| 11 | 0x6ccb88 | 0x6ccb97 | 1 | 2 |
| 12 | 0x6ccb9f | 0x6ccba4 | 4 | 0 |
| 13 | 0x6ccb99 | 0x6ccb9e | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 2 |
| `iVar5` | local | 12 |
| `pfVar4` | local | 3 |
| `uVar6` | local | 1 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006ccaa0["FUN_006ccaa0"]
    FUN_006cd2f0_caller["FUN_006cd2f0"]
    FUN_006cd2f0_caller --> FUN_006ccaa0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006cd2f0` | `—` | `0x6cd2f0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6cd832` | FUN_006cd2f0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb6f03c` | — | FUN_006ccaa0 | — | READ | Yes | Yes |
