# Function: `FUN_004513f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4513f0` |
| **Signature** | `undefined FUN_004513f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x4513f0\n0x45141d"]
    BB1["Block 1\n0x451420\n0x451424"]
    BB2["Block 2\n0x45142a\n0x451432"]
    BB3["Block 3\n0x451440\n0x45145b"]
    BB4["Block 4\n0x451461\n0x45146a"]
    BB5["Block 5\n0x451470\n0x45148b"]
    BB6["Block 6\n0x451491\n0x45149a"]
    BB7["Block 7\n0x4514a0\n0x4514bb"]
    BB8["Block 8\n0x4514bd\n0x4514c6"]
    BB9["Block 9\n0x4514c8\n0x4514d1"]
    BB10["Block 10\n0x4514d3\n0x4514d5"]
    BB11["Block 11\n0x4514d7\n0x4514fb"]
    BB12["Block 12\n0x4514fd\n0x451503"]
    BB13["Block 13\n0x451505\n0x451521"]
    BB14["Block 14\n0x451526\n0x45152b"]
    BB15["Block 15\n0x45152f\n0x45153b"]
    BB16["Block 16\n0x451545\n0x451555"]
    BB17["Block 17\n0x45155b\n0x45156b"]
    BB18["Block 18\n0x45156d\n0x45156d"]
    BB19["Block 19\n0x451573\n0x451575"]
    BB20["Block 20\n0x451577\n0x451589"]
    BB21["Block 21\n0x45158c\n0x451598"]
    BB22["Block 22\n0x45159a\n0x4515ac"]
    BB23["Block 23\n0x4515af\n0x4515c9"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB3
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB1
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4513f0 | 0x45141d | 0 | 1 |
| 1 | 0x451420 | 0x451424 | 2 | 2 |
| 2 | 0x45142a | 0x451432 | 1 | 2 |
| 3 | 0x451440 | 0x45145b | 2 | 2 |
| 4 | 0x451461 | 0x45146a | 1 | 2 |
| 5 | 0x451470 | 0x45148b | 1 | 2 |
| 6 | 0x451491 | 0x45149a | 1 | 2 |
| 7 | 0x4514a0 | 0x4514bb | 1 | 2 |
| 8 | 0x4514bd | 0x4514c6 | 1 | 2 |
| 9 | 0x4514c8 | 0x4514d1 | 1 | 2 |
| 10 | 0x4514d3 | 0x4514d5 | 1 | 2 |
| 11 | 0x4514d7 | 0x4514fb | 1 | 1 |
| 12 | 0x4514fd | 0x451503 | 2 | 2 |
| 13 | 0x451505 | 0x451521 | 1 | 1 |
| 14 | 0x451526 | 0x45152b | 2 | 1 |
| 15 | 0x45152f | 0x45153b | 8 | 2 |
| 16 | 0x451545 | 0x451555 | 3 | 2 |
| 17 | 0x45155b | 0x45156b | 1 | 2 |
| 18 | 0x45156d | 0x45156d | 1 | 1 |
| 19 | 0x451573 | 0x451575 | 2 | 2 |
| 20 | 0x451577 | 0x451589 | 1 | 0 |
| 21 | 0x45158c | 0x451598 | 1 | 2 |
| 22 | 0x45159a | 0x4515ac | 1 | 0 |
| 23 | 0x4515af | 0x4515c9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 7 |
| `bVar3` | local | 7 |
| `fVar1` | local | 3 |
| `iStack_38` | local | 3 |
| `iStack_40` | local | 3 |
| `iStack_44` | local | 10 |
| `iVar6` | local | 12 |
| `iVar7` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `piVar5` | local | 3 |
| `puVar4` | local | 2 |
| `uStack_1c` | local | 7 |
| `uStack_20` | local | 7 |
| `uStack_24` | local | 7 |
| `uStack_28` | local | 7 |
| `uStack_2c` | local | 7 |
| `uStack_30` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | float |
| parameter | param_4 | float |
| parameter | param_7 | float |
| parameter | param_6 | float |
| parameter | param_1 | undefined4 * |
| parameter | param_3 | float |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x420a10, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004513f0["FUN_004513f0"]
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_004513f0 -->|"call"| FUN_00420a10_callee
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_004513f0 -->|"call"| FUN_00420a10_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00420a10` | `—` | `0x420a10` | `0x4514de` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x45150c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47376d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
