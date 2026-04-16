# Function: `FUN_0052dc20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52dc20` |
| **Signature** | `undefined FUN_0052dc20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x52dc20\n0x52dc2a"]
    BB1["Block 1\n0x52dc30\n0x52dc40"]
    BB2["Block 2\n0x52dc46\n0x52dc4e"]
    BB3["Block 3\n0x52dc55\n0x52dc5c"]
    BB4["Block 4\n0x52dc5e\n0x52dc65"]
    BB5["Block 5\n0x52dc67\n0x52dc6e"]
    BB6["Block 6\n0x52dc70\n0x52dc77"]
    BB7["Block 7\n0x52dc79\n0x52dc7c"]
    BB8["Block 8\n0x52dc7e\n0x52dc85"]
    BB9["Block 9\n0x52dc87\n0x52dc8e"]
    BB10["Block 10\n0x52dc90\n0x52dc97"]
    BB11["Block 11\n0x52dc99\n0x52dca0"]
    BB12["Block 12\n0x52dca2\n0x52dca9"]
    BB13["Block 13\n0x52dcab\n0x52dcb2"]
    BB14["Block 14\n0x52dcb4\n0x52dcbb"]
    BB15["Block 15\n0x52dcbd\n0x52dcbd"]
    BB16["Block 16\n0x52dcc4\n0x52dcce"]
    BB17["Block 17\n0x52dcd0\n0x52dcda"]
    BB18["Block 18\n0x52dcf8\n0x52dd00"]
    BB19["Block 19\n0x52dcdc\n0x52dce4"]
    BB20["Block 20\n0x52dd07\n0x52dd11"]
    BB21["Block 21\n0x52dd14\n0x52dd1e"]
    BB22["Block 22\n0x52dd21\n0x52dd21"]
    BB23["Block 23\n0x52dceb\n0x52dcf5"]
    BB24["Block 24\n0x52dd29\n0x52dd2b"]
    BB0 -->|"branch false"| BB24
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB24
    BB1 -->|"branch true"| BB2
    BB2 -->|"switch case"| BB15
    BB2 -->|"switch case"| BB14
    BB2 -->|"switch case"| BB13
    BB2 -->|"switch case"| BB12
    BB2 -->|"switch case"| BB11
    BB2 -->|"switch case"| BB10
    BB2 -->|"switch case"| BB9
    BB2 -->|"switch case"| BB7
    BB2 -->|"switch case"| BB6
    BB2 -->|"switch case"| BB5
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB2 -->|"switch case"| BB16
    BB3 -->|"fallthrough"| BB16
    BB4 -->|"fallthrough"| BB16
    BB5 -->|"fallthrough"| BB16
    BB6 -->|"fallthrough"| BB16
    BB7 -->|"branch false"| BB16
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB16
    BB9 -->|"fallthrough"| BB16
    BB10 -->|"fallthrough"| BB16
    BB11 -->|"fallthrough"| BB16
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"switch case"| BB22
    BB18 -->|"switch case"| BB21
    BB18 -->|"switch case"| BB20
    BB18 -->|"switch case"| BB23
    BB18 -->|"switch case"| BB24
    BB19 -->|"switch case"| BB23
    BB19 -->|"switch case"| BB22
    BB19 -->|"switch case"| BB21
    BB19 -->|"switch case"| BB20
    BB19 -->|"switch case"| BB24
    BB22 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52dc20 | 0x52dc2a | 0 | 2 |
| 1 | 0x52dc30 | 0x52dc40 | 1 | 2 |
| 2 | 0x52dc46 | 0x52dc4e | 1 | 13 |
| 3 | 0x52dc55 | 0x52dc5c | 1 | 1 |
| 4 | 0x52dc5e | 0x52dc65 | 1 | 1 |
| 5 | 0x52dc67 | 0x52dc6e | 1 | 1 |
| 6 | 0x52dc70 | 0x52dc77 | 1 | 1 |
| 7 | 0x52dc79 | 0x52dc7c | 1 | 2 |
| 8 | 0x52dc7e | 0x52dc85 | 1 | 1 |
| 9 | 0x52dc87 | 0x52dc8e | 1 | 1 |
| 10 | 0x52dc90 | 0x52dc97 | 1 | 1 |
| 11 | 0x52dc99 | 0x52dca0 | 1 | 1 |
| 12 | 0x52dca2 | 0x52dca9 | 1 | 1 |
| 13 | 0x52dcab | 0x52dcb2 | 1 | 1 |
| 14 | 0x52dcb4 | 0x52dcbb | 1 | 1 |
| 15 | 0x52dcbd | 0x52dcbd | 1 | 1 |
| 16 | 0x52dcc4 | 0x52dcce | 14 | 2 |
| 17 | 0x52dcd0 | 0x52dcda | 1 | 2 |
| 18 | 0x52dcf8 | 0x52dd00 | 2 | 5 |
| 19 | 0x52dcdc | 0x52dce4 | 1 | 5 |
| 20 | 0x52dd07 | 0x52dd11 | 2 | 0 |
| 21 | 0x52dd14 | 0x52dd1e | 2 | 0 |
| 22 | 0x52dd21 | 0x52dd21 | 2 | 1 |
| 23 | 0x52dceb | 0x52dcf5 | 2 | 0 |
| 24 | 0x52dd29 | 0x52dd2b | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53fb70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0052dc20["FUN_0052dc20"]
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0052dc20 -->|"call"| FUN_0053fb70_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52dc36` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7449ce` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
