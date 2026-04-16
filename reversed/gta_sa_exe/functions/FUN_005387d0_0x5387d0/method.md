# Function: `FUN_005387d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5387d0` |
| **Signature** | `undefined FUN_005387d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x5387d0\n0x5387d0"]
    BB1["Block 1\n0x5387d2\n0x5387e1"]
    BB2["Block 2\n0x5387e3\n0x5387eb"]
    BB3["Block 3\n0x5387f1\n0x5387f6"]
    BB4["Block 4\n0x5387f8\n0x538800"]
    BB5["Block 5\n0x538801\n0x538807"]
    BB6["Block 6\n0x538809\n0x53880f"]
    BB7["Block 7\n0x538811\n0x538811"]
    BB8["Block 8\n0x538811\n0x538811"]
    BB9["Block 9\n0x538813\n0x538818"]
    BB10["Block 10\n0x53881a\n0x53881a"]
    BB11["Block 11\n0x53881a\n0x53881a"]
    BB12["Block 12\n0x538820\n0x538825"]
    BB13["Block 13\n0x538827\n0x53882e"]
    BB14["Block 14\n0x538830\n0x538835"]
    BB15["Block 15\n0x538836\n0x53883c"]
    BB16["Block 16\n0x53883e\n0x538844"]
    BB17["Block 17\n0x538848\n0x538851"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB17
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB8
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5387d0 | 0x5387d0 | 0 | 1 |
| 1 | 0x5387d2 | 0x5387e1 | 2 | 2 |
| 2 | 0x5387e3 | 0x5387eb | 1 | 2 |
| 3 | 0x5387f1 | 0x5387f6 | 2 | 2 |
| 4 | 0x5387f8 | 0x538800 | 1 | 1 |
| 5 | 0x538801 | 0x538807 | 2 | 2 |
| 6 | 0x538809 | 0x53880f | 1 | 1 |
| 7 | 0x538811 | 0x538811 | 2 | 2 |
| 8 | 0x538811 | 0x538811 | 1 | 1 |
| 9 | 0x538813 | 0x538818 | 1 | 1 |
| 10 | 0x53881a | 0x53881a | 2 | 2 |
| 11 | 0x53881a | 0x53881a | 1 | 1 |
| 12 | 0x538820 | 0x538825 | 2 | 2 |
| 13 | 0x538827 | 0x53882e | 1 | 2 |
| 14 | 0x538830 | 0x538835 | 1 | 1 |
| 15 | 0x538836 | 0x53883c | 2 | 2 |
| 16 | 0x53883e | 0x538844 | 1 | 1 |
| 17 | 0x538848 | 0x538851 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 3 |
| `param_1` | param | 4 |
| `pcVar3` | local | 16 |
| `pcVar6` | local | 7 |
| `puVar7` | local | 3 |
| `uVar4` | local | 4 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x10000093, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x836f1e, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005387d0["FUN_005387d0"]
    FUN_0071d4e0_caller["FUN_0071d4e0"]
    FUN_0071d4e0_caller --> FUN_005387d0
    FUN_005bbac0_caller["FUN_005bbac0"]
    FUN_005bbac0_caller --> FUN_005387d0
    FUN_004f3050_caller["FUN_004f3050"]
    FUN_004f3050_caller --> FUN_005387d0
    FUN_004603ec_caller["FUN_004603ec"]
    FUN_004603ec_caller --> FUN_005387d0
    FUN_007187c0_caller["FUN_007187c0"]
    FUN_007187c0_caller --> FUN_005387d0
    FUN_0057d731_caller["FUN_0057d731"]
    FUN_0057d731_caller --> FUN_005387d0
    FUN_0056d070_caller["FUN_0056d070"]
    FUN_0056d070_caller --> FUN_005387d0
    FUN_006076b0_caller["FUN_006076b0"]
    FUN_006076b0_caller --> FUN_005387d0
    FUN_006a01a0_caller["FUN_006a01a0"]
    FUN_006a01a0_caller --> FUN_005387d0
    FUN_004f2fd0_caller["FUN_004f2fd0"]
    FUN_004f2fd0_caller --> FUN_005387d0
    FUN_00559860_caller["FUN_00559860"]
    FUN_00559860_caller --> FUN_005387d0
    FUN_005744d0_caller["FUN_005744d0"]
    FUN_005744d0_caller --> FUN_005387d0
    FUN_0057c8f0_caller["FUN_0057c8f0"]
    FUN_0057c8f0_caller --> FUN_005387d0
    FUN_0055d0e0_caller["FUN_0055d0e0"]
    FUN_0055d0e0_caller --> FUN_005387d0
    FUN_0069fbf0_caller["FUN_0069fbf0"]
    FUN_0069fbf0_caller --> FUN_005387d0
    FUN_005599b0_caller["FUN_005599b0"]
    FUN_005599b0_caller --> FUN_005387d0
    FUN_004f32f0_caller["FUN_004f32f0"]
    FUN_004f32f0_caller --> FUN_005387d0
    FUN_00836f1e_callee["FUN_00836f1e"]
    FUN_005387d0 -->|"call"| FUN_00836f1e_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0071d4e0` | `—` | `0x71d4e0` |
| `FUN_005bbac0` | `—` | `0x5bbac0` |
| `FUN_004f3050` | `—` | `0x4f3050` |
| `FUN_004603ec` | `—` | `0x4603ec` |
| `FUN_007187c0` | `—` | `0x7187c0` |
| `FUN_0057d731` | `—` | `0x57d731` |
| `FUN_0056d070` | `—` | `0x56d070` |
| `FUN_006076b0` | `—` | `0x6076b0` |
| `FUN_006a01a0` | `—` | `0x6a01a0` |
| `FUN_004f2fd0` | `—` | `0x4f2fd0` |
| `FUN_00559860` | `—` | `0x559860` |
| `FUN_005744d0` | `—` | `0x5744d0` |
| `FUN_0057c8f0` | `—` | `0x57c8f0` |
| `FUN_0055d0e0` | `—` | `0x55d0e0` |
| `FUN_0069fbf0` | `—` | `0x69fbf0` |
| `FUN_005599b0` | `—` | `0x5599b0` |
| `FUN_004f32f0` | `—` | `0x4f32f0` |
| `FUN_004f35f0` | `—` | `0x4f35f0` |
| `FUN_0069f9a0` | `—` | `0x69f9a0` |
| `FUN_00460500` | `—` | `0x460500` |
| `FUN_007046e0` | `—` | `0x7046e0` |
| `FUN_0057dde0` | `—` | `0x57dde0` |
| `FUN_005dd3b0` | `—` | `0x5dd3b0` |
| `FUN_0057c660` | `—` | `0x57c660` |
| `FUN_005900b0` | `—` | `0x5900b0` |
| `FUN_005bc090` | `—` | `0x5bc090` |
| `FUN_00748710` | `—` | `0x748710` |
| `FUN_005bc910` | `—` | `0x5bc910` |
| `FUN_005bd830` | `—` | `0x5bd830` |
| `FUN_005b5360` | `—` | `0x5b5360` |
| `FUN_004e0d20` | `—` | `0x4e0d20` |
| `FUN_00468d5d` | `—` | `0x468d5d` |
| `FUN_005bb9f0` | `—` | `0x5bb9f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00836f1e` | `—` | `0x836f1e` | `0x538851` | No | No |  |

## Reference Graph

**Incoming:** 49 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7489d9` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468ea4` | FUN_00468d5d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468eba` | FUN_00468d5d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468eee` | FUN_00468d5d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559880` | FUN_00559860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5599c9` | FUN_005599b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d77f` | FUN_0057d731 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bbacf` | FUN_005bbac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bbaea` | FUN_005bbac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bc09f` | FUN_005bc090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bc0be` | FUN_005bc090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a01c3` | FUN_006a01a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a03e3` | FUN_006a01a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a042b` | FUN_006a01a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f9bf` | FUN_0069f9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ccfd` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69fce6` | FUN_0069fbf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69fedd` | FUN_0069fbf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5900bb` | FUN_005900b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590206` | FUN_005900b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55d0f1` | FUN_0055d0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f2fef` | FUN_004f2fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd841` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd860` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bba10` | FUN_005bb9f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bba1a` | FUN_005bb9f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bba38` | FUN_005bb9f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6076bc` | FUN_006076b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6076da` | FUN_006076b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5432` | FUN_005b5360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56d076` | FUN_0056d070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bc91c` | FUN_005bc910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd3bf` | FUN_005dd3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd3e1` | FUN_005dd3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71d4f6` | FUN_0071d4e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x460461` | FUN_004603ec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x460491` | FUN_004603ec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e0e3d` | FUN_004e0d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f331e` | FUN_004f32f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f36fd` | FUN_004f35f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f3083` | FUN_004f3050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c8de` | FUN_0057c660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574610` | FUN_005744d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e1f7` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489a2f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7187cc` | FUN_007187c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45c427` | FUN_00460500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4603e2` | FUN_00460500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7053a7` | FUN_007046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
