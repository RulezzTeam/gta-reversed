# Function: `FUN_005e5380`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e5380` |
| **Signature** | `undefined FUN_005e5380(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x5e5380\n0x5e538f"]
    BB1["Block 1\n0x5e5395\n0x5e539c"]
    BB2["Block 2\n0x5e53a2\n0x5e53aa"]
    BB3["Block 3\n0x5e53b5\n0x5e53bb"]
    BB4["Block 4\n0x5e53ac\n0x5e53b3"]
    BB5["Block 5\n0x5e53bc\n0x5e5449"]
    BB6["Block 6\n0x5e544f\n0x5e5456"]
    BB7["Block 7\n0x5e545c\n0x5e54d2"]
    BB8["Block 8\n0x5e54df\n0x5e54f4"]
    BB9["Block 9\n0x5e54d4\n0x5e54dd"]
    BB10["Block 10\n0x5e54fa\n0x5e550e"]
    BB11["Block 11\n0x5e5514\n0x5e551c"]
    BB12["Block 12\n0x5e551e\n0x5e551e"]
    BB13["Block 13\n0x5e5521\n0x5e5528"]
    BB14["Block 14\n0x5e552f\n0x5e552f"]
    BB15["Block 15\n0x5e552a\n0x5e552d"]
    BB16["Block 16\n0x5e5534\n0x5e5559"]
    BB17["Block 17\n0x5e555f\n0x5e5567"]
    BB18["Block 18\n0x5e5569\n0x5e556c"]
    BB19["Block 19\n0x5e5572\n0x5e5572"]
    BB20["Block 20\n0x5e556e\n0x5e5570"]
    BB21["Block 21\n0x5e5574\n0x5e55e8"]
    BB22["Block 22\n0x5e55eb\n0x5e55fd"]
    BB23["Block 23\n0x5e55ff\n0x5e5606"]
    BB24["Block 24\n0x5e5608\n0x5e560f"]
    BB25["Block 25\n0x5e5611\n0x5e5618"]
    BB26["Block 26\n0x5e561a\n0x5e5633"]
    BB27["Block 27\n0x5e5634\n0x5e564e"]
    BB28["Block 28\n0x5e5650\n0x5e5684"]
    BB29["Block 29\n0x5e5686\n0x5e568c"]
    BB30["Block 30\n0x5e572c\n0x5e5740"]
    BB31["Block 31\n0x5e57e3\n0x5e57e7"]
    BB32["Block 32\n0x5e5746\n0x5e57b4"]
    BB33["Block 33\n0x5e5692\n0x5e5697"]
    BB34["Block 34\n0x5e569e\n0x5e569e"]
    BB35["Block 35\n0x5e5699\n0x5e569c"]
    BB36["Block 36\n0x5e56a1\n0x5e5721"]
    BB37["Block 37\n0x5e57e3\n0x5e57e7"]
    BB38["Block 38\n0x5e57b8\n0x5e57de"]
    BB39["Block 39\n0x5e57e3\n0x5e57e7"]
    BB0 -->|"branch false"| BB39
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB39
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB22
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB39
    BB32 -->|"fallthrough"| BB38
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e5380 | 0x5e538f | 0 | 2 |
| 1 | 0x5e5395 | 0x5e539c | 1 | 2 |
| 2 | 0x5e53a2 | 0x5e53aa | 1 | 2 |
| 3 | 0x5e53b5 | 0x5e53bb | 1 | 1 |
| 4 | 0x5e53ac | 0x5e53b3 | 1 | 1 |
| 5 | 0x5e53bc | 0x5e5449 | 2 | 2 |
| 6 | 0x5e544f | 0x5e5456 | 1 | 2 |
| 7 | 0x5e545c | 0x5e54d2 | 1 | 2 |
| 8 | 0x5e54df | 0x5e54f4 | 1 | 1 |
| 9 | 0x5e54d4 | 0x5e54dd | 1 | 1 |
| 10 | 0x5e54fa | 0x5e550e | 4 | 2 |
| 11 | 0x5e5514 | 0x5e551c | 1 | 2 |
| 12 | 0x5e551e | 0x5e551e | 1 | 1 |
| 13 | 0x5e5521 | 0x5e5528 | 2 | 2 |
| 14 | 0x5e552f | 0x5e552f | 1 | 1 |
| 15 | 0x5e552a | 0x5e552d | 1 | 1 |
| 16 | 0x5e5534 | 0x5e5559 | 2 | 2 |
| 17 | 0x5e555f | 0x5e5567 | 1 | 2 |
| 18 | 0x5e5569 | 0x5e556c | 1 | 2 |
| 19 | 0x5e5572 | 0x5e5572 | 2 | 1 |
| 20 | 0x5e556e | 0x5e5570 | 1 | 1 |
| 21 | 0x5e5574 | 0x5e55e8 | 2 | 1 |
| 22 | 0x5e55eb | 0x5e55fd | 3 | 2 |
| 23 | 0x5e55ff | 0x5e5606 | 1 | 2 |
| 24 | 0x5e5608 | 0x5e560f | 1 | 2 |
| 25 | 0x5e5611 | 0x5e5618 | 1 | 2 |
| 26 | 0x5e561a | 0x5e5633 | 1 | 1 |
| 27 | 0x5e5634 | 0x5e564e | 5 | 2 |
| 28 | 0x5e5650 | 0x5e5684 | 1 | 1 |
| 29 | 0x5e5686 | 0x5e568c | 2 | 2 |
| 30 | 0x5e572c | 0x5e5740 | 1 | 2 |
| 31 | 0x5e57e3 | 0x5e57e7 | 1 | 0 |
| 32 | 0x5e5746 | 0x5e57b4 | 1 | 1 |
| 33 | 0x5e5692 | 0x5e5697 | 1 | 2 |
| 34 | 0x5e569e | 0x5e569e | 1 | 1 |
| 35 | 0x5e5699 | 0x5e569c | 1 | 1 |
| 36 | 0x5e56a1 | 0x5e5721 | 2 | 2 |
| 37 | 0x5e57e3 | 0x5e57e7 | 1 | 0 |
| 38 | 0x5e57b8 | 0x5e57de | 2 | 1 |
| 39 | 0x5e57e3 | 0x5e57e7 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_c` | local | 20 |
| `bVar1` | local | 3 |
| `cVar3` | local | 5 |
| `fStack_10` | local | 19 |
| `fStack_14` | local | 19 |
| `fStack_18` | local | 19 |
| `fStack_1c` | local | 21 |
| `fStack_20` | local | 21 |
| `fStack_24` | local | 21 |
| `fStack_28` | local | 20 |
| `fStack_2c` | local | 20 |
| `fStack_30` | local | 20 |
| `fStack_4` | local | 19 |
| `fVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 19 |
| `param_2` | param | 19 |
| `pfVar4` | local | 3 |
| `pfVar5` | local | 8 |
| `uVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |
| parameter | param_2 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e4280, 8) |
| call_arg | callee: (ram, 0x56d230, 8) |
| call_arg | callee: (ram, 0x706f60, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x55e890, 8) |
| call_arg | callee: (ram, 0x706f60, 8) |
| call_arg | callee: (ram, 0x72ddb0, 8) |
| call_arg | callee: (ram, 0x72ddc0, 8) |
| call_arg | callee: (ram, 0x5e3630, 8) |
| call_arg | callee: (ram, 0x5e37c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6eb690, 8) |
| call_arg | callee: (ram, 0x55e730, 8) |
| call_arg | callee: (ram, 0x41ccb0, 8) |
| call_arg | callee: (ram, 0x4a1150, 8) |
| call_arg | callee: (ram, 0x4e2bb0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005e5380["FUN_005e5380"]
    FUN_005e5e6f_caller["FUN_005e5e6f"]
    FUN_005e5e6f_caller --> FUN_005e5380
    FUN_005e57f0_caller["FUN_005e57f0"]
    FUN_005e57f0_caller --> FUN_005e5380
    FUN_005e4280_callee["FUN_005e4280"]
    FUN_005e5380 -->|"call"| FUN_005e4280_callee
    FUN_0056d230_callee["FUN_0056d230"]
    FUN_005e5380 -->|"call"| FUN_0056d230_callee
    FUN_00706f60_callee["FUN_00706f60"]
    FUN_005e5380 -->|"call"| FUN_00706f60_callee
    FUN_0055e890_callee["FUN_0055e890"]
    FUN_005e5380 -->|"call"| FUN_0055e890_callee
    FUN_00706f60_callee["FUN_00706f60"]
    FUN_005e5380 -->|"call"| FUN_00706f60_callee
    FUN_0072ddb0_callee["FUN_0072ddb0"]
    FUN_005e5380 -->|"call"| FUN_0072ddb0_callee
    FUN_0072ddc0_callee["FUN_0072ddc0"]
    FUN_005e5380 -->|"call"| FUN_0072ddc0_callee
    FUN_005e3630_callee["FUN_005e3630"]
    FUN_005e5380 -->|"call"| FUN_005e3630_callee
    FUN_005e37c0_callee["FUN_005e37c0"]
    FUN_005e5380 -->|"call"| FUN_005e37c0_callee
    FUN_006eb690_callee["FUN_006eb690"]
    FUN_005e5380 -->|"call"| FUN_006eb690_callee
    FUN_0055e730_callee["FUN_0055e730"]
    FUN_005e5380 -->|"call"| FUN_0055e730_callee
    FUN_0041ccb0_callee["FUN_0041ccb0"]
    FUN_005e5380 -->|"call"| FUN_0041ccb0_callee
    FUN_004a1150_callee["FUN_004a1150"]
    FUN_005e5380 -->|"call"| FUN_004a1150_callee
    FUN_004e2bb0_callee["FUN_004e2bb0"]
    FUN_005e5380 -->|"call"| FUN_004e2bb0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e5e6f` | `—` | `0x5e5e6f` |
| `FUN_005e57f0` | `—` | `0x5e57f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e4280` | `—` | `0x5e4280` | `0x5e53be` | No | No |  |
| `FUN_0056d230` | `—` | `0x56d230` | `0x5e544f` | No | No |  |
| `FUN_00706f60` | `—` | `0x706f60` | `0x5e54c1` | No | No |  |
| `FUN_0055e890` | `—` | `0x55e890` | `0x5e5507` | No | No |  |
| `FUN_00706f60` | `—` | `0x706f60` | `0x5e55e3` | No | No |  |
| `FUN_0072ddb0` | `—` | `0x72ddb0` | `0x5e55ff` | No | No |  |
| `FUN_0072ddc0` | `—` | `0x72ddc0` | `0x5e5608` | No | No |  |
| `FUN_005e3630` | `—` | `0x5e3630` | `0x5e562b` | No | No |  |
| `FUN_005e37c0` | `—` | `0x5e37c0` | `0x5e563f` | No | No |  |
| `FUN_006eb690` | `—` | `0x6eb690` | `0x5e56ce` | No | No |  |
| `FUN_0055e730` | `—` | `0x55e730` | `0x5e5739` | No | No |  |
| `FUN_0041ccb0` | `—` | `0x41ccb0` | `0x5e5773` | No | No |  |
| `FUN_004a1150` | `—` | `0x4a1150` | `0x5e57c2` | No | No |  |
| `FUN_004e2bb0` | `—` | `0x4e2bb0` | `0x5e57de` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e5e64` | FUN_005e57f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e5eb5` | FUN_005e5e6f | — | UNCONDITIONAL_CALL | Yes | Yes |
