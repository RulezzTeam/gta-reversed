# Function: `FUN_0074c310`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74c310` |
| **Signature** | `undefined FUN_0074c310(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x74c310\n0x74c324"]
    BB1["Block 1\n0x74c32d\n0x74c33c"]
    BB2["Block 2\n0x74c33e\n0x74c33e"]
    BB3["Block 3\n0x74c326\n0x74c32b"]
    BB4["Block 4\n0x74c340\n0x74c359"]
    BB5["Block 5\n0x74c485\n0x74c496"]
    BB6["Block 6\n0x74c49c\n0x74c4ca"]
    BB7["Block 7\n0x74c35f\n0x74c370"]
    BB8["Block 8\n0x74c372\n0x74c3a0"]
    BB9["Block 9\n0x74c3a1\n0x74c3c5"]
    BB10["Block 10\n0x74c3c5\n0x74c3c5"]
    BB11["Block 11\n0x74c3c9\n0x74c3d0"]
    BB12["Block 12\n0x74c3d4\n0x74c3f5"]
    BB13["Block 13\n0x74c3f7\n0x74c3f7"]
    BB14["Block 14\n0x74c3f9\n0x74c40e"]
    BB15["Block 15\n0x74c410\n0x74c413"]
    BB16["Block 16\n0x74c415\n0x74c427"]
    BB17["Block 17\n0x74c429\n0x74c432"]
    BB18["Block 18\n0x74c435\n0x74c43e"]
    BB19["Block 19\n0x74c444\n0x74c44d"]
    BB20["Block 20\n0x74c44f\n0x74c458"]
    BB21["Block 21\n0x74c45b\n0x74c476"]
    BB22["Block 22\n0x74c478\n0x74c484"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB10
    BB12 -->|"branch false"| BB19
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB14
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74c310 | 0x74c324 | 0 | 2 |
| 1 | 0x74c32d | 0x74c33c | 1 | 2 |
| 2 | 0x74c33e | 0x74c33e | 1 | 1 |
| 3 | 0x74c326 | 0x74c32b | 1 | 1 |
| 4 | 0x74c340 | 0x74c359 | 3 | 2 |
| 5 | 0x74c485 | 0x74c496 | 1 | 2 |
| 6 | 0x74c49c | 0x74c4ca | 1 | 0 |
| 7 | 0x74c35f | 0x74c370 | 1 | 2 |
| 8 | 0x74c372 | 0x74c3a0 | 1 | 0 |
| 9 | 0x74c3a1 | 0x74c3c5 | 1 | 1 |
| 10 | 0x74c3c5 | 0x74c3c5 | 2 | 2 |
| 11 | 0x74c3c9 | 0x74c3d0 | 1 | 1 |
| 12 | 0x74c3d4 | 0x74c3f5 | 2 | 2 |
| 13 | 0x74c3f7 | 0x74c3f7 | 1 | 1 |
| 14 | 0x74c3f9 | 0x74c40e | 2 | 2 |
| 15 | 0x74c410 | 0x74c413 | 1 | 2 |
| 16 | 0x74c415 | 0x74c427 | 1 | 2 |
| 17 | 0x74c429 | 0x74c432 | 1 | 1 |
| 18 | 0x74c435 | 0x74c43e | 4 | 2 |
| 19 | 0x74c444 | 0x74c44d | 2 | 2 |
| 20 | 0x74c44f | 0x74c458 | 1 | 1 |
| 21 | 0x74c45b | 0x74c476 | 2 | 2 |
| 22 | 0x74c478 | 0x74c484 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 9 |
| `iVar2` | local | 2 |
| `iVar6` | local | 14 |
| `iVar7` | local | 8 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar3` | local | 1 |
| `puVar4` | local | 3 |
| `puVar5` | local | 3 |
| `uStack_4` | local | 4 |
| `uStack_8` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x10000118, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0074c310["FUN_0074c310"]
    FUN_0074ca90_caller["FUN_0074ca90"]
    FUN_0074ca90_caller --> FUN_0074c310
    FUN_0074d190_caller["FUN_0074d190"]
    FUN_0074d190_caller --> FUN_0074c310
    None_callee[""]
    FUN_0074c310 --->|"indirect"| None_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_0074c310 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_0074c310 -->|"call"| FUN_00808820_callee
    None_callee[""]
    FUN_0074c310 --->|"indirect"| None_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_0074c310 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_0074c310 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0074ca90` | `—` | `0x74ca90` |
| `FUN_0074d190` | `—` | `0x74d190` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74c365` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x74c380` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x74c38e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74c48b` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x74c4aa` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x74c4b8` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74cc23` | FUN_0074ca90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d252` | FUN_0074d190 | — | UNCONDITIONAL_CALL | Yes | Yes |
