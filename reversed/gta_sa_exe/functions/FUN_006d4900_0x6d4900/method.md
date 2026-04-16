# Function: `FUN_006d4900`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d4900` |
| **Signature** | `undefined FUN_006d4900(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x6d4900\n0x6d491b"]
    BB1["Block 1\n0x6d49bc\n0x6d49c7"]
    BB2["Block 2\n0x6d49c9\n0x6d49c9"]
    BB3["Block 3\n0x6d49d0\n0x6d49db"]
    BB4["Block 4\n0x6d49dd\n0x6d49e8"]
    BB5["Block 5\n0x6d4984\n0x6d498f"]
    BB6["Block 6\n0x6d4991\n0x6d4991"]
    BB7["Block 7\n0x6d4998\n0x6d49a3"]
    BB8["Block 8\n0x6d49b2\n0x6d49b9"]
    BB9["Block 9\n0x6d49a5\n0x6d49a6"]
    BB10["Block 10\n0x6d49a8\n0x6d49af"]
    BB11["Block 11\n0x6d4a11\n0x6d4a11"]
    BB12["Block 12\n0x6d4955\n0x6d4960"]
    BB13["Block 13\n0x6d4962\n0x6d4962"]
    BB14["Block 14\n0x6d4969\n0x6d4974"]
    BB15["Block 15\n0x6d4976\n0x6d4981"]
    BB16["Block 16\n0x6d49f7\n0x6d4a02"]
    BB17["Block 17\n0x6d4a04\n0x6d4a04"]
    BB18["Block 18\n0x6d4a0b\n0x6d4a11"]
    BB19["Block 19\n0x6d4a11\n0x6d4a11"]
    BB20["Block 20\n0x6d4922\n0x6d492d"]
    BB21["Block 21\n0x6d492f\n0x6d492f"]
    BB22["Block 22\n0x6d4936\n0x6d4941"]
    BB23["Block 23\n0x6d4947\n0x6d4952"]
    BB24["Block 24\n0x6d49eb\n0x6d49f4"]
    BB0 -->|"switch case"| BB20
    BB0 -->|"switch case"| BB19
    BB0 -->|"switch case"| BB16
    BB0 -->|"switch case"| BB12
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB24
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB19
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB24
    BB14 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d4900 | 0x6d491b | 0 | 6 |
| 1 | 0x6d49bc | 0x6d49c7 | 1 | 2 |
| 2 | 0x6d49c9 | 0x6d49c9 | 1 | 1 |
| 3 | 0x6d49d0 | 0x6d49db | 2 | 2 |
| 4 | 0x6d49dd | 0x6d49e8 | 1 | 0 |
| 5 | 0x6d4984 | 0x6d498f | 1 | 2 |
| 6 | 0x6d4991 | 0x6d4991 | 1 | 1 |
| 7 | 0x6d4998 | 0x6d49a3 | 2 | 2 |
| 8 | 0x6d49b2 | 0x6d49b9 | 1 | 0 |
| 9 | 0x6d49a5 | 0x6d49a6 | 1 | 2 |
| 10 | 0x6d49a8 | 0x6d49af | 1 | 0 |
| 11 | 0x6d4a11 | 0x6d4a11 | 1 | 0 |
| 12 | 0x6d4955 | 0x6d4960 | 1 | 2 |
| 13 | 0x6d4962 | 0x6d4962 | 1 | 1 |
| 14 | 0x6d4969 | 0x6d4974 | 2 | 2 |
| 15 | 0x6d4976 | 0x6d4981 | 1 | 0 |
| 16 | 0x6d49f7 | 0x6d4a02 | 1 | 2 |
| 17 | 0x6d4a04 | 0x6d4a04 | 1 | 1 |
| 18 | 0x6d4a0b | 0x6d4a11 | 2 | 0 |
| 19 | 0x6d4a11 | 0x6d4a11 | 1 | 0 |
| 20 | 0x6d4922 | 0x6d492d | 1 | 2 |
| 21 | 0x6d492f | 0x6d492f | 1 | 1 |
| 22 | 0x6d4936 | 0x6d4941 | 2 | 2 |
| 23 | 0x6d4947 | 0x6d4952 | 1 | 0 |
| 24 | 0x6d49eb | 0x6d49f4 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d4900["FUN_006d4900"]
    FUN_006e3950_caller["FUN_006e3950"]
    FUN_006e3950_caller --> FUN_006d4900
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006e3950` | `—` | `0x6e3950` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e39f6` | FUN_006e3950 | — | UNCONDITIONAL_CALL | Yes | Yes |
