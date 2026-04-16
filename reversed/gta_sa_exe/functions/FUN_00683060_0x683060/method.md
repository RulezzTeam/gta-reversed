# Function: `FUN_00683060`

| Property | Value |
| -------- | ----- |
| **Address** | `0x683060` |
| **Signature** | `undefined FUN_00683060(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x683060\n0x683068"]
    BB1["Block 1\n0x683070\n0x683080"]
    BB2["Block 2\n0x683082\n0x683090"]
    BB3["Block 3\n0x68309a\n0x6830b2"]
    BB4["Block 4\n0x6830b4\n0x6830ba"]
    BB5["Block 5\n0x6830bc\n0x6830bc"]
    BB6["Block 6\n0x6830bf\n0x6830c4"]
    BB7["Block 7\n0x6830c6\n0x6830cc"]
    BB8["Block 8\n0x6830ce\n0x6830ce"]
    BB9["Block 9\n0x6830d1\n0x6830d6"]
    BB10["Block 10\n0x6830d8\n0x6830e1"]
    BB11["Block 11\n0x6830e3\n0x6830e5"]
    BB12["Block 12\n0x6830e7\n0x6830ec"]
    BB13["Block 13\n0x6830ee\n0x6830f3"]
    BB14["Block 14\n0x6830f5\n0x6830f8"]
    BB15["Block 15\n0x6830fb\n0x683107"]
    BB16["Block 16\n0x683109\n0x68310e"]
    BB17["Block 17\n0x683110\n0x683110"]
    BB18["Block 18\n0x683113\n0x68311a"]
    BB19["Block 19\n0x683092\n0x683097"]
    BB20["Block 20\n0x68306a\n0x68306d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB20
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB19
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x683060 | 0x683068 | 0 | 2 |
| 1 | 0x683070 | 0x683080 | 1 | 2 |
| 2 | 0x683082 | 0x683090 | 1 | 2 |
| 3 | 0x68309a | 0x6830b2 | 2 | 2 |
| 4 | 0x6830b4 | 0x6830ba | 1 | 2 |
| 5 | 0x6830bc | 0x6830bc | 1 | 1 |
| 6 | 0x6830bf | 0x6830c4 | 2 | 2 |
| 7 | 0x6830c6 | 0x6830cc | 1 | 2 |
| 8 | 0x6830ce | 0x6830ce | 1 | 1 |
| 9 | 0x6830d1 | 0x6830d6 | 4 | 2 |
| 10 | 0x6830d8 | 0x6830e1 | 1 | 2 |
| 11 | 0x6830e3 | 0x6830e5 | 1 | 2 |
| 12 | 0x6830e7 | 0x6830ec | 1 | 2 |
| 13 | 0x6830ee | 0x6830f3 | 1 | 2 |
| 14 | 0x6830f5 | 0x6830f8 | 1 | 1 |
| 15 | 0x6830fb | 0x683107 | 4 | 2 |
| 16 | 0x683109 | 0x68310e | 1 | 2 |
| 17 | 0x683110 | 0x683110 | 1 | 1 |
| 18 | 0x683113 | 0x68311a | 5 | 0 |
| 19 | 0x683092 | 0x683097 | 1 | 0 |
| 20 | 0x68306a | 0x68306d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x600ee0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5eff50, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00683060["FUN_00683060"]
    None_callee[""]
    FUN_00683060 --->|"indirect"| None_callee
    FUN_00600ee0_callee["FUN_00600ee0"]
    FUN_00683060 -->|"call"| FUN_00600ee0_callee
    FUN_005eff50_callee["FUN_005eff50"]
    FUN_00683060 -->|"call"| FUN_005eff50_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x68308b` | Yes | No |  |
| `FUN_00600ee0` | `—` | `0x600ee0` | `0x6830a9` | No | No |  |
| `FUN_005eff50` | `—` | `0x5eff50` | `0x6830da` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8706c8` | — | — | DATA | No | Yes |
