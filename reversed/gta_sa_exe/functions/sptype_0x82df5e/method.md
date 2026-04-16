# Function: `__sptype`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82df5e` |
| **Signature** | `undefined __sptype(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __sptype

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x82df5e\n0x82df6a"]
    BB1["Block 1\n0x82df76\n0x82df7d"]
    BB2["Block 2\n0x82df7f\n0x82df82"]
    BB3["Block 3\n0x82df84\n0x82dfb4"]
    BB4["Block 4\n0x82df6c\n0x82df6f"]
    BB5["Block 5\n0x82df71\n0x82df75"]
    BB6["Block 6\n0x82df88\n0x82df95"]
    BB7["Block 7\n0x82df9b\n0x82dfa0"]
    BB8["Block 8\n0x82dfa2\n0x82dfa9"]
    BB9["Block 9\n0x82dfab\n0x82dfae"]
    BB10["Block 10\n0x82dfb5\n0x82dfb8"]
    BB11["Block 11\n0x82dfb0\n0x82dfb0"]
    BB12["Block 12\n0x82df97\n0x82df99"]
    BB13["Block 13\n0x82dfb2\n0x82dfb4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82df5e | 0x82df6a | 0 | 2 |
| 1 | 0x82df76 | 0x82df7d | 1 | 2 |
| 2 | 0x82df7f | 0x82df82 | 1 | 2 |
| 3 | 0x82df84 | 0x82dfb4 | 1 | 0 |
| 4 | 0x82df6c | 0x82df6f | 1 | 2 |
| 5 | 0x82df71 | 0x82df75 | 1 | 0 |
| 6 | 0x82df88 | 0x82df95 | 3 | 2 |
| 7 | 0x82df9b | 0x82dfa0 | 1 | 2 |
| 8 | 0x82dfa2 | 0x82dfa9 | 1 | 2 |
| 9 | 0x82dfab | 0x82dfae | 1 | 2 |
| 10 | 0x82dfb5 | 0x82dfb8 | 2 | 0 |
| 11 | 0x82dfb0 | 0x82dfb0 | 2 | 1 |
| 12 | 0x82df97 | 0x82df99 | 1 | 1 |
| 13 | 0x82dfb2 | 0x82dfb4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __sptype["__sptype"]
    FUN_008232f0_caller["FUN_008232f0"]
    FUN_008232f0_caller --> __sptype
    FUN_0082dcea_caller["FUN_0082dcea"]
    FUN_0082dcea_caller --> __sptype
    FUN_00824acd_caller["FUN_00824acd"]
    FUN_00824acd_caller --> __sptype
    FUN_00824e97_caller["FUN_00824e97"]
    FUN_00824e97_caller --> __sptype
    FUN_008219f0_caller["FUN_008219f0"]
    FUN_008219f0_caller --> __sptype
    FUN_00823820_caller["FUN_00823820"]
    FUN_00823820_caller --> __sptype
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008232f0` | `—` | `0x8232f0` |
| `FUN_0082dcea` | `—` | `0x82dcea` |
| `FUN_00824acd` | `—` | `0x824acd` |
| `FUN_00824e97` | `—` | `0x824e97` |
| `FUN_008219f0` | `—` | `0x8219f0` |
| `FUN_00823820` | `—` | `0x823820` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x828a91` | FUN_008219f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82ba62` | FUN_00823820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x824eb3` | FUN_00824e97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82b375` | FUN_008232f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x824afc` | FUN_00824acd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82dd1b` | FUN_0082dcea | — | UNCONDITIONAL_CALL | Yes | Yes |
