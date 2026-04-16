# Function: `FUN_006e5810`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e5810` |
| **Signature** | `undefined FUN_006e5810(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x6e5810\n0x6e5835"]
    BB1["Block 1\n0x6e58e4\n0x6e58e9"]
    BB2["Block 2\n0x6e58ef\n0x6e58fc"]
    BB3["Block 3\n0x6e58fc\n0x6e58fc"]
    BB4["Block 4\n0x6e5910\n0x6e5919"]
    BB5["Block 5\n0x6e596c\n0x6e5980"]
    BB6["Block 6\n0x6e5982\n0x6e59a8"]
    BB7["Block 7\n0x6e59aa\n0x6e59ad"]
    BB8["Block 8\n0x6e591b\n0x6e591c"]
    BB9["Block 9\n0x6e5922\n0x6e5936"]
    BB10["Block 10\n0x6e5938\n0x6e595e"]
    BB11["Block 11\n0x6e5960\n0x6e596a"]
    BB12["Block 12\n0x6e59b4\n0x6e59be"]
    BB13["Block 13\n0x6e5890\n0x6e58a4"]
    BB14["Block 14\n0x6e58aa\n0x6e58d2"]
    BB15["Block 15\n0x6e58d8\n0x6e58e3"]
    BB16["Block 16\n0x6e583c\n0x6e5850"]
    BB17["Block 17\n0x6e5856\n0x6e587e"]
    BB18["Block 18\n0x6e5884\n0x6e588f"]
    BB19["Block 19\n0x6e59c6\n0x6e59c7"]
    BB0 -->|"switch case"| BB19
    BB0 -->|"switch case"| BB16
    BB0 -->|"switch case"| BB13
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB19
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB12
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB3
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e5810 | 0x6e5835 | 0 | 5 |
| 1 | 0x6e58e4 | 0x6e58e9 | 1 | 1 |
| 2 | 0x6e58ef | 0x6e58fc | 2 | 1 |
| 3 | 0x6e58fc | 0x6e58fc | 2 | 2 |
| 4 | 0x6e5910 | 0x6e5919 | 1 | 2 |
| 5 | 0x6e596c | 0x6e5980 | 1 | 2 |
| 6 | 0x6e5982 | 0x6e59a8 | 1 | 2 |
| 7 | 0x6e59aa | 0x6e59ad | 1 | 1 |
| 8 | 0x6e591b | 0x6e591c | 1 | 2 |
| 9 | 0x6e5922 | 0x6e5936 | 1 | 2 |
| 10 | 0x6e5938 | 0x6e595e | 1 | 2 |
| 11 | 0x6e5960 | 0x6e596a | 1 | 1 |
| 12 | 0x6e59b4 | 0x6e59be | 7 | 1 |
| 13 | 0x6e5890 | 0x6e58a4 | 1 | 2 |
| 14 | 0x6e58aa | 0x6e58d2 | 1 | 2 |
| 15 | 0x6e58d8 | 0x6e58e3 | 1 | 0 |
| 16 | 0x6e583c | 0x6e5850 | 1 | 2 |
| 17 | 0x6e5856 | 0x6e587e | 1 | 2 |
| 18 | 0x6e5884 | 0x6e588f | 1 | 0 |
| 19 | 0x6e59c6 | 0x6e59c7 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 4 |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar1` | local | 1 |
| `puVar5` | local | 3 |
| `uVar2` | local | 4 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | char |
| parameter | param_1 | uint |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100001ab, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x1000019c, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x1000018d, 4) |
| global_write | addr: (unique, 0x1000017e, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006e5810["FUN_006e5810"]
    FUN_006e6ca0_caller["FUN_006e6ca0"]
    FUN_006e6ca0_caller --> FUN_006e5810
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006e6ca0` | `—` | `0x6e6ca0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e6cca` | FUN_006e6ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
