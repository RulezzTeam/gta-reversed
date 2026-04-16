# Function: `FUN_00619d60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x619d60` |
| **Signature** | `undefined FUN_00619d60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x619d60\n0x619d82"]
    BB1["Block 1\n0x619d88\n0x619daa"]
    BB2["Block 2\n0x619db0\n0x619dc3"]
    BB3["Block 3\n0x619dc3\n0x619dc3"]
    BB4["Block 4\n0x619dd0\n0x619df2"]
    BB5["Block 5\n0x619df2\n0x619df2"]
    BB6["Block 6\n0x619df4\n0x619e02"]
    BB7["Block 7\n0x619e04\n0x619e08"]
    BB8["Block 8\n0x619e09\n0x619e0f"]
    BB9["Block 9\n0x619e11\n0x619e5b"]
    BB10["Block 10\n0x619e61\n0x619e61"]
    BB11["Block 11\n0x619e63\n0x619e84"]
    BB12["Block 12\n0x619e87\n0x619e97"]
    BB13["Block 13\n0x619f5e\n0x619f77"]
    BB14["Block 14\n0x619e9d\n0x619ef2"]
    BB15["Block 15\n0x619f78\n0x619f83"]
    BB16["Block 16\n0x619ef8\n0x619f21"]
    BB17["Block 17\n0x619f26\n0x619f39"]
    BB18["Block 18\n0x619f3f\n0x619f43"]
    BB19["Block 19\n0x619f46\n0x619f5d"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB19
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB18
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB5
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB3
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x619d60 | 0x619d82 | 0 | 2 |
| 1 | 0x619d88 | 0x619daa | 1 | 2 |
| 2 | 0x619db0 | 0x619dc3 | 1 | 1 |
| 3 | 0x619dc3 | 0x619dc3 | 2 | 2 |
| 4 | 0x619dd0 | 0x619df2 | 1 | 1 |
| 5 | 0x619df2 | 0x619df2 | 2 | 2 |
| 6 | 0x619df4 | 0x619e02 | 1 | 2 |
| 7 | 0x619e04 | 0x619e08 | 1 | 1 |
| 8 | 0x619e09 | 0x619e0f | 2 | 1 |
| 9 | 0x619e11 | 0x619e5b | 1 | 2 |
| 10 | 0x619e61 | 0x619e61 | 1 | 2 |
| 11 | 0x619e63 | 0x619e84 | 1 | 1 |
| 12 | 0x619e87 | 0x619e97 | 2 | 2 |
| 13 | 0x619f5e | 0x619f77 | 1 | 0 |
| 14 | 0x619e9d | 0x619ef2 | 1 | 2 |
| 15 | 0x619f78 | 0x619f83 | 1 | 0 |
| 16 | 0x619ef8 | 0x619f21 | 1 | 1 |
| 17 | 0x619f26 | 0x619f39 | 2 | 1 |
| 18 | 0x619f3f | 0x619f43 | 1 | 1 |
| 19 | 0x619f46 | 0x619f5d | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |
| `abStack_400` | local | 23 |
| `bVar2` | local | 3 |
| `iVar3` | local | 1 |
| `iVar5` | local | 1 |
| `iVar6` | local | 7 |
| `pbVar1` | local | 1 |
| `pbVar7` | local | 3 |
| `pbVar8` | local | 4 |
| `uStack_444` | local | 20 |
| `uStack_448` | local | 20 |
| `uStack_44c` | local | 20 |
| `uStack_450` | local | 20 |
| `uStack_454` | local | 20 |
| `uStack_458` | local | 20 |
| `uStack_45c` | local | 20 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6198c0, 8) |
| call_arg | callee: (ram, 0x804130, 8) |
| call_arg | callee: (ram, 0x745470, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7454e0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8228b5, 8) |
| global_write | addr: (unique, 0x10000165, 4) |
| global_write | addr: (unique, 0x10000165, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x72f420, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x72f420, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x619b00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00619d60["FUN_00619d60"]
    FUN_00619fa0_caller["FUN_00619fa0"]
    FUN_00619fa0_caller --> FUN_00619d60
    FUN_006198c0_callee["FUN_006198c0"]
    FUN_00619d60 -->|"call"| FUN_006198c0_callee
    FUN_00804130_callee["FUN_00804130"]
    FUN_00619d60 -->|"call"| FUN_00804130_callee
    FUN_00745470_callee["FUN_00745470"]
    FUN_00619d60 -->|"call"| FUN_00745470_callee
    None_callee[""]
    FUN_00619d60 --->|"indirect"| None_callee
    FUN_007454e0_callee["FUN_007454e0"]
    FUN_00619d60 -->|"call"| FUN_007454e0_callee
    None_callee[""]
    FUN_00619d60 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00619d60 --->|"indirect"| None_callee
    _isprint_callee["_isprint"]
    FUN_00619d60 -->|"call"| _isprint_callee
    None_callee[""]
    FUN_00619d60 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00619d60 --->|"indirect"| None_callee
    FUN_0072f420_callee["FUN_0072f420"]
    FUN_00619d60 -->|"call"| FUN_0072f420_callee
    None_callee[""]
    FUN_00619d60 --->|"indirect"| None_callee
    FUN_0072f420_callee["FUN_0072f420"]
    FUN_00619d60 -->|"call"| FUN_0072f420_callee
    None_callee[""]
    FUN_00619d60 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00619d60 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00619d60 --->|"indirect"| None_callee
    FUN_00619b00_callee["FUN_00619b00"]
    FUN_00619d60 -->|"call"| FUN_00619b00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00619fa0` | `—` | `0x619fa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006198c0` | `—` | `0x6198c0` | `0x619d6a` | No | No |  |
| `FUN_00804130` | `—` | `0x804130` | `0x619d79` | No | No |  |
| `FUN_00745470` | `—` | `0x745470` | `0x619d8d` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x619d9a` | Yes | No |  |
| `FUN_007454e0` | `—` | `0x7454e0` | `0x619da0` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x619dbb` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x619ddb` | Yes | No |  |
| `_isprint` | `—` | `0x8228b5` | `0x619df8` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x619e4f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x619e7e` | Yes | No |  |
| `FUN_0072f420` | `—` | `0x72f420` | `0x619e8b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x619eda` | Yes | No |  |
| `FUN_0072f420` | `—` | `0x72f420` | `0x619ee5` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x619f03` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x619f31` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x619f40` | Yes | No |  |
| `FUN_00619b00` | `—` | `0x619b00` | `0x619f63` | No | No |  |
| `FUN_00619b00` | `—` | `0x619b00` | `0x619f7d` | No | No |  |
| `_free` | `—` | `0x72f430` | `0x619f83` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61a092` | FUN_00619fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
