# Function: `FUN_00485ef0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x485ef0` |
| **Signature** | `undefined FUN_00485ef0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x485ef0\n0x485f54"]
    BB1["Block 1\n0x485f5c\n0x485f65"]
    BB2["Block 2\n0x485f67\n0x485f6b"]
    BB3["Block 3\n0x485f6f\n0x485f7c"]
    BB4["Block 4\n0x485f86\n0x485f93"]
    BB5["Block 5\n0x485f95\n0x485f99"]
    BB6["Block 6\n0x485f9d\n0x485fc6"]
    BB7["Block 7\n0x485fce\n0x485fd7"]
    BB8["Block 8\n0x485fd9\n0x485fdd"]
    BB9["Block 9\n0x485fe1\n0x485fec"]
    BB10["Block 10\n0x485ff6\n0x486003"]
    BB11["Block 11\n0x486005\n0x486009"]
    BB12["Block 12\n0x48600d\n0x486036"]
    BB13["Block 13\n0x48603e\n0x486047"]
    BB14["Block 14\n0x486049\n0x48604d"]
    BB15["Block 15\n0x486051\n0x48605c"]
    BB16["Block 16\n0x486066\n0x486073"]
    BB17["Block 17\n0x486075\n0x486079"]
    BB18["Block 18\n0x48607d\n0x4860b0"]
    BB19["Block 19\n0x4860ca\n0x4860ce"]
    BB20["Block 20\n0x4860b2\n0x4860c8"]
    BB21["Block 21\n0x4860d2\n0x486106"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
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
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x485ef0 | 0x485f54 | 0 | 2 |
| 1 | 0x485f5c | 0x485f65 | 1 | 2 |
| 2 | 0x485f67 | 0x485f6b | 1 | 1 |
| 3 | 0x485f6f | 0x485f7c | 3 | 2 |
| 4 | 0x485f86 | 0x485f93 | 1 | 2 |
| 5 | 0x485f95 | 0x485f99 | 1 | 1 |
| 6 | 0x485f9d | 0x485fc6 | 3 | 2 |
| 7 | 0x485fce | 0x485fd7 | 1 | 2 |
| 8 | 0x485fd9 | 0x485fdd | 1 | 1 |
| 9 | 0x485fe1 | 0x485fec | 3 | 2 |
| 10 | 0x485ff6 | 0x486003 | 1 | 2 |
| 11 | 0x486005 | 0x486009 | 1 | 1 |
| 12 | 0x48600d | 0x486036 | 3 | 2 |
| 13 | 0x48603e | 0x486047 | 1 | 2 |
| 14 | 0x486049 | 0x48604d | 1 | 1 |
| 15 | 0x486051 | 0x48605c | 3 | 2 |
| 16 | 0x486066 | 0x486073 | 1 | 2 |
| 17 | 0x486075 | 0x486079 | 1 | 1 |
| 18 | 0x48607d | 0x4860b0 | 3 | 2 |
| 19 | 0x4860ca | 0x4860ce | 1 | 1 |
| 20 | 0x4860b2 | 0x4860c8 | 1 | 1 |
| 21 | 0x4860d2 | 0x486106 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_18` | local | 5 |
| `fStack_1c` | local | 8 |
| `fStack_20` | local | 10 |
| `fStack_4` | local | 4 |
| `fStack_8` | local | 4 |
| `fStack_c` | local | 4 |
| `fVar1` | local | 8 |
| `fVar2` | local | 5 |
| `fVar3` | local | 2 |
| `fVar4` | local | 6 |
| `fVar5` | local | 1 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | undefined4 |
| parameter | param_8 | float |
| parameter | param_7 | float |
| parameter | param_10 | float |
| parameter | param_9 | float |
| parameter | param_4 | float |
| parameter | param_3 | float |
| parameter | param_6 | float |
| parameter | param_5 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x569660, 8) |
| call_arg | callee: (ram, 0x70ccb0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00485ef0["FUN_00485ef0"]
    FUN_00487f60_caller["FUN_00487f60"]
    FUN_00487f60_caller --> FUN_00485ef0
    FUN_004883f0_caller["FUN_004883f0"]
    FUN_004883f0_caller --> FUN_00485ef0
    FUN_00488780_caller["FUN_00488780"]
    FUN_00488780_caller --> FUN_00485ef0
    FUN_00569660_callee["FUN_00569660"]
    FUN_00485ef0 -->|"call"| FUN_00569660_callee
    FUN_0070ccb0_callee["FUN_0070ccb0"]
    FUN_00485ef0 -->|"call"| FUN_0070ccb0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00487f60` | `—` | `0x487f60` |
| `FUN_004883f0` | `—` | `0x4883f0` |
| `FUN_00488780` | `—` | `0x488780` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00569660` | `—` | `0x569660` | `0x4860bc` | No | No |  |
| `FUN_0070ccb0` | `—` | `0x70ccb0` | `0x4860fe` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x488374` | FUN_00487f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x488afa` | FUN_00488780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x488735` | FUN_004883f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
