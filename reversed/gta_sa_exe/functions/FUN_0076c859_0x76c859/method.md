# Function: `FUN_0076c859`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76c859` |
| **Signature** | `undefined FUN_0076c859(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x76c859\n0x76c868"]
    BB1["Block 1\n0x76c868\n0x76c868"]
    BB2["Block 2\n0x76c875\n0x76c878"]
    BB3["Block 3\n0x76c87a\n0x76c87c"]
    BB4["Block 4\n0x76c87e\n0x76c87e"]
    BB5["Block 5\n0x76c882\n0x76c885"]
    BB6["Block 6\n0x76c887\n0x76c88e"]
    BB7["Block 7\n0x76c890\n0x76c894"]
    BB8["Block 8\n0x76c896\n0x76c899"]
    BB9["Block 9\n0x76c89b\n0x76c89d"]
    BB10["Block 10\n0x76c89f\n0x76c89f"]
    BB11["Block 11\n0x76c8a3\n0x76c8a6"]
    BB12["Block 12\n0x76c8a7\n0x76c8a9"]
    BB13["Block 13\n0x76c8ab\n0x76c8ad"]
    BB14["Block 14\n0x76c8b0\n0x76c8b5"]
    BB15["Block 15\n0x76c8b9\n0x76c8bb"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76c859 | 0x76c868 | 0 | 1 |
| 1 | 0x76c868 | 0x76c868 | 2 | 2 |
| 2 | 0x76c875 | 0x76c878 | 1 | 2 |
| 3 | 0x76c87a | 0x76c87c | 1 | 2 |
| 4 | 0x76c87e | 0x76c87e | 1 | 1 |
| 5 | 0x76c882 | 0x76c885 | 2 | 2 |
| 6 | 0x76c887 | 0x76c88e | 1 | 1 |
| 7 | 0x76c890 | 0x76c894 | 3 | 2 |
| 8 | 0x76c896 | 0x76c899 | 1 | 2 |
| 9 | 0x76c89b | 0x76c89d | 1 | 2 |
| 10 | 0x76c89f | 0x76c89f | 1 | 1 |
| 11 | 0x76c8a3 | 0x76c8a6 | 2 | 1 |
| 12 | 0x76c8a7 | 0x76c8a9 | 3 | 2 |
| 13 | 0x76c8ab | 0x76c8ad | 1 | 1 |
| 14 | 0x76c8b0 | 0x76c8b5 | 2 | 1 |
| 15 | 0x76c8b9 | 0x76c8bb | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 5 |
| `bVar2` | local | 4 |
| `iVar3` | local | 7 |
| `param_1` | param | 3 |
| `param_2` | param | 3 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |
| parameter | param_2 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0076c859["FUN_0076c859"]
    FUN_0076ccad_caller["FUN_0076ccad"]
    FUN_0076ccad_caller --> FUN_0076c859
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076ccad` | `—` | `0x76ccad` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76d09f` | FUN_0076ccad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d10b` | FUN_0076ccad | — | UNCONDITIONAL_CALL | Yes | Yes |
