# Function: `FUN_0049b6a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49b6a0` |
| **Signature** | `undefined FUN_0049b6a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x49b6a0\n0x49b6dc"]
    BB1["Block 1\n0x49b6dc\n0x49b6dc"]
    BB2["Block 2\n0x49b6e4\n0x49b6e4"]
    BB3["Block 3\n0x49b6e6\n0x49b6f9"]
    BB4["Block 4\n0x49b6fb\n0x49b6ff"]
    BB5["Block 5\n0x49b701\n0x49b709"]
    BB6["Block 6\n0x49b70d\n0x49b718"]
    BB7["Block 7\n0x49b718\n0x49b718"]
    BB8["Block 8\n0x49b720\n0x49b725"]
    BB9["Block 9\n0x49b72b\n0x49b72d"]
    BB10["Block 10\n0x49b733\n0x49b736"]
    BB11["Block 11\n0x49b738\n0x49b73c"]
    BB12["Block 12\n0x49b73e\n0x49b742"]
    BB13["Block 13\n0x49b748\n0x49b759"]
    BB14["Block 14\n0x49b75b\n0x49b75e"]
    BB15["Block 15\n0x49b760\n0x49b763"]
    BB16["Block 16\n0x49b795\n0x49b796"]
    BB17["Block 17\n0x49b765\n0x49b768"]
    BB18["Block 18\n0x49b76a\n0x49b770"]
    BB19["Block 19\n0x49b778\n0x49b77b"]
    BB20["Block 20\n0x49b77d\n0x49b793"]
    BB21["Block 21\n0x49b7a2\n0x49b7cb"]
    BB22["Block 22\n0x49b7cd\n0x49b7d0"]
    BB23["Block 23\n0x49b7e8\n0x49b800"]
    BB24["Block 24\n0x49b7d2\n0x49b7d5"]
    BB25["Block 25\n0x49b7d7\n0x49b7e6"]
    BB26["Block 26\n0x49b803\n0x49b88f"]
    BB27["Block 27\n0x49b895\n0x49b8a0"]
    BB28["Block 28\n0x49b8a6\n0x49b8b3"]
    BB29["Block 29\n0x49b8bb\n0x49b8c9"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB29
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB3
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB28
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB27
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB27
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB28
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB21
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB26
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB7
    BB28 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49b6a0 | 0x49b6dc | 0 | 1 |
| 1 | 0x49b6dc | 0x49b6dc | 2 | 2 |
| 2 | 0x49b6e4 | 0x49b6e4 | 1 | 1 |
| 3 | 0x49b6e6 | 0x49b6f9 | 2 | 2 |
| 4 | 0x49b6fb | 0x49b6ff | 1 | 2 |
| 5 | 0x49b701 | 0x49b709 | 1 | 1 |
| 6 | 0x49b70d | 0x49b718 | 2 | 1 |
| 7 | 0x49b718 | 0x49b718 | 2 | 2 |
| 8 | 0x49b720 | 0x49b725 | 1 | 2 |
| 9 | 0x49b72b | 0x49b72d | 1 | 2 |
| 10 | 0x49b733 | 0x49b736 | 1 | 2 |
| 11 | 0x49b738 | 0x49b73c | 1 | 2 |
| 12 | 0x49b73e | 0x49b742 | 1 | 2 |
| 13 | 0x49b748 | 0x49b759 | 3 | 2 |
| 14 | 0x49b75b | 0x49b75e | 1 | 2 |
| 15 | 0x49b760 | 0x49b763 | 1 | 2 |
| 16 | 0x49b795 | 0x49b796 | 3 | 1 |
| 17 | 0x49b765 | 0x49b768 | 1 | 2 |
| 18 | 0x49b76a | 0x49b770 | 1 | 1 |
| 19 | 0x49b778 | 0x49b77b | 1 | 2 |
| 20 | 0x49b77d | 0x49b793 | 1 | 1 |
| 21 | 0x49b7a2 | 0x49b7cb | 4 | 2 |
| 22 | 0x49b7cd | 0x49b7d0 | 1 | 2 |
| 23 | 0x49b7e8 | 0x49b800 | 1 | 1 |
| 24 | 0x49b7d2 | 0x49b7d5 | 1 | 2 |
| 25 | 0x49b7d7 | 0x49b7e6 | 1 | 1 |
| 26 | 0x49b803 | 0x49b88f | 4 | 1 |
| 27 | 0x49b895 | 0x49b8a0 | 3 | 1 |
| 28 | 0x49b8a6 | 0x49b8b3 | 2 | 1 |
| 29 | 0x49b8bb | 0x49b8c9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 7 |
| `_Str` | local | 1 |
| `cVar1` | local | 1 |
| `iStack_c` | local | 33 |
| `iVar4` | local | 2 |
| `iVar8` | local | 13 |
| `lStack_8` | local | 32 |
| `lVar7` | local | 1 |
| `pFStack_4` | local | 30 |
| `pcVar3` | local | 7 |
| `uStack_10` | local | 34 |
| `uVar2` | local | 2 |
| `uVar5` | local | 2 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x49ae70, 8) |
| call_arg | callee: (ram, 0x49af10, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x536f80, 8) |
| call_arg | callee: (ram, 0x82244b, 8) |
| call_arg | callee: (ram, 0x743d10, 8) |
| call_arg | callee: (ram, 0x4c5940, 8) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x82244b, 8) |
| call_arg | callee: (ram, 0x82244b, 8) |
| call_arg | callee: (ram, 0x82244b, 8) |
| call_arg | callee: (ram, 0x82244b, 8) |
| call_arg | callee: (ram, 0x82244b, 8) |
| call_arg | callee: (ram, 0x82244b, 8) |
| call_arg | callee: (ram, 0x82244b, 8) |
| call_arg | callee: (ram, 0x82244b, 8) |
| call_arg | callee: (ram, 0x49abd0, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x49abd0, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x82258e, 8) |
| call_arg | callee: (ram, 0x82258e, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x536f80, 8) |
| call_arg | callee: (ram, 0x49af10, 8) |
| call_arg | callee: (ram, 0x5389d0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0049b6a0["FUN_0049b6a0"]
    FUN_0049c290_caller["FUN_0049c290"]
    FUN_0049c290_caller --> FUN_0049b6a0
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_0049b6a0 -->|"call"| thunk_FUN_008232d8_callee
    thunk_FUN_015659e0_callee["thunk_FUN_015659e0"]
    FUN_0049b6a0 -->|"call"| thunk_FUN_015659e0_callee
    thunk_FUN_0156b920_callee["thunk_FUN_0156b920"]
    FUN_0049b6a0 -->|"call"| thunk_FUN_0156b920_callee
    __stricmp_callee["__stricmp"]
    FUN_0049b6a0 -->|"call"| __stricmp_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_0049b6a0 -->|"call"| FUN_00536f80_callee
    FUN_0082244b_callee["FUN_0082244b"]
    FUN_0049b6a0 -->|"call"| FUN_0082244b_callee
    FUN_00743d10_callee["FUN_00743d10"]
    FUN_0049b6a0 -->|"call"| FUN_00743d10_callee
    FUN_004c5940_callee["FUN_004c5940"]
    FUN_0049b6a0 -->|"call"| FUN_004c5940_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_0049b6a0 -->|"call"| FUN_0053cf30_callee
    FUN_0082244b_callee["FUN_0082244b"]
    FUN_0049b6a0 -->|"call"| FUN_0082244b_callee
    FUN_0082244b_callee["FUN_0082244b"]
    FUN_0049b6a0 -->|"call"| FUN_0082244b_callee
    FUN_0082244b_callee["FUN_0082244b"]
    FUN_0049b6a0 -->|"call"| FUN_0082244b_callee
    FUN_0082244b_callee["FUN_0082244b"]
    FUN_0049b6a0 -->|"call"| FUN_0082244b_callee
    FUN_0082244b_callee["FUN_0082244b"]
    FUN_0049b6a0 -->|"call"| FUN_0082244b_callee
    FUN_0082244b_callee["FUN_0082244b"]
    FUN_0049b6a0 -->|"call"| FUN_0082244b_callee
    FUN_0082244b_callee["FUN_0082244b"]
    FUN_0049b6a0 -->|"call"| FUN_0082244b_callee
    FUN_0082244b_callee["FUN_0082244b"]
    FUN_0049b6a0 -->|"call"| FUN_0082244b_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0049c290` | `—` | `0x49c290` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x49b6af` | No | Yes | FUN_008232d8 |
| `thunk_FUN_015659e0` | `—` | `0x49ae70` | `0x49b6c0` | No | Yes | FUN_015659e0 |
| `thunk_FUN_0156b920` | `—` | `0x49af10` | `0x49b6d0` | No | Yes | FUN_0156b920 |
| `__stricmp` | `—` | `0x8229b6` | `0x49b6ef` | No | No |  |
| `FUN_00536f80` | `—` | `0x536f80` | `0x49b70e` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x49b74e` | No | No |  |
| `FUN_00743d10` | `—` | `0x743d10` | `0x49b76b` | No | No |  |
| `FUN_004c5940` | `—` | `0x4c5940` | `0x49b78b` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x49b796` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x49b7c0` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x49b7de` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x49b7ef` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x49b7fb` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x49b80a` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x49b818` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x49b826` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x49b834` | No | No |  |
| `thunk_FUN_01565360` | `—` | `0x49abd0` | `0x49b83c` | No | Yes | FUN_01565360 |
| `thunk_FUN_01565360` | `—` | `0x49abd0` | `0x49b84f` | No | Yes | FUN_01565360 |
| `_atol` | `—` | `0x82258e` | `0x49b85c` | No | Yes | _atol |
| `_atol` | `—` | `0x82258e` | `0x49b866` | No | Yes | _atol |
| `FUN_00536f80` | `—` | `0x536f80` | `0x49b896` | No | No |  |
| `thunk_FUN_0156b920` | `—` | `0x49af10` | `0x49b8a7` | No | Yes | FUN_0156b920 |
| `_fclose` | `—` | `0x5389d0` | `0x49b8bc` | No | Yes | _fclose |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49c2c0` | FUN_0049c290 | — | UNCONDITIONAL_CALL | Yes | Yes |
