# Function: `FUN_00553770`

| Property | Value |
| -------- | ----- |
| **Address** | `0x553770` |
| **Signature** | `undefined FUN_00553770(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x553770\n0x553784"]
    BB1["Block 1\n0x553788\n0x55378c"]
    BB2["Block 2\n0x55378e\n0x553791"]
    BB3["Block 3\n0x553793\n0x553796"]
    BB4["Block 4\n0x553798\n0x5537a3"]
    BB5["Block 5\n0x5537b0\n0x5537bb"]
    BB6["Block 6\n0x5537c1\n0x5537c5"]
    BB7["Block 7\n0x5537c7\n0x5537cc"]
    BB8["Block 8\n0x5537ce\n0x5537d7"]
    BB9["Block 9\n0x5537e5\n0x5537ea"]
    BB10["Block 10\n0x5537ec\n0x5537fb"]
    BB11["Block 11\n0x5537fd\n0x553801"]
    BB12["Block 12\n0x553803\n0x553806"]
    BB13["Block 13\n0x553808\n0x553808"]
    BB14["Block 14\n0x55380b\n0x55380e"]
    BB15["Block 15\n0x553810\n0x553813"]
    BB16["Block 16\n0x553815\n0x553815"]
    BB17["Block 17\n0x553819\n0x553829"]
    BB18["Block 18\n0x5537d9\n0x5537e3"]
    BB19["Block 19\n0x55382c\n0x553837"]
    BB20["Block 20\n0x553839\n0x55383d"]
    BB21["Block 21\n0x553843\n0x55384a"]
    BB22["Block 22\n0x553851\n0x553855"]
    BB23["Block 23\n0x553857\n0x55385a"]
    BB24["Block 24\n0x55385c\n0x553862"]
    BB25["Block 25\n0x553864\n0x55386e"]
    BB26["Block 26\n0x553870\n0x55387c"]
    BB27["Block 27\n0x55387e\n0x55387e"]
    BB28["Block 28\n0x553880\n0x553884"]
    BB29["Block 29\n0x553886\n0x55388b"]
    BB30["Block 30\n0x55388d\n0x55388f"]
    BB31["Block 31\n0x553891\n0x5538a8"]
    BB32["Block 32\n0x5538aa\n0x5538af"]
    BB33["Block 33\n0x5538b2\n0x5538bc"]
    BB34["Block 34\n0x5538bf\n0x5538bf"]
    BB35["Block 35\n0x5538c2\n0x5538cc"]
    BB36["Block 36\n0x5538ce\n0x5538d3"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB21
    BB6 -->|"branch false"| BB19
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB18
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB19
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB6
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB5
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB22
    BB26 -->|"branch false"| BB36
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB35
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x553770 | 0x553784 | 0 | 2 |
| 1 | 0x553788 | 0x55378c | 2 | 2 |
| 2 | 0x55378e | 0x553791 | 1 | 2 |
| 3 | 0x553793 | 0x553796 | 1 | 1 |
| 4 | 0x553798 | 0x5537a3 | 3 | 2 |
| 5 | 0x5537b0 | 0x5537bb | 3 | 2 |
| 6 | 0x5537c1 | 0x5537c5 | 2 | 2 |
| 7 | 0x5537c7 | 0x5537cc | 1 | 2 |
| 8 | 0x5537ce | 0x5537d7 | 1 | 2 |
| 9 | 0x5537e5 | 0x5537ea | 2 | 2 |
| 10 | 0x5537ec | 0x5537fb | 1 | 2 |
| 11 | 0x5537fd | 0x553801 | 1 | 2 |
| 12 | 0x553803 | 0x553806 | 1 | 2 |
| 13 | 0x553808 | 0x553808 | 1 | 1 |
| 14 | 0x55380b | 0x55380e | 4 | 2 |
| 15 | 0x553810 | 0x553813 | 1 | 2 |
| 16 | 0x553815 | 0x553815 | 1 | 1 |
| 17 | 0x553819 | 0x553829 | 2 | 1 |
| 18 | 0x5537d9 | 0x5537e3 | 1 | 1 |
| 19 | 0x55382c | 0x553837 | 5 | 2 |
| 20 | 0x553839 | 0x55383d | 1 | 2 |
| 21 | 0x553843 | 0x55384a | 2 | 2 |
| 22 | 0x553851 | 0x553855 | 2 | 2 |
| 23 | 0x553857 | 0x55385a | 1 | 2 |
| 24 | 0x55385c | 0x553862 | 1 | 1 |
| 25 | 0x553864 | 0x55386e | 3 | 2 |
| 26 | 0x553870 | 0x55387c | 2 | 2 |
| 27 | 0x55387e | 0x55387e | 1 | 1 |
| 28 | 0x553880 | 0x553884 | 2 | 2 |
| 29 | 0x553886 | 0x55388b | 1 | 2 |
| 30 | 0x55388d | 0x55388f | 1 | 2 |
| 31 | 0x553891 | 0x5538a8 | 2 | 2 |
| 32 | 0x5538aa | 0x5538af | 1 | 1 |
| 33 | 0x5538b2 | 0x5538bc | 2 | 1 |
| 34 | 0x5538bf | 0x5538bf | 2 | 1 |
| 35 | 0x5538c2 | 0x5538cc | 2 | 2 |
| 36 | 0x5538ce | 0x5538d3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 4 |
| `iVar1` | local | 4 |
| `iVar3` | local | 2 |
| `piVar5` | local | 12 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5534b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00553770["FUN_00553770"]
    FUN_005556e0_caller["FUN_005556e0"]
    FUN_005556e0_caller --> FUN_00553770
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_00553770 -->|"call"| FUN_004087e0_callee
    FUN_005534b0_callee["FUN_005534b0"]
    FUN_00553770 -->|"call"| FUN_005534b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005556e0` | `—` | `0x5556e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x553824` | No | No |  |
| `FUN_005534b0` | `—` | `0x5534b0` | `0x5538b7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5558e2` | FUN_005556e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
