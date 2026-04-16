# Function: `FUN_0064ef70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64ef70` |
| **Signature** | `undefined FUN_0064ef70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x64ef70\n0x64ef7f"]
    BB1["Block 1\n0x64ef81\n0x64ef95"]
    BB2["Block 2\n0x64efe7\n0x64effa"]
    BB3["Block 3\n0x64ef97\n0x64efa4"]
    BB4["Block 4\n0x64efa6\n0x64efa9"]
    BB5["Block 5\n0x64efce\n0x64efd5"]
    BB6["Block 6\n0x64efe4\n0x64efe6"]
    BB7["Block 7\n0x64efd7\n0x64efda"]
    BB8["Block 8\n0x64f015\n0x64f015"]
    BB9["Block 9\n0x64efdc\n0x64efe2"]
    BB10["Block 10\n0x64efab\n0x64efb7"]
    BB11["Block 11\n0x64efbe\n0x64efc4"]
    BB12["Block 12\n0x64f001\n0x64f007"]
    BB13["Block 13\n0x64efc6\n0x64efcc"]
    BB14["Block 14\n0x64f009\n0x64f009"]
    BB15["Block 15\n0x64f00f\n0x64f011"]
    BB16["Block 16\n0x64f013\n0x64f013"]
    BB17["Block 17\n0x64f015\n0x64f015"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"switch case"| BB12
    BB2 -->|"switch case"| BB14
    BB2 -->|"switch case"| BB17
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB17
    BB9 -->|"fallthrough"| BB15
    BB10 -->|"switch case"| BB14
    BB10 -->|"switch case"| BB13
    BB10 -->|"switch case"| BB12
    BB10 -->|"switch case"| BB11
    BB10 -->|"switch case"| BB17
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64ef70 | 0x64ef7f | 0 | 2 |
| 1 | 0x64ef81 | 0x64ef95 | 1 | 2 |
| 2 | 0x64efe7 | 0x64effa | 2 | 3 |
| 3 | 0x64ef97 | 0x64efa4 | 1 | 2 |
| 4 | 0x64efa6 | 0x64efa9 | 1 | 2 |
| 5 | 0x64efce | 0x64efd5 | 2 | 2 |
| 6 | 0x64efe4 | 0x64efe6 | 1 | 0 |
| 7 | 0x64efd7 | 0x64efda | 1 | 2 |
| 8 | 0x64f015 | 0x64f015 | 1 | 0 |
| 9 | 0x64efdc | 0x64efe2 | 1 | 1 |
| 10 | 0x64efab | 0x64efb7 | 1 | 5 |
| 11 | 0x64efbe | 0x64efc4 | 1 | 1 |
| 12 | 0x64f001 | 0x64f007 | 2 | 1 |
| 13 | 0x64efc6 | 0x64efcc | 1 | 1 |
| 14 | 0x64f009 | 0x64f009 | 2 | 1 |
| 15 | 0x64f00f | 0x64f011 | 5 | 2 |
| 16 | 0x64f013 | 0x64f013 | 1 | 1 |
| 17 | 0x64f015 | 0x64f015 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar3` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0064ef70["FUN_0064ef70"]
    FUN_0063f970_caller["FUN_0063f970"]
    FUN_0063f970_caller --> FUN_0064ef70
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0063f970` | `—` | `0x63f970` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63fb36` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63fe3c` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
