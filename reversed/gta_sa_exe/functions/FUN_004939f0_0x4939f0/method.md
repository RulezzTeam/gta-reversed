# Function: `FUN_004939f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4939f0` |
| **Signature** | `undefined FUN_004939f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x4939f0\n0x493a04"]
    BB1["Block 1\n0x493a06\n0x493a09"]
    BB2["Block 2\n0x493a0f\n0x493a14"]
    BB3["Block 3\n0x493a1a\n0x493a2c"]
    BB4["Block 4\n0x493bbf\n0x493c1d"]
    BB5["Block 5\n0x493c1f\n0x493c40"]
    BB6["Block 6\n0x493b29\n0x493b31"]
    BB7["Block 7\n0x493b38\n0x493b38"]
    BB8["Block 8\n0x493b33\n0x493b36"]
    BB9["Block 9\n0x493b3b\n0x493b95"]
    BB10["Block 10\n0x493b9b\n0x493ba0"]
    BB11["Block 11\n0x493ba7\n0x493ba7"]
    BB12["Block 12\n0x493ba2\n0x493ba5"]
    BB13["Block 13\n0x493baa\n0x493bba"]
    BB14["Block 14\n0x493aae\n0x493b09"]
    BB15["Block 15\n0x493b0f\n0x493b24"]
    BB16["Block 16\n0x493a33\n0x493a8e"]
    BB17["Block 17\n0x493c42\n0x493c83"]
    BB18["Block 18\n0x493a94\n0x493aa9"]
    BB19["Block 19\n0x493c86\n0x493c8b"]
    BB20["Block 20\n0x493c91\n0x493c96"]
    BB21["Block 21\n0x493c9d\n0x493c9d"]
    BB22["Block 22\n0x493c98\n0x493c9b"]
    BB23["Block 23\n0x493ca0\n0x493d72"]
    BB24["Block 24\n0x493d74\n0x493d80"]
    BB25["Block 25\n0x493d8b\n0x493d8e"]
    BB26["Block 26\n0x493d82\n0x493d89"]
    BB27["Block 27\n0x493d93\n0x493ddf"]
    BB28["Block 28\n0x493de1\n0x493ded"]
    BB29["Block 29\n0x493df6\n0x493df9"]
    BB30["Block 30\n0x493def\n0x493df4"]
    BB31["Block 31\n0x493dfe\n0x493e01"]
    BB32["Block 32\n0x493e06\n0x493e12"]
    BB33["Block 33\n0x493e18\n0x493e1f"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB32
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB32
    BB2 -->|"branch true"| BB3
    BB3 -->|"switch case"| BB16
    BB3 -->|"switch case"| BB14
    BB3 -->|"switch case"| BB6
    BB3 -->|"switch case"| BB4
    BB3 -->|"switch case"| BB19
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB17
    BB5 -->|"fallthrough"| BB19
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB17
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB19
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"fallthrough"| BB19
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB32
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB1
    BB32 -->|"branch true"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4939f0 | 0x493a04 | 0 | 1 |
| 1 | 0x493a06 | 0x493a09 | 2 | 2 |
| 2 | 0x493a0f | 0x493a14 | 1 | 2 |
| 3 | 0x493a1a | 0x493a2c | 1 | 5 |
| 4 | 0x493bbf | 0x493c1d | 1 | 2 |
| 5 | 0x493c1f | 0x493c40 | 1 | 1 |
| 6 | 0x493b29 | 0x493b31 | 1 | 2 |
| 7 | 0x493b38 | 0x493b38 | 1 | 1 |
| 8 | 0x493b33 | 0x493b36 | 1 | 1 |
| 9 | 0x493b3b | 0x493b95 | 2 | 2 |
| 10 | 0x493b9b | 0x493ba0 | 1 | 2 |
| 11 | 0x493ba7 | 0x493ba7 | 1 | 1 |
| 12 | 0x493ba2 | 0x493ba5 | 1 | 1 |
| 13 | 0x493baa | 0x493bba | 2 | 1 |
| 14 | 0x493aae | 0x493b09 | 1 | 2 |
| 15 | 0x493b0f | 0x493b24 | 1 | 1 |
| 16 | 0x493a33 | 0x493a8e | 1 | 2 |
| 17 | 0x493c42 | 0x493c83 | 4 | 1 |
| 18 | 0x493a94 | 0x493aa9 | 1 | 1 |
| 19 | 0x493c86 | 0x493c8b | 6 | 2 |
| 20 | 0x493c91 | 0x493c96 | 1 | 2 |
| 21 | 0x493c9d | 0x493c9d | 1 | 1 |
| 22 | 0x493c98 | 0x493c9b | 1 | 1 |
| 23 | 0x493ca0 | 0x493d72 | 2 | 2 |
| 24 | 0x493d74 | 0x493d80 | 1 | 2 |
| 25 | 0x493d8b | 0x493d8e | 1 | 1 |
| 26 | 0x493d82 | 0x493d89 | 1 | 1 |
| 27 | 0x493d93 | 0x493ddf | 3 | 2 |
| 28 | 0x493de1 | 0x493ded | 1 | 2 |
| 29 | 0x493df6 | 0x493df9 | 1 | 1 |
| 30 | 0x493def | 0x493df4 | 1 | 1 |
| 31 | 0x493dfe | 0x493e01 | 3 | 1 |
| 32 | 0x493e06 | 0x493e12 | 4 | 2 |
| 33 | 0x493e18 | 0x493e1f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_4c` | local | 5 |
| `fStack_50` | local | 5 |
| `fStack_54` | local | 5 |
| `fVar1` | local | 2 |
| `fVar11` | local | 1 |
| `fVar12` | local | 1 |
| `fVar2` | local | 7 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `iStack_60` | local | 3 |
| `iVar9` | local | 7 |
| `pfVar10` | local | 3 |
| `pfVar8` | local | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (ram, 0x59b060, 8) |
| call_arg | callee: (ram, 0x59b390, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_004939f0["FUN_004939f0"]
    FUN_0046a000_caller["FUN_0046a000"]
    FUN_0046a000_caller --> FUN_004939f0
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_004939f0 -->|"call"| FUN_0059c910_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_004939f0 -->|"call"| FUN_0059c910_callee
    None_callee[""]
    FUN_004939f0 -->|"call"| None_callee
    None_callee[""]
    FUN_004939f0 -->|"call"| None_callee
    FUN_0059b060_callee["FUN_0059b060"]
    FUN_004939f0 -->|"call"| FUN_0059b060_callee
    FUN_0059b390_callee["FUN_0059b390"]
    FUN_004939f0 -->|"call"| FUN_0059b390_callee
    FUN_0059ad70_callee["FUN_0059ad70"]
    FUN_004939f0 -->|"call"| FUN_0059ad70_callee
    FUN_0054ef40_callee["FUN_0054ef40"]
    FUN_004939f0 -->|"call"| FUN_0054ef40_callee
    FUN_00532b00_callee["FUN_00532b00"]
    FUN_004939f0 -->|"call"| FUN_00532b00_callee
    FUN_0059b060_callee["FUN_0059b060"]
    FUN_004939f0 -->|"call"| FUN_0059b060_callee
    FUN_0059b390_callee["FUN_0059b390"]
    FUN_004939f0 -->|"call"| FUN_0059b390_callee
    FUN_0059ad70_callee["FUN_0059ad70"]
    FUN_004939f0 -->|"call"| FUN_0059ad70_callee
    FUN_0054ef40_callee["FUN_0054ef40"]
    FUN_004939f0 -->|"call"| FUN_0054ef40_callee
    FUN_00532b00_callee["FUN_00532b00"]
    FUN_004939f0 -->|"call"| FUN_00532b00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046a000` | `—` | `0x46a000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c910` | `—` | `0x59c910` | `0x493c46` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x493cd8` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x493cea` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x493d26` | No | No |  |
| `FUN_0059b060` | `—` | `0x59b060` | `0x493d31` | No | No |  |
| `FUN_0059b390` | `—` | `0x59b390` | `0x493d41` | No | No |  |
| `FUN_0059ad70` | `—` | `0x59ad70` | `0x493d84` | No | No |  |
| `FUN_0054ef40` | `—` | `0x54ef40` | `0x493d8e` | No | No |  |
| `FUN_00532b00` | `—` | `0x532b00` | `0x493d96` | No | No |  |
| `FUN_0059b060` | `—` | `0x59b060` | `0x493da2` | No | No |  |
| `FUN_0059b390` | `—` | `0x59b390` | `0x493dae` | No | No |  |
| `FUN_0059ad70` | `—` | `0x59ad70` | `0x493def` | No | No |  |
| `FUN_0054ef40` | `—` | `0x54ef40` | `0x493df9` | No | No |  |
| `FUN_00532b00` | `—` | `0x532b00` | `0x493e01` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46a062` | FUN_0046a000 | — | UNCONDITIONAL_CALL | Yes | Yes |
