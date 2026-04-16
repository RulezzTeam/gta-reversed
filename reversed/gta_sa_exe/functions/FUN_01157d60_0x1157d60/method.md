# Function: `FUN_01157d60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1157d60` |
| **Signature** | `undefined FUN_01157d60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x1157d60\n0x1157d80"]
    BB1["Block 1\n0x1157d82\n0x1157d87"]
    BB2["Block 2\n0x1157d96\n0x1157d9d"]
    BB3["Block 3\n0x1157ddd\n0x1157de0"]
    BB4["Block 4\n0x1157e43\n0x1157e46"]
    BB5["Block 5\n0x1157e48\n0x1157e4b"]
    BB6["Block 6\n0x1157e5d\n0x1157e88"]
    BB7["Block 7\n0x1157e8c\n0x1157e8c"]
    BB8["Block 8\n0x1157e8e\n0x1157e96"]
    BB9["Block 9\n0x1157e98\n0x1157e98"]
    BB10["Block 10\n0x1157e9a\n0x1157e9a"]
    BB11["Block 11\n0x1157ea0\n0x1157eaa"]
    BB12["Block 12\n0x1157e98\n0x1157e98"]
    BB13["Block 13\n0x1157e8c\n0x1157e8c"]
    BB14["Block 14\n0x1157e4d\n0x1157e5c"]
    BB15["Block 15\n0x1157de2\n0x1157e0a"]
    BB16["Block 16\n0x1157e0c\n0x1157e42"]
    BB17["Block 17\n0x1157d9f\n0x1157db0"]
    BB18["Block 18\n0x1157dc2\n0x1157ddc"]
    BB19["Block 19\n0x1157db2\n0x1157dc1"]
    BB20["Block 20\n0x1157d89\n0x1157d95"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB20
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB17
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB15
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB14
    BB6 -->|"fallthrough"| BB13
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB13
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB19
    BB10 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB12
    BB13 -->|"fallthrough"| BB13
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1157d60 | 0x1157d80 | 0 | 2 |
| 1 | 0x1157d82 | 0x1157d87 | 1 | 2 |
| 2 | 0x1157d96 | 0x1157d9d | 2 | 2 |
| 3 | 0x1157ddd | 0x1157de0 | 1 | 2 |
| 4 | 0x1157e43 | 0x1157e46 | 1 | 2 |
| 5 | 0x1157e48 | 0x1157e4b | 1 | 2 |
| 6 | 0x1157e5d | 0x1157e88 | 2 | 1 |
| 7 | 0x1157e8c | 0x1157e8c | 2 | 2 |
| 8 | 0x1157e8e | 0x1157e96 | 1 | 1 |
| 9 | 0x1157e98 | 0x1157e98 | 2 | 2 |
| 10 | 0x1157e9a | 0x1157e9a | 1 | 2 |
| 11 | 0x1157ea0 | 0x1157eaa | 1 | 0 |
| 12 | 0x1157e98 | 0x1157e98 | 1 | 1 |
| 13 | 0x1157e8c | 0x1157e8c | 1 | 1 |
| 14 | 0x1157e4d | 0x1157e5c | 1 | 0 |
| 15 | 0x1157de2 | 0x1157e0a | 1 | 2 |
| 16 | 0x1157e0c | 0x1157e42 | 1 | 0 |
| 17 | 0x1157d9f | 0x1157db0 | 1 | 2 |
| 18 | 0x1157dc2 | 0x1157ddc | 1 | 0 |
| 19 | 0x1157db2 | 0x1157dc1 | 3 | 0 |
| 20 | 0x1157d89 | 0x1157d95 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_110` | local | 4 |
| `iVar3` | local | 3 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 7 |
| `param_1` | param | 7 |
| `param_2` | param | 4 |
| `param_3` | param | 4 |
| `puVar2` | local | 1 |
| `puVar5` | local | 6 |
| `uStack_104` | local | 2 |
| `uStack_108` | local | 2 |
| `uStack_10c` | local | 3 |
| `uStack_111` | local | 2 |
| `uStack_112` | local | 2 |
| `uVar1` | local | 1 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_3 | undefined2 * |
| parameter | param_2 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1157940, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x100000f2, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x11579f0, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x100000de, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1157b20, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100000da, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01157d60["FUN_01157d60"]
    FUN_01157f00_caller["FUN_01157f00"]
    FUN_01157f00_caller --> FUN_01157d60
    FUN_01157940_callee["FUN_01157940"]
    FUN_01157d60 -->|"call"| FUN_01157940_callee
    FUN_011579f0_callee["FUN_011579f0"]
    FUN_01157d60 -->|"call"| FUN_011579f0_callee
    FUN_01157b20_callee["FUN_01157b20"]
    FUN_01157d60 -->|"call"| FUN_01157b20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01157f00` | `—` | `0x1157f00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01157940` | `—` | `0x1157940` | `0x1157da9` | No | No |  |
| `FUN_011579f0` | `—` | `0x11579f0` | `0x1157e00` | No | No |  |
| `FUN_01157b20` | `—` | `0x1157b20` | `0x1157e77` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11582bf` | FUN_01157f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
