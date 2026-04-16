# Function: `FUN_0064e550`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64e550` |
| **Signature** | `undefined FUN_0064e550(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x64e550\n0x64e558"]
    BB1["Block 1\n0x64e55a\n0x64e565"]
    BB2["Block 2\n0x64e567\n0x64e579"]
    BB3["Block 3\n0x64e5a1\n0x64e5b4"]
    BB4["Block 4\n0x64e5c1\n0x64e5c6"]
    BB5["Block 5\n0x64e5bb\n0x64e5c0"]
    BB6["Block 6\n0x64e5cd\n0x64e5cd"]
    BB7["Block 7\n0x64e5c7\n0x64e5cc"]
    BB8["Block 8\n0x64e57b\n0x64e58e"]
    BB9["Block 9\n0x64e5d2\n0x64e5d2"]
    BB10["Block 10\n0x64e59b\n0x64e5a0"]
    BB11["Block 11\n0x64e595\n0x64e59a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"switch case"| BB7
    BB3 -->|"switch case"| BB6
    BB3 -->|"switch case"| BB5
    BB3 -->|"switch case"| BB4
    BB3 -->|"switch case"| BB9
    BB6 -->|"fallthrough"| BB9
    BB8 -->|"switch case"| BB11
    BB8 -->|"switch case"| BB10
    BB8 -->|"switch case"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64e550 | 0x64e558 | 0 | 2 |
| 1 | 0x64e55a | 0x64e565 | 1 | 2 |
| 2 | 0x64e567 | 0x64e579 | 1 | 2 |
| 3 | 0x64e5a1 | 0x64e5b4 | 2 | 5 |
| 4 | 0x64e5c1 | 0x64e5c6 | 1 | 0 |
| 5 | 0x64e5bb | 0x64e5c0 | 1 | 0 |
| 6 | 0x64e5cd | 0x64e5cd | 1 | 1 |
| 7 | 0x64e5c7 | 0x64e5cc | 1 | 0 |
| 8 | 0x64e57b | 0x64e58e | 2 | 3 |
| 9 | 0x64e5d2 | 0x64e5d2 | 3 | 0 |
| 10 | 0x64e59b | 0x64e5a0 | 1 | 0 |
| 11 | 0x64e595 | 0x64e59a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |
| parameter | param_3 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0064e550["FUN_0064e550"]
    FUN_0063ba00_caller["FUN_0063ba00"]
    FUN_0063ba00_caller --> FUN_0064e550
    FUN_0063ab90_caller["FUN_0063ab90"]
    FUN_0063ab90_caller --> FUN_0064e550
    FUN_0064c220_caller["FUN_0064c220"]
    FUN_0064c220_caller --> FUN_0064e550
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0063ba00` | `—` | `0x63ba00` |
| `FUN_0063ab90` | `—` | `0x63ab90` |
| `FUN_0064c220` | `—` | `0x64c220` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63ba0f` | FUN_0063ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c266` | FUN_0064c220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63ab9f` | FUN_0063ab90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63abd0` | FUN_0063ab90 | — | UNCONDITIONAL_CALL | Yes | Yes |
