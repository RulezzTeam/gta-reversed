# Function: `FUN_00709cf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x709cf0` |
| **Signature** | `undefined FUN_00709cf0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x709cf0\n0x709d43"]
    BB1["Block 1\n0x709d49\n0x709d70"]
    BB2["Block 2\n0x709d72\n0x709d81"]
    BB3["Block 3\n0x709d83\n0x709d92"]
    BB4["Block 4\n0x709d98\n0x709da7"]
    BB5["Block 5\n0x709da9\n0x709db8"]
    BB6["Block 6\n0x709dba\n0x709dc9"]
    BB7["Block 7\n0x709dcf\n0x709dde"]
    BB8["Block 8\n0x709de0\n0x709def"]
    BB9["Block 9\n0x709df1\n0x709e00"]
    BB10["Block 10\n0x709e06\n0x709e15"]
    BB11["Block 11\n0x709e17\n0x709e26"]
    BB12["Block 12\n0x709e28\n0x709e37"]
    BB13["Block 13\n0x709e3d\n0x709e4c"]
    BB14["Block 14\n0x709e4e\n0x709e5d"]
    BB15["Block 15\n0x709e5f\n0x709e6e"]
    BB16["Block 16\n0x709e74\n0x709f0d"]
    BB17["Block 17\n0x709ff6\n0x70a011"]
    BB18["Block 18\n0x709f13\n0x709f2c"]
    BB19["Block 19\n0x709f32\n0x709f40"]
    BB20["Block 20\n0x709f2e\n0x709f30"]
    BB21["Block 21\n0x709f45\n0x709f77"]
    BB22["Block 22\n0x709f7d\n0x709f8b"]
    BB23["Block 23\n0x709f79\n0x709f7b"]
    BB24["Block 24\n0x709f90\n0x709fc2"]
    BB25["Block 25\n0x709fc8\n0x709fd6"]
    BB26["Block 26\n0x709fc4\n0x709fc6"]
    BB27["Block 27\n0x709fdb\n0x709ff4"]
    BB28["Block 28\n0x70a014\n0x70a029"]
    BB29["Block 29\n0x70a02e\n0x70a034"]
    BB0 -->|"branch false"| BB29
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB29
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB29
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB29
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB29
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB29
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB28
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x709cf0 | 0x709d43 | 0 | 2 |
| 1 | 0x709d49 | 0x709d70 | 1 | 2 |
| 2 | 0x709d72 | 0x709d81 | 1 | 2 |
| 3 | 0x709d83 | 0x709d92 | 1 | 2 |
| 4 | 0x709d98 | 0x709da7 | 3 | 2 |
| 5 | 0x709da9 | 0x709db8 | 1 | 2 |
| 6 | 0x709dba | 0x709dc9 | 1 | 2 |
| 7 | 0x709dcf | 0x709dde | 3 | 2 |
| 8 | 0x709de0 | 0x709def | 1 | 2 |
| 9 | 0x709df1 | 0x709e00 | 1 | 2 |
| 10 | 0x709e06 | 0x709e15 | 3 | 2 |
| 11 | 0x709e17 | 0x709e26 | 1 | 2 |
| 12 | 0x709e28 | 0x709e37 | 1 | 2 |
| 13 | 0x709e3d | 0x709e4c | 3 | 2 |
| 14 | 0x709e4e | 0x709e5d | 1 | 2 |
| 15 | 0x709e5f | 0x709e6e | 1 | 2 |
| 16 | 0x709e74 | 0x709f0d | 3 | 2 |
| 17 | 0x709ff6 | 0x70a011 | 1 | 1 |
| 18 | 0x709f13 | 0x709f2c | 1 | 2 |
| 19 | 0x709f32 | 0x709f40 | 1 | 1 |
| 20 | 0x709f2e | 0x709f30 | 1 | 1 |
| 21 | 0x709f45 | 0x709f77 | 2 | 2 |
| 22 | 0x709f7d | 0x709f8b | 1 | 1 |
| 23 | 0x709f79 | 0x709f7b | 1 | 1 |
| 24 | 0x709f90 | 0x709fc2 | 2 | 2 |
| 25 | 0x709fc8 | 0x709fd6 | 1 | 1 |
| 26 | 0x709fc4 | 0x709fc6 | 1 | 1 |
| 27 | 0x709fdb | 0x709ff4 | 2 | 1 |
| 28 | 0x70a014 | 0x70a029 | 2 | 1 |
| 29 | 0x70a02e | 0x70a034 | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 4 |
| `fStack_1c` | local | 4 |
| `fStack_28` | local | 8 |
| `fStack_2c` | local | 4 |
| `fStack_30` | local | 4 |
| `fStack_34` | local | 6 |
| `fStack_38` | local | 4 |
| `fStack_3c` | local | 4 |
| `fStack_4` | local | 4 |
| `fStack_40` | local | 4 |
| `fStack_44` | local | 4 |
| `fStack_48` | local | 4 |
| `fStack_4c` | local | 11 |
| `fStack_50` | local | 11 |
| `fStack_54` | local | 11 |
| `in_EAX` | local | 1 |
| `puStack_58` | local | 11 |
| `puStack_5c` | local | 15 |
| `puVar2` | local | 1 |
| `uStack_14` | local | 4 |
| `uStack_18` | local | 4 |
| `uStack_20` | local | 4 |
| `uStack_24` | local | 4 |
| `uStack_8` | local | 4 |
| `uStack_c` | local | 4 |
| `uVar1` | local | 1 |
| `uVar3` | local | 12 |
| `uVar4` | local | 1 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7edd90, 8) |
| call_arg | callee: (ram, 0x7edd90, 8) |
| call_arg | callee: (ram, 0x708290, 8) |
| global_write | addr: (stack, 0xffffffffffffffa4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0xffffffffffffffa8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00709cf0["FUN_00709cf0"]
    FUN_0070a040_caller["FUN_0070a040"]
    FUN_0070a040_caller --> FUN_00709cf0
    FUN_007edd90_callee["FUN_007edd90"]
    FUN_00709cf0 -->|"call"| FUN_007edd90_callee
    FUN_007edd90_callee["FUN_007edd90"]
    FUN_00709cf0 -->|"call"| FUN_007edd90_callee
    FUN_00708290_callee["FUN_00708290"]
    FUN_00709cf0 -->|"call"| FUN_00708290_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00709cf0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00709cf0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00709cf0 -->|"call"| FUN_00821b40_callee
    FUN_007077a0_callee["FUN_007077a0"]
    FUN_00709cf0 -->|"call"| FUN_007077a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0070a040` | `—` | `0x70a040` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007edd90` | `—` | `0x7edd90` | `0x709d02` | No | No |  |
| `FUN_007edd90` | `—` | `0x7edd90` | `0x709d59` | No | No |  |
| `FUN_00708290` | `—` | `0x708290` | `0x709e82` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x709f40` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x709f8b` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x709fd6` | No | No |  |
| `FUN_007077a0` | `—` | `0x7077a0` | `0x70a029` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x70a437` | FUN_0070a040 | — | UNCONDITIONAL_CALL | Yes | Yes |
