# Function: `FUN_00780d04`

| Property | Value |
| -------- | ----- |
| **Address** | `0x780d04` |
| **Signature** | `undefined FUN_00780d04(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x780d04\n0x780d12"]
    BB1["Block 1\n0x780d15\n0x780d1a"]
    BB2["Block 2\n0x780d1c\n0x780d31"]
    BB3["Block 3\n0x780de1\n0x780df0"]
    BB4["Block 4\n0x780df2\n0x780dfa"]
    BB5["Block 5\n0x780dfc\n0x780e08"]
    BB6["Block 6\n0x780d37\n0x780d5a"]
    BB7["Block 7\n0x780d5c\n0x780d5c"]
    BB8["Block 8\n0x780d5f\n0x780d79"]
    BB9["Block 9\n0x780d85\n0x780d99"]
    BB10["Block 10\n0x780d9b\n0x780d9b"]
    BB11["Block 11\n0x780d9b\n0x780d9b"]
    BB12["Block 12\n0x780d9d\n0x780d9f"]
    BB13["Block 13\n0x780da2\n0x780da2"]
    BB14["Block 14\n0x780da2\n0x780da2"]
    BB15["Block 15\n0x780da4\n0x780db0"]
    BB16["Block 16\n0x780dbe\n0x780dc1"]
    BB17["Block 17\n0x780db2\n0x780dbb"]
    BB18["Block 18\n0x780dc3\n0x780dc6"]
    BB19["Block 19\n0x780d7b\n0x780d80"]
    BB20["Block 20\n0x780e0a\n0x780e0e"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB20
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB19
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB11
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB14
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB16
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x780d04 | 0x780d12 | 0 | 1 |
| 1 | 0x780d15 | 0x780d1a | 2 | 2 |
| 2 | 0x780d1c | 0x780d31 | 1 | 2 |
| 3 | 0x780de1 | 0x780df0 | 1 | 1 |
| 4 | 0x780df2 | 0x780dfa | 2 | 2 |
| 5 | 0x780dfc | 0x780e08 | 1 | 1 |
| 6 | 0x780d37 | 0x780d5a | 1 | 2 |
| 7 | 0x780d5c | 0x780d5c | 1 | 1 |
| 8 | 0x780d5f | 0x780d79 | 2 | 2 |
| 9 | 0x780d85 | 0x780d99 | 1 | 1 |
| 10 | 0x780d9b | 0x780d9b | 2 | 2 |
| 11 | 0x780d9b | 0x780d9b | 1 | 1 |
| 12 | 0x780d9d | 0x780d9f | 1 | 1 |
| 13 | 0x780da2 | 0x780da2 | 2 | 2 |
| 14 | 0x780da2 | 0x780da2 | 1 | 1 |
| 15 | 0x780da4 | 0x780db0 | 1 | 1 |
| 16 | 0x780dbe | 0x780dc1 | 2 | 2 |
| 17 | 0x780db2 | 0x780dbb | 1 | 1 |
| 18 | 0x780dc3 | 0x780dc6 | 1 | 0 |
| 19 | 0x780d7b | 0x780d80 | 1 | 1 |
| 20 | 0x780e0a | 0x780e0e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iVar2` | local | 1 |
| `iVar4` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 3 |
| `pcVar3` | local | 6 |
| `piVar8` | local | 3 |
| `puVar10` | local | 1 |
| `puVar11` | local | 6 |
| `puVar12` | local | 6 |
| `puVar6` | local | 3 |
| `uStack_8` | local | 4 |
| `uVar5` | local | 4 |
| `uVar7` | local | 3 |
| `uVar9` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x824f34, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000117, 4) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00780d04["FUN_00780d04"]
    __ftol_callee["__ftol"]
    FUN_00780d04 -->|"call"| __ftol_callee
    operator_new_callee["operator_new"]
    FUN_00780d04 -->|"call"| operator_new_callee
    _free_callee["_free"]
    FUN_00780d04 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__ftol` | `—` | `0x824f34` | `0x780d4d` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x780d6c` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x780dc6` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87ae14` | — | — | DATA | No | Yes |
