# Function: `FUN_00542860`

| Property | Value |
| -------- | ----- |
| **Address** | `0x542860` |
| **Signature** | `undefined FUN_00542860(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x542860\n0x54286b"]
    BB1["Block 1\n0x54286d\n0x542873"]
    BB2["Block 2\n0x542875\n0x542878"]
    BB3["Block 3\n0x54287e\n0x542883"]
    BB4["Block 4\n0x542885\n0x542888"]
    BB5["Block 5\n0x54288b\n0x542890"]
    BB6["Block 6\n0x542892\n0x542895"]
    BB7["Block 7\n0x542898\n0x5428a7"]
    BB8["Block 8\n0x5428b1\n0x5428b2"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x542860 | 0x54286b | 0 | 2 |
| 1 | 0x54286d | 0x542873 | 1 | 2 |
| 2 | 0x542875 | 0x542878 | 1 | 1 |
| 3 | 0x54287e | 0x542883 | 2 | 2 |
| 4 | 0x542885 | 0x542888 | 1 | 1 |
| 5 | 0x54288b | 0x542890 | 2 | 2 |
| 6 | 0x542892 | 0x542895 | 1 | 1 |
| 7 | 0x542898 | 0x5428a7 | 2 | 1 |
| 8 | 0x5428b1 | 0x5428b2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5523d0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00542860["FUN_00542860"]
    FUN_005a1580_caller["FUN_005a1580"]
    FUN_005a1580_caller --> FUN_00542860
    FUN_0056a0d8_caller["FUN_0056a0d8"]
    FUN_0056a0d8_caller --> FUN_00542860
    FUN_006b1880_caller["FUN_006b1880"]
    FUN_006b1880_caller --> FUN_00542860
    FUN_005a0d96_caller["FUN_005a0d96"]
    FUN_005a0d96_caller --> FUN_00542860
    FUN_00564360_caller["FUN_00564360"]
    FUN_00564360_caller --> FUN_00542860
    FUN_005647f0_caller["FUN_005647f0"]
    FUN_005647f0_caller --> FUN_00542860
    FUN_005684a0_caller["FUN_005684a0"]
    FUN_005684a0_caller --> FUN_00542860
    FUN_00563280_caller["FUN_00563280"]
    FUN_00563280_caller --> FUN_00542860
    FUN_00564050_caller["FUN_00564050"]
    FUN_00564050_caller --> FUN_00542860
    FUN_006930f7_caller["FUN_006930f7"]
    FUN_006930f7_caller --> FUN_00542860
    FUN_005523d0_callee["FUN_005523d0"]
    FUN_00542860 -->|"call"| FUN_005523d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a1580` | `—` | `0x5a1580` |
| `FUN_0056a0d8` | `—` | `0x56a0d8` |
| `FUN_006b1880` | `—` | `0x6b1880` |
| `FUN_005a0d96` | `—` | `0x5a0d96` |
| `FUN_00564360` | `—` | `0x564360` |
| `FUN_005647f0` | `—` | `0x5647f0` |
| `FUN_005684a0` | `—` | `0x5684a0` |
| `FUN_00563280` | `—` | `0x563280` |
| `FUN_00564050` | `—` | `0x564050` |
| `FUN_006930f7` | `—` | `0x6930f7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005523d0` | `—` | `0x5523d0` | `0x54289f` | No | No |  |

## Reference Graph

**Incoming:** 28 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x564082` | FUN_00564050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5640d2` | FUN_00564050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56410b` | FUN_00564050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56414b` | FUN_00564050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5641a1` | FUN_00564050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5641e1` | FUN_00564050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5643b2` | FUN_00564360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5643eb` | FUN_00564360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56329c` | FUN_00563280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6933a2` | FUN_006930f7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0f94` | FUN_005a0d96 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a101c` | FUN_005a0d96 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1076` | FUN_005a0d96 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a16df` | FUN_005a1580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b32e0` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4484` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b448b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cfe49` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cfe50` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48423e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a3ac` | FUN_0056a0d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d85c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5685fd` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568652` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5686af` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568704` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x565f40` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5648cc` | FUN_005647f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
