# Function: `FUN_005746f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5746f0` |
| **Signature** | `undefined FUN_005746f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x5746f0\n0x57470c"]
    BB1["Block 1\n0x574711\n0x574717"]
    BB2["Block 2\n0x57471d\n0x574729"]
    BB3["Block 3\n0x574735\n0x574741"]
    BB4["Block 4\n0x57472b\n0x574733"]
    BB5["Block 5\n0x574745\n0x57474f"]
    BB6["Block 6\n0x57475b\n0x574767"]
    BB7["Block 7\n0x574751\n0x574759"]
    BB8["Block 8\n0x57476b\n0x574771"]
    BB9["Block 9\n0x57477d\n0x574789"]
    BB10["Block 10\n0x574773\n0x57477b"]
    BB11["Block 11\n0x57478d\n0x574796"]
    BB12["Block 12\n0x57479e\n0x5747b0"]
    BB13["Block 13\n0x574798\n0x57479c"]
    BB14["Block 14\n0x5747b2\n0x5747e3"]
    BB15["Block 15\n0x5747e8\n0x5747f8"]
    BB16["Block 16\n0x5747fe\n0x574803"]
    BB17["Block 17\n0x574809\n0x57480b"]
    BB18["Block 18\n0x574811\n0x57481d"]
    BB19["Block 19\n0x574829\n0x574835"]
    BB20["Block 20\n0x57481f\n0x574827"]
    BB21["Block 21\n0x574839\n0x574845"]
    BB22["Block 22\n0x574851\n0x57485d"]
    BB23["Block 23\n0x574847\n0x57484f"]
    BB24["Block 24\n0x574861\n0x574867"]
    BB25["Block 25\n0x574873\n0x57487f"]
    BB26["Block 26\n0x574869\n0x574871"]
    BB27["Block 27\n0x574883\n0x57489a"]
    BB28["Block 28\n0x5748a2\n0x5748b4"]
    BB29["Block 29\n0x57489c\n0x5748a0"]
    BB30["Block 30\n0x5748b6\n0x5748f3"]
    BB31["Block 31\n0x5748f8\n0x5748ff"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB1
    BB16 -->|"branch false"| BB31
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB31
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5746f0 | 0x57470c | 0 | 1 |
| 1 | 0x574711 | 0x574717 | 2 | 2 |
| 2 | 0x57471d | 0x574729 | 1 | 2 |
| 3 | 0x574735 | 0x574741 | 1 | 1 |
| 4 | 0x57472b | 0x574733 | 1 | 1 |
| 5 | 0x574745 | 0x57474f | 2 | 2 |
| 6 | 0x57475b | 0x574767 | 1 | 1 |
| 7 | 0x574751 | 0x574759 | 1 | 1 |
| 8 | 0x57476b | 0x574771 | 2 | 2 |
| 9 | 0x57477d | 0x574789 | 1 | 1 |
| 10 | 0x574773 | 0x57477b | 1 | 1 |
| 11 | 0x57478d | 0x574796 | 2 | 2 |
| 12 | 0x57479e | 0x5747b0 | 1 | 1 |
| 13 | 0x574798 | 0x57479c | 1 | 1 |
| 14 | 0x5747b2 | 0x5747e3 | 2 | 1 |
| 15 | 0x5747e8 | 0x5747f8 | 2 | 2 |
| 16 | 0x5747fe | 0x574803 | 1 | 2 |
| 17 | 0x574809 | 0x57480b | 1 | 2 |
| 18 | 0x574811 | 0x57481d | 1 | 2 |
| 19 | 0x574829 | 0x574835 | 1 | 1 |
| 20 | 0x57481f | 0x574827 | 1 | 1 |
| 21 | 0x574839 | 0x574845 | 2 | 2 |
| 22 | 0x574851 | 0x57485d | 1 | 1 |
| 23 | 0x574847 | 0x57484f | 1 | 1 |
| 24 | 0x574861 | 0x574867 | 2 | 2 |
| 25 | 0x574873 | 0x57487f | 1 | 1 |
| 26 | 0x574869 | 0x574871 | 1 | 1 |
| 27 | 0x574883 | 0x57489a | 2 | 2 |
| 28 | 0x5748a2 | 0x5748b4 | 1 | 1 |
| 29 | 0x57489c | 0x5748a0 | 1 | 1 |
| 30 | 0x5748b6 | 0x5748f3 | 2 | 1 |
| 31 | 0x5748f8 | 0x5748ff | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar3` | local | 4 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `uStack_10` | local | 6 |
| `uStack_14` | local | 6 |
| `uStack_18` | local | 3 |
| `uStack_8` | local | 6 |
| `uStack_c` | local | 6 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x7282c0, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x7282c0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005746f0["FUN_005746f0"]
    FUN_005794a0_caller["FUN_005794a0"]
    FUN_005794a0_caller --> FUN_005746f0
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_005746f0 -->|"call"| FUN_007170c0_callee
    FUN_007282c0_callee["FUN_007282c0"]
    FUN_005746f0 -->|"call"| FUN_007282c0_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_005746f0 -->|"call"| FUN_007170c0_callee
    FUN_007282c0_callee["FUN_007282c0"]
    FUN_005746f0 -->|"call"| FUN_007282c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005794a0` | `—` | `0x5794a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x5747c7` | No | No |  |
| `FUN_007282c0` | `—` | `0x7282c0` | `0x5747e3` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x5748ce` | No | No |  |
| `FUN_007282c0` | `—` | `0x7282c0` | `0x5748f3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x579538` | FUN_005794a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
