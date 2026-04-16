# Function: `FUN_0052f5f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52f5f0` |
| **Signature** | `undefined FUN_0052f5f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x52f5f0\n0x52f601"]
    BB1["Block 1\n0x52f604\n0x52f638"]
    BB2["Block 2\n0x52f63e\n0x52f640"]
    BB3["Block 3\n0x52f642\n0x52f644"]
    BB4["Block 4\n0x52f646\n0x52f648"]
    BB5["Block 5\n0x52f64a\n0x52f653"]
    BB6["Block 6\n0x52f655\n0x52f657"]
    BB7["Block 7\n0x52f659\n0x52f65b"]
    BB8["Block 8\n0x52f66b\n0x52f66b"]
    BB9["Block 9\n0x52f65d\n0x52f667"]
    BB10["Block 10\n0x52f66d\n0x52f66d"]
    BB11["Block 11\n0x52f672\n0x52f67b"]
    BB12["Block 12\n0x52f67d\n0x52f67f"]
    BB13["Block 13\n0x52f681\n0x52f683"]
    BB14["Block 14\n0x52f693\n0x52f693"]
    BB15["Block 15\n0x52f685\n0x52f68f"]
    BB16["Block 16\n0x52f695\n0x52f695"]
    BB17["Block 17\n0x52f69a\n0x52f6a3"]
    BB18["Block 18\n0x52f6a5\n0x52f6a7"]
    BB19["Block 19\n0x52f6a9\n0x52f6ab"]
    BB20["Block 20\n0x52f6ad\n0x52f6b7"]
    BB21["Block 21\n0x52f6b9\n0x52f6b9"]
    BB22["Block 22\n0x52f6be\n0x52f6c0"]
    BB23["Block 23\n0x52f6dd\n0x52f6e2"]
    BB24["Block 24\n0x52f6c2\n0x52f6c5"]
    BB25["Block 25\n0x52f6cc\n0x52f6d0"]
    BB26["Block 26\n0x52f6d6\n0x52f6da"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB25
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB25
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB1
    BB25 -->|"branch true"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52f5f0 | 0x52f601 | 0 | 1 |
| 1 | 0x52f604 | 0x52f638 | 2 | 2 |
| 2 | 0x52f63e | 0x52f640 | 1 | 2 |
| 3 | 0x52f642 | 0x52f644 | 1 | 2 |
| 4 | 0x52f646 | 0x52f648 | 1 | 1 |
| 5 | 0x52f64a | 0x52f653 | 3 | 2 |
| 6 | 0x52f655 | 0x52f657 | 1 | 2 |
| 7 | 0x52f659 | 0x52f65b | 1 | 2 |
| 8 | 0x52f66b | 0x52f66b | 1 | 1 |
| 9 | 0x52f65d | 0x52f667 | 1 | 2 |
| 10 | 0x52f66d | 0x52f66d | 2 | 1 |
| 11 | 0x52f672 | 0x52f67b | 4 | 2 |
| 12 | 0x52f67d | 0x52f67f | 1 | 2 |
| 13 | 0x52f681 | 0x52f683 | 1 | 2 |
| 14 | 0x52f693 | 0x52f693 | 1 | 1 |
| 15 | 0x52f685 | 0x52f68f | 1 | 2 |
| 16 | 0x52f695 | 0x52f695 | 2 | 1 |
| 17 | 0x52f69a | 0x52f6a3 | 4 | 2 |
| 18 | 0x52f6a5 | 0x52f6a7 | 1 | 2 |
| 19 | 0x52f6a9 | 0x52f6ab | 1 | 2 |
| 20 | 0x52f6ad | 0x52f6b7 | 1 | 2 |
| 21 | 0x52f6b9 | 0x52f6b9 | 1 | 1 |
| 22 | 0x52f6be | 0x52f6c0 | 4 | 2 |
| 23 | 0x52f6dd | 0x52f6e2 | 1 | 1 |
| 24 | 0x52f6c2 | 0x52f6c5 | 2 | 1 |
| 25 | 0x52f6cc | 0x52f6d0 | 3 | 2 |
| 26 | 0x52f6d6 | 0x52f6da | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 9 |
| `iVar1` | local | 4 |
| `iVar3` | local | 13 |
| `iVar4` | local | 3 |
| `iVar5` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7d00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0052f5f0["FUN_0052f5f0"]
    FUN_0052fd70_caller["FUN_0052fd70"]
    FUN_0052fd70_caller --> FUN_0052f5f0
    FUN_00530490_caller["FUN_00530490"]
    FUN_00530490_caller --> FUN_0052f5f0
    FUN_00531e90_caller["FUN_00531e90"]
    FUN_00531e90_caller --> FUN_0052f5f0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0052fd70` | `—` | `0x52fd70` |
| `FUN_00530490` | `—` | `0x530490` |
| `FUN_00531e90` | `—` | `0x531e90` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52fdf7` | FUN_0052fd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53049a` | FUN_00530490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52fda2` | FUN_0052fd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52fdc8` | FUN_0052fd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531e9c` | FUN_00531e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
