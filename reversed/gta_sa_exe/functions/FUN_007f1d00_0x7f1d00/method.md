# Function: `FUN_007f1d00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f1d00` |
| **Signature** | `undefined FUN_007f1d00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x7f1d00\n0x7f1e47"]
    BB1["Block 1\n0x7f1faf\n0x7f1fbc"]
    BB2["Block 2\n0x7f1fc1\n0x7f1fc1"]
    BB3["Block 3\n0x7f1fc1\n0x7f1fc1"]
    BB4["Block 4\n0x7f1fc3\n0x7f1fcc"]
    BB5["Block 5\n0x7f1e4d\n0x7f1e4e"]
    BB6["Block 6\n0x7f1f08\n0x7f1f53"]
    BB7["Block 7\n0x7f1f55\n0x7f1f62"]
    BB8["Block 8\n0x7f1f64\n0x7f1f64"]
    BB9["Block 9\n0x7f1f64\n0x7f1f64"]
    BB10["Block 10\n0x7f1f66\n0x7f1f6c"]
    BB11["Block 11\n0x7f1f71\n0x7f1f71"]
    BB12["Block 12\n0x7f1f71\n0x7f1f71"]
    BB13["Block 13\n0x7f1f73\n0x7f1f7c"]
    BB14["Block 14\n0x7f1f7d\n0x7f1f82"]
    BB15["Block 15\n0x7f1e54\n0x7f1e55"]
    BB16["Block 16\n0x7f1e57\n0x7f1e8a"]
    BB17["Block 17\n0x7f1e8b\n0x7f1eac"]
    BB18["Block 18\n0x7f1eae\n0x7f1ebb"]
    BB19["Block 19\n0x7f1ebd\n0x7f1ebd"]
    BB20["Block 20\n0x7f1ebd\n0x7f1ebd"]
    BB21["Block 21\n0x7f1ebf\n0x7f1ec5"]
    BB22["Block 22\n0x7f1eca\n0x7f1eca"]
    BB23["Block 23\n0x7f1eca\n0x7f1eca"]
    BB24["Block 24\n0x7f1ecc\n0x7f1ed5"]
    BB25["Block 25\n0x7f1ed6\n0x7f1f06"]
    BB26["Block 26\n0x7f1f83\n0x7f1f9c"]
    BB27["Block 27\n0x7f1fa1\n0x7f1fa1"]
    BB28["Block 28\n0x7f1fa1\n0x7f1fa1"]
    BB29["Block 29\n0x7f1fa3\n0x7f1fae"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB9
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB12
    BB14 -->|"fallthrough"| BB26
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB25
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB20
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB23
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f1d00 | 0x7f1e47 | 0 | 2 |
| 1 | 0x7f1faf | 0x7f1fbc | 1 | 1 |
| 2 | 0x7f1fc1 | 0x7f1fc1 | 2 | 2 |
| 3 | 0x7f1fc1 | 0x7f1fc1 | 1 | 1 |
| 4 | 0x7f1fc3 | 0x7f1fcc | 1 | 0 |
| 5 | 0x7f1e4d | 0x7f1e4e | 1 | 2 |
| 6 | 0x7f1f08 | 0x7f1f53 | 1 | 2 |
| 7 | 0x7f1f55 | 0x7f1f62 | 1 | 1 |
| 8 | 0x7f1f64 | 0x7f1f64 | 2 | 2 |
| 9 | 0x7f1f64 | 0x7f1f64 | 1 | 1 |
| 10 | 0x7f1f66 | 0x7f1f6c | 1 | 1 |
| 11 | 0x7f1f71 | 0x7f1f71 | 2 | 2 |
| 12 | 0x7f1f71 | 0x7f1f71 | 1 | 1 |
| 13 | 0x7f1f73 | 0x7f1f7c | 1 | 0 |
| 14 | 0x7f1f7d | 0x7f1f82 | 1 | 1 |
| 15 | 0x7f1e54 | 0x7f1e55 | 1 | 2 |
| 16 | 0x7f1e57 | 0x7f1e8a | 1 | 0 |
| 17 | 0x7f1e8b | 0x7f1eac | 1 | 2 |
| 18 | 0x7f1eae | 0x7f1ebb | 1 | 1 |
| 19 | 0x7f1ebd | 0x7f1ebd | 2 | 2 |
| 20 | 0x7f1ebd | 0x7f1ebd | 1 | 1 |
| 21 | 0x7f1ebf | 0x7f1ec5 | 1 | 1 |
| 22 | 0x7f1eca | 0x7f1eca | 2 | 2 |
| 23 | 0x7f1eca | 0x7f1eca | 1 | 1 |
| 24 | 0x7f1ecc | 0x7f1ed5 | 1 | 0 |
| 25 | 0x7f1ed6 | 0x7f1f06 | 1 | 1 |
| 26 | 0x7f1f83 | 0x7f1f9c | 2 | 1 |
| 27 | 0x7f1fa1 | 0x7f1fa1 | 2 | 2 |
| 28 | 0x7f1fa1 | 0x7f1fa1 | 1 | 1 |
| 29 | 0x7f1fa3 | 0x7f1fae | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_80` | local | 4 |
| `fStack_58` | local | 4 |
| `fStack_5c` | local | 4 |
| `fStack_60` | local | 4 |
| `fStack_68` | local | 4 |
| `fStack_6c` | local | 4 |
| `fStack_84` | local | 4 |
| `fStack_8c` | local | 4 |
| `fStack_90` | local | 4 |
| `fStack_98` | local | 4 |
| `fStack_a0` | local | 5 |
| `fStack_a4` | local | 5 |
| `fVar3` | local | 4 |
| `iVar1` | local | 18 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `pfVar2` | local | 21 |
| `pfVar4` | local | 21 |
| `uStack_34` | local | 1 |
| `uStack_48` | local | 4 |
| `uStack_4c` | local | 4 |
| `uStack_50` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_1 | float * |
| parameter | param_4 | float |
| parameter | param_3 | float |
| parameter | param_5 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f1d00["FUN_007f1d00"]
    FUN_007f1fd0_caller["FUN_007f1fd0"]
    FUN_007f1fd0_caller --> FUN_007f1d00
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007f1d00 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007f1d00 -->|"call"| FUN_00808820_callee
    None_callee[""]
    FUN_007f1d00 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007f1fd0` | `—` | `0x7f1fd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7f1e69` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7f1e77` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f1f88` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f205c` | FUN_007f1fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
