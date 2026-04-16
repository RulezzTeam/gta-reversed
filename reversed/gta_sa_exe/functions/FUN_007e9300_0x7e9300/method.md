# Function: `FUN_007e9300`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e9300` |
| **Signature** | `undefined FUN_007e9300(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x7e9300\n0x7e9317"]
    BB1["Block 1\n0x7e9328\n0x7e9328"]
    BB2["Block 2\n0x7e932f\n0x7e9337"]
    BB3["Block 3\n0x7e9339\n0x7e9339"]
    BB4["Block 4\n0x7e933e\n0x7e9343"]
    BB5["Block 5\n0x7e9349\n0x7e9355"]
    BB6["Block 6\n0x7e9357\n0x7e93ea"]
    BB7["Block 7\n0x7e93f2\n0x7e93f2"]
    BB8["Block 8\n0x7e93f4\n0x7e93fe"]
    BB9["Block 9\n0x7e9400\n0x7e941c"]
    BB10["Block 10\n0x7e9423\n0x7e942d"]
    BB11["Block 11\n0x7e9319\n0x7e9320"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB11
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB7
    BB9 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e9300 | 0x7e9317 | 0 | 2 |
| 1 | 0x7e9328 | 0x7e9328 | 2 | 2 |
| 2 | 0x7e932f | 0x7e9337 | 1 | 2 |
| 3 | 0x7e9339 | 0x7e9339 | 1 | 1 |
| 4 | 0x7e933e | 0x7e9343 | 2 | 2 |
| 5 | 0x7e9349 | 0x7e9355 | 1 | 1 |
| 6 | 0x7e9357 | 0x7e93ea | 2 | 2 |
| 7 | 0x7e93f2 | 0x7e93f2 | 3 | 2 |
| 8 | 0x7e93f4 | 0x7e93fe | 1 | 1 |
| 9 | 0x7e9400 | 0x7e941c | 1 | 1 |
| 10 | 0x7e9423 | 0x7e942d | 1 | 0 |
| 11 | 0x7e9319 | 0x7e9320 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar10` | local | 1 |
| `iVar11` | local | 1 |
| `iVar12` | local | 1 |
| `iVar13` | local | 1 |
| `iVar14` | local | 1 |
| `iVar15` | local | 1 |
| `iVar16` | local | 1 |
| `iVar17` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `iVar5` | local | 1 |
| `iVar6` | local | 1 |
| `iVar7` | local | 1 |
| `iVar8` | local | 1 |
| `iVar9` | local | 1 |
| `param_1` | param | 8 |
| `param_2` | param | 5 |
| `param_3` | param | 3 |
| `pbVar19` | local | 3 |
| `uVar1` | local | 6 |
| `uVar18` | local | 3 |
| `uVar2` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_2 | byte * |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007e9300["FUN_007e9300"]
    FUN_007e1840_caller["FUN_007e1840"]
    FUN_007e1840_caller --> FUN_007e9300
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007e1840` | `—` | `0x7e1840` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7e1866` | FUN_007e1840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1341` | FUN_007e1280 | — | DATA | No | Yes |
