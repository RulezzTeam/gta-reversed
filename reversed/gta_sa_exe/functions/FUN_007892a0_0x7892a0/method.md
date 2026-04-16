# Function: `FUN_007892a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7892a0` |
| **Signature** | `undefined FUN_007892a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x7892a0\n0x7892b5"]
    BB1["Block 1\n0x7892bb\n0x7892bf"]
    BB2["Block 2\n0x7892c1\n0x7892c7"]
    BB3["Block 3\n0x7892c9\n0x7892cd"]
    BB4["Block 4\n0x7892d0\n0x7892f7"]
    BB5["Block 5\n0x7892f7\n0x7892f7"]
    BB6["Block 6\n0x7892f9\n0x789311"]
    BB7["Block 7\n0x789313\n0x789313"]
    BB8["Block 8\n0x789315\n0x78931b"]
    BB9["Block 9\n0x789320\n0x789326"]
    BB10["Block 10\n0x789329\n0x789332"]
    BB11["Block 11\n0x789337\n0x789348"]
    BB12["Block 12\n0x78934b\n0x78934f"]
    BB13["Block 13\n0x789356\n0x78936a"]
    BB14["Block 14\n0x78936c\n0x78936e"]
    BB15["Block 15\n0x789370\n0x789372"]
    BB16["Block 16\n0x789375\n0x789375"]
    BB17["Block 17\n0x789375\n0x789375"]
    BB18["Block 18\n0x789377\n0x78937c"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB5
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB4
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7892a0 | 0x7892b5 | 0 | 2 |
| 1 | 0x7892bb | 0x7892bf | 1 | 2 |
| 2 | 0x7892c1 | 0x7892c7 | 2 | 2 |
| 3 | 0x7892c9 | 0x7892cd | 2 | 2 |
| 4 | 0x7892d0 | 0x7892f7 | 2 | 1 |
| 5 | 0x7892f7 | 0x7892f7 | 2 | 2 |
| 6 | 0x7892f9 | 0x789311 | 1 | 2 |
| 7 | 0x789313 | 0x789313 | 1 | 2 |
| 8 | 0x789315 | 0x78931b | 1 | 2 |
| 9 | 0x789320 | 0x789326 | 2 | 1 |
| 10 | 0x789329 | 0x789332 | 3 | 1 |
| 11 | 0x789337 | 0x789348 | 1 | 2 |
| 12 | 0x78934b | 0x78934f | 3 | 2 |
| 13 | 0x789356 | 0x78936a | 2 | 2 |
| 14 | 0x78936c | 0x78936e | 1 | 2 |
| 15 | 0x789370 | 0x789372 | 1 | 1 |
| 16 | 0x789375 | 0x789375 | 2 | 2 |
| 17 | 0x789375 | 0x789375 | 1 | 1 |
| 18 | 0x789377 | 0x78937c | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 7 |
| `param_3` | param | 3 |
| `param_4` | param | 1 |
| `piVar1` | local | 1 |
| `piVar2` | local | 1 |
| `puVar6` | local | 3 |
| `uStack_10` | local | 2 |
| `uStack_14` | local | 4 |
| `uStack_8` | local | 4 |
| `uVar5` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_3 | uint |
| parameter | param_2 | uint |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007892a0["FUN_007892a0"]
    FUN_0078d961_caller["FUN_0078d961"]
    FUN_0078d961_caller --> FUN_007892a0
    FUN_0078fc58_caller["FUN_0078fc58"]
    FUN_0078fc58_caller --> FUN_007892a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0078d961` | `—` | `0x78d961` |
| `FUN_0078fc58` | `—` | `0x78fc58` |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x78fcd5` | FUN_0078fc58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78fd00` | FUN_0078fc58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78fd2b` | FUN_0078fc58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78fd3c` | FUN_0078fc58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78fd6a` | FUN_0078fc58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78fd7b` | FUN_0078fc58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78fd93` | FUN_0078fc58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78fdab` | FUN_0078fc58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e442` | FUN_0078d961 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e46d` | FUN_0078d961 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e47e` | FUN_0078d961 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e4ac` | FUN_0078d961 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e4bd` | FUN_0078d961 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e4d5` | FUN_0078d961 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e4ed` | FUN_0078d961 | — | UNCONDITIONAL_CALL | Yes | Yes |
