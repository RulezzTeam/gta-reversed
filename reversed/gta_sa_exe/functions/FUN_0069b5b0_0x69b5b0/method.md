# Function: `FUN_0069b5b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69b5b0` |
| **Signature** | `undefined FUN_0069b5b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x69b5b0\n0x69b5bc"]
    BB1["Block 1\n0x69b5c1\n0x69b5c1"]
    BB2["Block 2\n0x69b5c1\n0x69b5c1"]
    BB3["Block 3\n0x69b5c3\n0x69b5ca"]
    BB4["Block 4\n0x69b5d0\n0x69b5d8"]
    BB5["Block 5\n0x69b5dd\n0x69b5dd"]
    BB6["Block 6\n0x69b5dd\n0x69b5dd"]
    BB7["Block 7\n0x69b5df\n0x69b5e9"]
    BB8["Block 8\n0x69b5ef\n0x69b5f4"]
    BB9["Block 9\n0x69b5f5\n0x69b62a"]
    BB10["Block 10\n0x69b630\n0x69b640"]
    BB11["Block 11\n0x69b646\n0x69b64e"]
    BB12["Block 12\n0x69b650\n0x69b650"]
    BB13["Block 13\n0x69b653\n0x69b681"]
    BB14["Block 14\n0x69b683\n0x69b688"]
    BB15["Block 15\n0x69b68a\n0x69b68a"]
    BB16["Block 16\n0x69b68d\n0x69b6be"]
    BB17["Block 17\n0x69b6c0\n0x69b6c6"]
    BB18["Block 18\n0x69b6ca\n0x69b6d2"]
    BB19["Block 19\n0x69b6d8\n0x69b6da"]
    BB20["Block 20\n0x69b6dc\n0x69b6dc"]
    BB21["Block 21\n0x69b6e3\n0x69b6ee"]
    BB22["Block 22\n0x69b6f6\n0x69b6f9"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"branch false"| BB22
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB6
    BB7 -->|"branch false"| BB22
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB21
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB10
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69b5b0 | 0x69b5bc | 0 | 1 |
| 1 | 0x69b5c1 | 0x69b5c1 | 2 | 2 |
| 2 | 0x69b5c1 | 0x69b5c1 | 1 | 1 |
| 3 | 0x69b5c3 | 0x69b5ca | 1 | 2 |
| 4 | 0x69b5d0 | 0x69b5d8 | 1 | 1 |
| 5 | 0x69b5dd | 0x69b5dd | 2 | 2 |
| 6 | 0x69b5dd | 0x69b5dd | 1 | 1 |
| 7 | 0x69b5df | 0x69b5e9 | 1 | 2 |
| 8 | 0x69b5ef | 0x69b5f4 | 1 | 1 |
| 9 | 0x69b5f5 | 0x69b62a | 2 | 2 |
| 10 | 0x69b630 | 0x69b640 | 2 | 2 |
| 11 | 0x69b646 | 0x69b64e | 1 | 2 |
| 12 | 0x69b650 | 0x69b650 | 1 | 1 |
| 13 | 0x69b653 | 0x69b681 | 2 | 2 |
| 14 | 0x69b683 | 0x69b688 | 1 | 2 |
| 15 | 0x69b68a | 0x69b68a | 1 | 1 |
| 16 | 0x69b68d | 0x69b6be | 2 | 2 |
| 17 | 0x69b6c0 | 0x69b6c6 | 1 | 1 |
| 18 | 0x69b6ca | 0x69b6d2 | 4 | 2 |
| 19 | 0x69b6d8 | 0x69b6da | 1 | 2 |
| 20 | 0x69b6dc | 0x69b6dc | 1 | 1 |
| 21 | 0x69b6e3 | 0x69b6ee | 3 | 2 |
| 22 | 0x69b6f6 | 0x69b6f9 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_4` | local | 5 |
| `fVar3` | local | 1 |
| `fVar4` | local | 2 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar6` | local | 9 |
| `iVar7` | local | 5 |
| `iVar8` | local | 3 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pfVar10` | local | 3 |
| `pfVar5` | local | 6 |
| `puVar9` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float |
| parameter | param_2 | float |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0069b5b0["FUN_0069b5b0"]
    FUN_0069bca0_caller["FUN_0069bca0"]
    FUN_0069bca0_caller --> FUN_0069b5b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0069bca0` | `—` | `0x69bca0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69bddc` | FUN_0069bca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
