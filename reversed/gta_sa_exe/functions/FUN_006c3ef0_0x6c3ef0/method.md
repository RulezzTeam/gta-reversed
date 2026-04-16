# Function: `FUN_006c3ef0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c3ef0` |
| **Signature** | `undefined FUN_006c3ef0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x6c3ef0\n0x6c3f02"]
    BB1["Block 1\n0x6c3f09\n0x6c3f09"]
    BB2["Block 2\n0x6c3f04\n0x6c3f07"]
    BB3["Block 3\n0x6c3f0c\n0x6c3f34"]
    BB4["Block 4\n0x6c3f3a\n0x6c3f5c"]
    BB5["Block 5\n0x6c40d1\n0x6c40d4"]
    BB6["Block 6\n0x6c3f62\n0x6c3f70"]
    BB7["Block 7\n0x6c3f77\n0x6c3f77"]
    BB8["Block 8\n0x6c3f72\n0x6c3f75"]
    BB9["Block 9\n0x6c3f7a\n0x6c3faa"]
    BB10["Block 10\n0x6c3fb8\n0x6c3fc9"]
    BB11["Block 11\n0x6c3fcb\n0x6c3fd1"]
    BB12["Block 12\n0x6c3fac\n0x6c3fb6"]
    BB13["Block 13\n0x6c3fd7\n0x6c401a"]
    BB14["Block 14\n0x6c4020\n0x6c4031"]
    BB15["Block 15\n0x6c4037\n0x6c404c"]
    BB16["Block 16\n0x6c4053\n0x6c4053"]
    BB17["Block 17\n0x6c404e\n0x6c4051"]
    BB18["Block 18\n0x6c4056\n0x6c40cf"]
    BB19["Block 19\n0x6c40d9\n0x6c40fe"]
    BB20["Block 20\n0x6c410e\n0x6c4119"]
    BB21["Block 21\n0x6c4102\n0x6c410b"]
    BB22["Block 22\n0x6c411b\n0x6c4124"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB22
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB19
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c3ef0 | 0x6c3f02 | 0 | 2 |
| 1 | 0x6c3f09 | 0x6c3f09 | 1 | 1 |
| 2 | 0x6c3f04 | 0x6c3f07 | 1 | 1 |
| 3 | 0x6c3f0c | 0x6c3f34 | 2 | 2 |
| 4 | 0x6c3f3a | 0x6c3f5c | 1 | 2 |
| 5 | 0x6c40d1 | 0x6c40d4 | 1 | 1 |
| 6 | 0x6c3f62 | 0x6c3f70 | 1 | 2 |
| 7 | 0x6c3f77 | 0x6c3f77 | 1 | 1 |
| 8 | 0x6c3f72 | 0x6c3f75 | 1 | 1 |
| 9 | 0x6c3f7a | 0x6c3faa | 2 | 2 |
| 10 | 0x6c3fb8 | 0x6c3fc9 | 1 | 2 |
| 11 | 0x6c3fcb | 0x6c3fd1 | 1 | 1 |
| 12 | 0x6c3fac | 0x6c3fb6 | 1 | 1 |
| 13 | 0x6c3fd7 | 0x6c401a | 3 | 2 |
| 14 | 0x6c4020 | 0x6c4031 | 1 | 2 |
| 15 | 0x6c4037 | 0x6c404c | 1 | 2 |
| 16 | 0x6c4053 | 0x6c4053 | 1 | 1 |
| 17 | 0x6c404e | 0x6c4051 | 1 | 1 |
| 18 | 0x6c4056 | 0x6c40cf | 2 | 1 |
| 19 | 0x6c40d9 | 0x6c40fe | 4 | 2 |
| 20 | 0x6c410e | 0x6c4119 | 1 | 2 |
| 21 | 0x6c4102 | 0x6c410b | 2 | 0 |
| 22 | 0x6c411b | 0x6c4124 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
| `iVar4` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pfVar5` | local | 2 |
| `puVar2` | local | 3 |
| `uVar3` | local | 5 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6eb690, 8) |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| call_arg | callee: (ram, 0x6c2b90, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x41ccb0, 8) |
| call_arg | callee: (ram, 0x6c34e0, 8) |
| call_arg | callee: (ram, 0x6c3b00, 8) |
| call_arg | callee: (ram, 0x6c2750, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006c3ef0["FUN_006c3ef0"]
    FUN_006b5fb0_caller["FUN_006b5fb0"]
    FUN_006b5fb0_caller --> FUN_006c3ef0
    FUN_006a8c00_caller["FUN_006a8c00"]
    FUN_006a8c00_caller --> FUN_006c3ef0
    FUN_005e1fa0_caller["FUN_005e1fa0"]
    FUN_005e1fa0_caller --> FUN_006c3ef0
    FUN_006eb690_callee["FUN_006eb690"]
    FUN_006c3ef0 -->|"call"| FUN_006eb690_callee
    FUN_0059bbc0_callee["FUN_0059bbc0"]
    FUN_006c3ef0 -->|"call"| FUN_0059bbc0_callee
    FUN_006c2b90_callee["FUN_006c2b90"]
    FUN_006c3ef0 -->|"call"| FUN_006c2b90_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_006c3ef0 -->|"call"| FUN_00535300_callee
    FUN_0041ccb0_callee["FUN_0041ccb0"]
    FUN_006c3ef0 -->|"call"| FUN_0041ccb0_callee
    thunk_FUN_00401c83_callee["thunk_FUN_00401c83"]
    FUN_006c3ef0 -->|"call"| thunk_FUN_00401c83_callee
    FUN_006c3b00_callee["FUN_006c3b00"]
    FUN_006c3ef0 -->|"call"| FUN_006c3b00_callee
    FUN_006c2750_callee["FUN_006c2750"]
    FUN_006c3ef0 -->|"call"| FUN_006c2750_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b5fb0` | `—` | `0x6b5fb0` |
| `FUN_006a8c00` | `—` | `0x6a8c00` |
| `FUN_005e1fa0` | `—` | `0x5e1fa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006eb690` | `—` | `0x6eb690` | `0x6c3f2a` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x6c3f41` | No | No |  |
| `FUN_006c2b90` | `—` | `0x6c2b90` | `0x6c3f4e` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x6c3f64` | No | No |  |
| `FUN_0041ccb0` | `—` | `0x41ccb0` | `0x6c4067` | No | No |  |
| `thunk_FUN_00401c83` | `—` | `0x6c34e0` | `0x6c40ca` | No | Yes | FUN_00401c83 |
| `FUN_006c3b00` | `—` | `0x6c3b00` | `0x6c40d4` | No | No |  |
| `FUN_006c2750` | `—` | `0x6c2750` | `0x6c40e6` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e2009` | FUN_005e1fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5fe8` | FUN_006b5fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a8c52` | FUN_006a8c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a2519` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9cb7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
