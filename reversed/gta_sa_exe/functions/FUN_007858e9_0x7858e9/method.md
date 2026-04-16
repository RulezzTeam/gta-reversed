# Function: `FUN_007858e9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7858e9` |
| **Signature** | `undefined FUN_007858e9(void)` |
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
    BB0["Block 0\n0x7858e9\n0x7858f6"]
    BB1["Block 1\n0x7858fc\n0x785903"]
    BB2["Block 2\n0x785909\n0x78590d"]
    BB3["Block 3\n0x785910\n0x785922"]
    BB4["Block 4\n0x785971\n0x785974"]
    BB5["Block 5\n0x785924\n0x785933"]
    BB6["Block 6\n0x785935\n0x785946"]
    BB7["Block 7\n0x785948\n0x78594e"]
    BB8["Block 8\n0x785951\n0x78595f"]
    BB9["Block 9\n0x785961\n0x78596d"]
    BB10["Block 10\n0x785976\n0x785981"]
    BB11["Block 11\n0x7859f2\n0x7859f5"]
    BB12["Block 12\n0x785985\n0x78599d"]
    BB13["Block 13\n0x78599f\n0x7859ab"]
    BB14["Block 14\n0x7859ad\n0x7859be"]
    BB15["Block 15\n0x7859c0\n0x7859c3"]
    BB16["Block 16\n0x7859c6\n0x7859d2"]
    BB17["Block 17\n0x7859d4\n0x7859e7"]
    BB18["Block 18\n0x7859e9\n0x7859ef"]
    BB19["Block 19\n0x7859f9\n0x7859fb"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB4
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB3
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB13
    BB18 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7858e9 | 0x7858f6 | 0 | 2 |
| 1 | 0x7858fc | 0x785903 | 1 | 2 |
| 2 | 0x785909 | 0x78590d | 1 | 1 |
| 3 | 0x785910 | 0x785922 | 2 | 1 |
| 4 | 0x785971 | 0x785974 | 2 | 2 |
| 5 | 0x785924 | 0x785933 | 1 | 2 |
| 6 | 0x785935 | 0x785946 | 1 | 2 |
| 7 | 0x785948 | 0x78594e | 1 | 1 |
| 8 | 0x785951 | 0x78595f | 3 | 2 |
| 9 | 0x785961 | 0x78596d | 1 | 1 |
| 10 | 0x785976 | 0x785981 | 2 | 2 |
| 11 | 0x7859f2 | 0x7859f5 | 3 | 2 |
| 12 | 0x785985 | 0x78599d | 1 | 2 |
| 13 | 0x78599f | 0x7859ab | 2 | 2 |
| 14 | 0x7859ad | 0x7859be | 1 | 2 |
| 15 | 0x7859c0 | 0x7859c3 | 1 | 1 |
| 16 | 0x7859c6 | 0x7859d2 | 3 | 2 |
| 17 | 0x7859d4 | 0x7859e7 | 1 | 2 |
| 18 | 0x7859e9 | 0x7859ef | 3 | 1 |
| 19 | 0x7859f9 | 0x7859fb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 11 |
| `param_3` | param | 3 |
| `param_4` | param | 1 |
| `puVar3` | local | 1 |
| `uStack_8` | local | 3 |
| `uStack_c` | local | 5 |
| `uVar1` | local | 2 |
| `uVar2` | local | 1 |
| `uVar5` | local | 6 |
| `uVar6` | local | 6 |
| `uVar7` | local | 3 |
| `uVar8` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_1 | undefined * |
| parameter | param_3 | uint |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (stack, 0x4, 4) |
| call_arg | callee: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (stack, 0x4, 4) |
| call_arg | callee: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007858e9["FUN_007858e9"]
    FUN_007ad6b6_caller["FUN_007ad6b6"]
    FUN_007ad6b6_caller --> FUN_007858e9
    FUN_0078a332_caller["FUN_0078a332"]
    FUN_0078a332_caller --> FUN_007858e9
    FUN_00788878_caller["FUN_00788878"]
    FUN_00788878_caller --> FUN_007858e9
    FUN_0077be0f_caller["FUN_0077be0f"]
    FUN_0077be0f_caller --> FUN_007858e9
    FUN_007b2c7b_caller["FUN_007b2c7b"]
    FUN_007b2c7b_caller --> FUN_007858e9
    FUN_0078a0c2_caller["FUN_0078a0c2"]
    FUN_0078a0c2_caller --> FUN_007858e9
    None_callee[""]
    FUN_007858e9 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007858e9 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007858e9 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007858e9 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007ad6b6` | `—` | `0x7ad6b6` |
| `FUN_0078a332` | `—` | `0x78a332` |
| `FUN_00788878` | `—` | `0x788878` |
| `FUN_0077be0f` | `—` | `0x77be0f` |
| `FUN_007b2c7b` | `—` | `0x7b2c7b` |
| `FUN_0078a0c2` | `—` | `0x78a0c2` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(stack, 0x4, 4)` | `—` | `(stack, 0x4, 4)` | `0x785941` | Yes | No |  |
| `(stack, 0x4, 4)` | `—` | `(stack, 0x4, 4)` | `0x78595a` | Yes | No |  |
| `(stack, 0x4, 4)` | `—` | `(stack, 0x4, 4)` | `0x7859b9` | Yes | No |  |
| `(stack, 0x4, 4)` | `—` | `(stack, 0x4, 4)` | `0x7859cd` | Yes | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7888f5` | FUN_00788878 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78a189` | FUN_0078a0c2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78a3aa` | FUN_0078a332 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78a473` | FUN_0078a332 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ad8f5` | FUN_007ad6b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b2ec4` | FUN_007b2c7b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c24c` | FUN_0077be0f | — | UNCONDITIONAL_CALL | Yes | Yes |
