# Function: `FUN_008067b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8067b0` |
| **Signature** | `undefined FUN_008067b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x8067b0\n0x8067c8"]
    BB1["Block 1\n0x8067ce\n0x8067f5"]
    BB2["Block 2\n0x8067f7\n0x806818"]
    BB3["Block 3\n0x80681a\n0x8068a6"]
    BB4["Block 4\n0x8068a8\n0x8068a8"]
    BB5["Block 5\n0x8068aa\n0x8068b4"]
    BB6["Block 6\n0x8068b6\n0x8068b6"]
    BB7["Block 7\n0x8068b8\n0x8068c6"]
    BB8["Block 8\n0x8068c8\n0x8068c8"]
    BB9["Block 9\n0x8068ca\n0x8068cf"]
    BB10["Block 10\n0x8068d1\n0x8068d5"]
    BB11["Block 11\n0x8068d9\n0x8068e9"]
    BB12["Block 12\n0x8068eb\n0x8068f6"]
    BB13["Block 13\n0x806900\n0x806904"]
    BB14["Block 14\n0x806906\n0x806906"]
    BB15["Block 15\n0x8068f8\n0x8068fe"]
    BB16["Block 16\n0x806908\n0x80690e"]
    BB17["Block 17\n0x806910\n0x806923"]
    BB18["Block 18\n0x806925\n0x80693c"]
    BB19["Block 19\n0x80693e\n0x806942"]
    BB20["Block 20\n0x806944\n0x80694d"]
    BB21["Block 21\n0x80694f\n0x80696e"]
    BB22["Block 22\n0x806970\n0x806977"]
    BB23["Block 23\n0x80697a\n0x806980"]
    BB24["Block 24\n0x806982\n0x806989"]
    BB25["Block 25\n0x8068c8\n0x8068c8"]
    BB26["Block 26\n0x8068b6\n0x8068b6"]
    BB27["Block 27\n0x8068a8\n0x8068a8"]
    BB0 -->|"branch false"| BB18
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB27
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB27
    BB5 -->|"fallthrough"| BB26
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB26
    BB7 -->|"fallthrough"| BB25
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB25
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB12
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB11
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB20
    BB25 -->|"fallthrough"| BB25
    BB26 -->|"fallthrough"| BB26
    BB27 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8067b0 | 0x8067c8 | 0 | 2 |
| 1 | 0x8067ce | 0x8067f5 | 1 | 1 |
| 2 | 0x8067f7 | 0x806818 | 2 | 2 |
| 3 | 0x80681a | 0x8068a6 | 1 | 1 |
| 4 | 0x8068a8 | 0x8068a8 | 2 | 2 |
| 5 | 0x8068aa | 0x8068b4 | 1 | 1 |
| 6 | 0x8068b6 | 0x8068b6 | 2 | 2 |
| 7 | 0x8068b8 | 0x8068c6 | 1 | 1 |
| 8 | 0x8068c8 | 0x8068c8 | 2 | 2 |
| 9 | 0x8068ca | 0x8068cf | 1 | 2 |
| 10 | 0x8068d1 | 0x8068d5 | 1 | 1 |
| 11 | 0x8068d9 | 0x8068e9 | 2 | 2 |
| 12 | 0x8068eb | 0x8068f6 | 2 | 2 |
| 13 | 0x806900 | 0x806904 | 1 | 2 |
| 14 | 0x806906 | 0x806906 | 1 | 1 |
| 15 | 0x8068f8 | 0x8068fe | 1 | 1 |
| 16 | 0x806908 | 0x80690e | 3 | 2 |
| 17 | 0x806910 | 0x806923 | 2 | 2 |
| 18 | 0x806925 | 0x80693c | 3 | 2 |
| 19 | 0x80693e | 0x806942 | 1 | 2 |
| 20 | 0x806944 | 0x80694d | 2 | 2 |
| 21 | 0x80694f | 0x80696e | 1 | 2 |
| 22 | 0x806970 | 0x806977 | 1 | 1 |
| 23 | 0x80697a | 0x806980 | 3 | 2 |
| 24 | 0x806982 | 0x806989 | 3 | 0 |
| 25 | 0x8068c8 | 0x8068c8 | 1 | 1 |
| 26 | 0x8068b6 | 0x8068b6 | 1 | 1 |
| 27 | 0x8068a8 | 0x8068a8 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar14` | local | 11 |
| `iVar2` | local | 2 |
| `iVar7` | local | 2 |
| `iVar8` | local | 1 |
| `iVar9` | local | 9 |
| `param_1` | param | 7 |
| `param_2` | param | 1 |
| `piVar1` | local | 2 |
| `piVar6` | local | 1 |
| `puVar10` | local | 13 |
| `puVar12` | local | 9 |
| `puVar15` | local | 3 |
| `uVar11` | local | 6 |
| `uVar13` | local | 3 |
| `uVar3` | local | 2 |
| `uVar4` | local | 1 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8067b0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_008067b0["FUN_008067b0"]
    FUN_00805f40_caller["FUN_00805f40"]
    FUN_00805f40_caller --> FUN_008067b0
    FUN_008067b0_caller["FUN_008067b0"]
    FUN_008067b0_caller --> FUN_008067b0
    FUN_008067b0_callee["FUN_008067b0"]
    FUN_008067b0 -->|"call"| FUN_008067b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00805f40` | `—` | `0x805f40` |
| `FUN_008067b0` | `—` | `0x8067b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008067b0` | `—` | `0x8067b0` | `0x806972` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x806154` | FUN_00805f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806972` | FUN_008067b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
