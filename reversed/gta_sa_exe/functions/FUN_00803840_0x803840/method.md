# Function: `FUN_00803840`

| Property | Value |
| -------- | ----- |
| **Address** | `0x803840` |
| **Signature** | `undefined FUN_00803840(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x803840\n0x803870"]
    BB1["Block 1\n0x803910\n0x803915"]
    BB2["Block 2\n0x80391b\n0x803920"]
    BB3["Block 3\n0x8038bf\n0x8038cb"]
    BB4["Block 4\n0x803876\n0x803876"]
    BB5["Block 5\n0x8038bf\n0x8038cb"]
    BB6["Block 6\n0x803878\n0x80387d"]
    BB7["Block 7\n0x8038bf\n0x8038cb"]
    BB8["Block 8\n0x80387f\n0x803882"]
    BB9["Block 9\n0x8038cc\n0x8038ce"]
    BB10["Block 10\n0x8038d4\n0x8038de"]
    BB11["Block 11\n0x8038e1\n0x8038e1"]
    BB12["Block 12\n0x8038e1\n0x8038e1"]
    BB13["Block 13\n0x8038e3\n0x8038e9"]
    BB14["Block 14\n0x8038ec\n0x8038ec"]
    BB15["Block 15\n0x8038ec\n0x8038ec"]
    BB16["Block 16\n0x8038ee\n0x803901"]
    BB17["Block 17\n0x803903\n0x80390f"]
    BB18["Block 18\n0x8038bf\n0x8038cb"]
    BB19["Block 19\n0x803884\n0x803887"]
    BB20["Block 20\n0x803922\n0x80394e"]
    BB21["Block 21\n0x80388d\n0x80388f"]
    BB22["Block 22\n0x803891\n0x803897"]
    BB23["Block 23\n0x803899\n0x8038ac"]
    BB24["Block 24\n0x8038b2\n0x8038bd"]
    BB25["Block 25\n0x8038bf\n0x8038cb"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB21
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB20
    BB2 -->|"branch true"| BB25
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB25
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB25
    BB8 -->|"branch false"| BB19
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB25
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB12
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB15
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB10
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x803840 | 0x803870 | 0 | 2 |
| 1 | 0x803910 | 0x803915 | 1 | 2 |
| 2 | 0x80391b | 0x803920 | 1 | 2 |
| 3 | 0x8038bf | 0x8038cb | 1 | 0 |
| 4 | 0x803876 | 0x803876 | 1 | 2 |
| 5 | 0x8038bf | 0x8038cb | 1 | 0 |
| 6 | 0x803878 | 0x80387d | 1 | 2 |
| 7 | 0x8038bf | 0x8038cb | 1 | 0 |
| 8 | 0x80387f | 0x803882 | 1 | 2 |
| 9 | 0x8038cc | 0x8038ce | 1 | 2 |
| 10 | 0x8038d4 | 0x8038de | 2 | 1 |
| 11 | 0x8038e1 | 0x8038e1 | 2 | 2 |
| 12 | 0x8038e1 | 0x8038e1 | 1 | 1 |
| 13 | 0x8038e3 | 0x8038e9 | 1 | 1 |
| 14 | 0x8038ec | 0x8038ec | 2 | 2 |
| 15 | 0x8038ec | 0x8038ec | 1 | 1 |
| 16 | 0x8038ee | 0x803901 | 1 | 2 |
| 17 | 0x803903 | 0x80390f | 1 | 0 |
| 18 | 0x8038bf | 0x8038cb | 1 | 0 |
| 19 | 0x803884 | 0x803887 | 1 | 2 |
| 20 | 0x803922 | 0x80394e | 2 | 0 |
| 21 | 0x80388d | 0x80388f | 2 | 2 |
| 22 | 0x803891 | 0x803897 | 2 | 2 |
| 23 | 0x803899 | 0x8038ac | 2 | 2 |
| 24 | 0x8038b2 | 0x8038bd | 2 | 2 |
| 25 | 0x8038bf | 0x8038cb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 8 |
| `iVar2` | local | 1 |
| `iVar4` | local | 3 |
| `iVar5` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar6` | local | 5 |
| `puVar7` | local | 5 |
| `puVar8` | local | 6 |
| `puVar9` | local | 6 |
| `uStack_4` | local | 2 |
| `uVar1` | local | 1 |
| `uVar3` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100000e7, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00803840["FUN_00803840"]
    FUN_00802af0_caller["FUN_00802af0"]
    FUN_00802af0_caller --> FUN_00803840
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_00803840 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_00803840 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00802af0` | `—` | `0x802af0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x80392f` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x80393d` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x802c27` | FUN_00802af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x802d25` | FUN_00802af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
