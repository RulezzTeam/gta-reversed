# Function: `FUN_00433ba0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x433ba0` |
| **Signature** | `undefined FUN_00433ba0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x433ba0\n0x433bd2"]
    BB1["Block 1\n0x433bd8\n0x433bea"]
    BB2["Block 2\n0x433e62\n0x433e81"]
    BB3["Block 3\n0x433bf0\n0x433c2a"]
    BB4["Block 4\n0x433ca4\n0x433cb5"]
    BB5["Block 5\n0x433c2c\n0x433ca2"]
    BB6["Block 6\n0x433cb8\n0x433cf0"]
    BB7["Block 7\n0x433cf2\n0x433cf2"]
    BB8["Block 8\n0x433cf7\n0x433d02"]
    BB9["Block 9\n0x433d09\n0x433d09"]
    BB10["Block 10\n0x433d04\n0x433d07"]
    BB11["Block 11\n0x433d0c\n0x433d31"]
    BB12["Block 12\n0x433d5e\n0x433d69"]
    BB13["Block 13\n0x433d6f\n0x433d92"]
    BB14["Block 14\n0x433d94\n0x433dac"]
    BB15["Block 15\n0x433dbc\n0x433dbc"]
    BB16["Block 16\n0x433dae\n0x433dba"]
    BB17["Block 17\n0x433dbe\n0x433dda"]
    BB18["Block 18\n0x433ddf\n0x433dea"]
    BB19["Block 19\n0x433df0\n0x433df3"]
    BB20["Block 20\n0x433df5\n0x433e0b"]
    BB21["Block 21\n0x433e2a\n0x433e2a"]
    BB22["Block 22\n0x433e0d\n0x433e28"]
    BB23["Block 23\n0x433e2c\n0x433e44"]
    BB24["Block 24\n0x433e49\n0x433e4d"]
    BB25["Block 25\n0x433e4f\n0x433e61"]
    BB26["Block 26\n0x433d33\n0x433d3e"]
    BB27["Block 27\n0x433e87\n0x433e99"]
    BB28["Block 28\n0x433d44\n0x433d5d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB27
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB26
    BB12 -->|"branch false"| BB27
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB19
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x433ba0 | 0x433bd2 | 0 | 2 |
| 1 | 0x433bd8 | 0x433bea | 1 | 2 |
| 2 | 0x433e62 | 0x433e81 | 2 | 1 |
| 3 | 0x433bf0 | 0x433c2a | 1 | 2 |
| 4 | 0x433ca4 | 0x433cb5 | 1 | 1 |
| 5 | 0x433c2c | 0x433ca2 | 1 | 1 |
| 6 | 0x433cb8 | 0x433cf0 | 2 | 2 |
| 7 | 0x433cf2 | 0x433cf2 | 1 | 1 |
| 8 | 0x433cf7 | 0x433d02 | 2 | 2 |
| 9 | 0x433d09 | 0x433d09 | 1 | 1 |
| 10 | 0x433d04 | 0x433d07 | 1 | 1 |
| 11 | 0x433d0c | 0x433d31 | 2 | 2 |
| 12 | 0x433d5e | 0x433d69 | 1 | 2 |
| 13 | 0x433d6f | 0x433d92 | 1 | 2 |
| 14 | 0x433d94 | 0x433dac | 1 | 2 |
| 15 | 0x433dbc | 0x433dbc | 1 | 1 |
| 16 | 0x433dae | 0x433dba | 1 | 1 |
| 17 | 0x433dbe | 0x433dda | 2 | 1 |
| 18 | 0x433ddf | 0x433dea | 2 | 1 |
| 19 | 0x433df0 | 0x433df3 | 2 | 2 |
| 20 | 0x433df5 | 0x433e0b | 1 | 2 |
| 21 | 0x433e2a | 0x433e2a | 1 | 1 |
| 22 | 0x433e0d | 0x433e28 | 1 | 1 |
| 23 | 0x433e2c | 0x433e44 | 2 | 1 |
| 24 | 0x433e49 | 0x433e4d | 2 | 2 |
| 25 | 0x433e4f | 0x433e61 | 1 | 0 |
| 26 | 0x433d33 | 0x433d3e | 1 | 2 |
| 27 | 0x433e87 | 0x433e99 | 3 | 0 |
| 28 | 0x433d44 | 0x433d5d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 3 |
| `fStack_10` | local | 16 |
| `fStack_14` | local | 16 |
| `fStack_18` | local | 16 |
| `fStack_1c` | local | 18 |
| `fStack_20` | local | 18 |
| `fStack_24` | local | 18 |
| `fVar1` | local | 1 |
| `iVar5` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `pfVar3` | local | 6 |
| `pfVar4` | local | 1 |
| `piVar8` | local | 3 |
| `puStack_8` | local | 19 |
| `puVar7` | local | 3 |
| `pvStack_c` | local | 20 |
| `uStack_4` | local | 21 |
| `uVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | undefined4 |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 * |
| parameter | param_3 | undefined4 * |
| parameter | param_4 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x433280, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x421150, 8) |
| call_arg | callee: (ram, 0x681af0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000265, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x681af0, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00433ba0["FUN_00433ba0"]
    FUN_00436a90_caller["FUN_00436a90"]
    FUN_00436a90_caller --> FUN_00433ba0
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_00433ba0 -->|"call"| FUN_00420a10_callee
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_00433ba0 -->|"call"| FUN_00420a10_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00433ba0 -->|"call"| FUN_0059c910_callee
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_00433ba0 -->|"call"| FUN_00420a10_callee
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_00433ba0 -->|"call"| FUN_00420a10_callee
    FUN_00433280_callee["FUN_00433280"]
    FUN_00433ba0 -->|"call"| FUN_00433280_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00433ba0 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_015667c0_callee["thunk_FUN_015667c0"]
    FUN_00433ba0 -->|"call"| thunk_FUN_015667c0_callee
    FUN_00681af0_callee["FUN_00681af0"]
    FUN_00433ba0 -->|"call"| FUN_00681af0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00433ba0 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_00433ba0 -->|"call"| FUN_0061a3b0_callee
    FUN_00681af0_callee["FUN_00681af0"]
    FUN_00433ba0 -->|"call"| FUN_00681af0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00436a90` | `—` | `0x436a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00420a10` | `—` | `0x420a10` | `0x433c31` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x433c3f` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x433c65` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x433c71` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x433cab` | No | No |  |
| `FUN_00433280` | `—` | `0x433280` | `0x433cdd` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x433d96` | No | No |  |
| `thunk_FUN_015667c0` | `—` | `0x421150` | `0x433db5` | No | Yes | FUN_015667c0 |
| `FUN_00681af0` | `—` | `0x681af0` | `0x433dda` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x433df7` | No | No |  |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x433e0f` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x433e44` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43798e` | FUN_00436a90 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00433ba0 | — | READ | Yes | Yes |
