# Function: `FUN_005448b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5448b0` |
| **Signature** | `undefined FUN_005448b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x5448b0\n0x5448b6"]
    BB1["Block 1\n0x5448b8\n0x5448b8"]
    BB2["Block 2\n0x5448bb\n0x5448cb"]
    BB3["Block 3\n0x54492a\n0x544931"]
    BB4["Block 4\n0x54490e\n0x544910"]
    BB5["Block 5\n0x5448f5\n0x5448fc"]
    BB6["Block 6\n0x5448fe\n0x544900"]
    BB7["Block 7\n0x5448e0\n0x5448e7"]
    BB8["Block 8\n0x5448fe\n0x544900"]
    BB9["Block 9\n0x544913\n0x54491e"]
    BB10["Block 10\n0x54490e\n0x544910"]
    BB11["Block 11\n0x544920\n0x544926"]
    BB12["Block 12\n0x544903\n0x54490c"]
    BB13["Block 13\n0x544926\n0x544926"]
    BB14["Block 14\n0x54490e\n0x544910"]
    BB15["Block 15\n0x5448e9\n0x5448eb"]
    BB16["Block 16\n0x5448ed\n0x5448f2"]
    BB17["Block 17\n0x5448d2\n0x5448d9"]
    BB18["Block 18\n0x5448db\n0x5448dd"]
    BB19["Block 19\n0x544933\n0x544935"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"switch case"| BB17
    BB2 -->|"switch case"| BB12
    BB2 -->|"switch case"| BB19
    BB2 -->|"switch case"| BB9
    BB2 -->|"switch case"| BB7
    BB2 -->|"switch case"| BB5
    BB2 -->|"switch case"| BB3
    BB3 -->|"branch false"| BB19
    BB3 -->|"branch true"| BB14
    BB5 -->|"branch false"| BB19
    BB5 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB14
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5448b0 | 0x5448b6 | 0 | 2 |
| 1 | 0x5448b8 | 0x5448b8 | 1 | 1 |
| 2 | 0x5448bb | 0x5448cb | 2 | 7 |
| 3 | 0x54492a | 0x544931 | 1 | 2 |
| 4 | 0x54490e | 0x544910 | 1 | 0 |
| 5 | 0x5448f5 | 0x5448fc | 1 | 2 |
| 6 | 0x5448fe | 0x544900 | 1 | 0 |
| 7 | 0x5448e0 | 0x5448e7 | 1 | 2 |
| 8 | 0x5448fe | 0x544900 | 1 | 0 |
| 9 | 0x544913 | 0x54491e | 1 | 2 |
| 10 | 0x54490e | 0x544910 | 1 | 0 |
| 11 | 0x544920 | 0x544926 | 1 | 1 |
| 12 | 0x544903 | 0x54490c | 1 | 1 |
| 13 | 0x544926 | 0x544926 | 2 | 2 |
| 14 | 0x54490e | 0x544910 | 1 | 0 |
| 15 | 0x5448e9 | 0x5448eb | 2 | 2 |
| 16 | 0x5448ed | 0x5448f2 | 1 | 0 |
| 17 | 0x5448d2 | 0x5448d9 | 1 | 2 |
| 18 | 0x5448db | 0x5448dd | 1 | 0 |
| 19 | 0x544933 | 0x544935 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined1 * |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005448b0["FUN_005448b0"]
    FUN_004b35a0_caller["FUN_004b35a0"]
    FUN_004b35a0_caller --> FUN_005448b0
    FUN_005a0d96_caller["FUN_005a0d96"]
    FUN_005a0d96_caller --> FUN_005448b0
    FUN_006d1280_caller["FUN_006d1280"]
    FUN_006d1280_caller --> FUN_005448b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b35a0` | `—` | `0x4b35a0` |
| `FUN_005a0d96` | `—` | `0x5a0d96` |
| `FUN_006d1280` | `—` | `0x6d1280` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b387b` | FUN_004b35a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0dea` | FUN_005a0d96 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d130a` | FUN_006d1280 | — | UNCONDITIONAL_CALL | Yes | Yes |
