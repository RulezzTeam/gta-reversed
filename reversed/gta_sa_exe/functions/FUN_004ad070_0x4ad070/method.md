# Function: `FUN_004ad070`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ad070` |
| **Signature** | `undefined FUN_004ad070(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x4ad070\n0x4ad084"]
    BB1["Block 1\n0x4ad090\n0x4ad099"]
    BB2["Block 2\n0x4ad09b\n0x4ad0a0"]
    BB3["Block 3\n0x4ad0a2\n0x4ad0b0"]
    BB4["Block 4\n0x4ad0b2\n0x4ad0bc"]
    BB5["Block 5\n0x4ad0be\n0x4ad0c6"]
    BB6["Block 6\n0x4ad0c8\n0x4ad11d"]
    BB7["Block 7\n0x4ad123\n0x4ad134"]
    BB8["Block 8\n0x4ad136\n0x4ad14a"]
    BB9["Block 9\n0x4ad14c\n0x4ad15b"]
    BB10["Block 10\n0x4ad086\n0x4ad08d"]
    BB11["Block 11\n0x4ad161\n0x4ad172"]
    BB12["Block 12\n0x4ad174\n0x4ad188"]
    BB13["Block 13\n0x4ad18a\n0x4ad199"]
    BB14["Block 14\n0x4ad086\n0x4ad08d"]
    BB15["Block 15\n0x4ad19f\n0x4ad1b4"]
    BB16["Block 16\n0x4ad1ba\n0x4ad1d3"]
    BB17["Block 17\n0x4ad086\n0x4ad08d"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB17
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB17
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB17
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB17
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB17
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB17
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ad070 | 0x4ad084 | 0 | 2 |
| 1 | 0x4ad090 | 0x4ad099 | 1 | 2 |
| 2 | 0x4ad09b | 0x4ad0a0 | 1 | 2 |
| 3 | 0x4ad0a2 | 0x4ad0b0 | 1 | 2 |
| 4 | 0x4ad0b2 | 0x4ad0bc | 1 | 2 |
| 5 | 0x4ad0be | 0x4ad0c6 | 2 | 2 |
| 6 | 0x4ad0c8 | 0x4ad11d | 1 | 2 |
| 7 | 0x4ad123 | 0x4ad134 | 1 | 2 |
| 8 | 0x4ad136 | 0x4ad14a | 1 | 2 |
| 9 | 0x4ad14c | 0x4ad15b | 1 | 2 |
| 10 | 0x4ad086 | 0x4ad08d | 1 | 0 |
| 11 | 0x4ad161 | 0x4ad172 | 3 | 2 |
| 12 | 0x4ad174 | 0x4ad188 | 1 | 2 |
| 13 | 0x4ad18a | 0x4ad199 | 1 | 2 |
| 14 | 0x4ad086 | 0x4ad08d | 1 | 0 |
| 15 | 0x4ad19f | 0x4ad1b4 | 3 | 2 |
| 16 | 0x4ad1ba | 0x4ad1d3 | 1 | 0 |
| 17 | 0x4ad086 | 0x4ad08d | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 2 |
| `fVar1` | local | 2 |
| `fVar2` | local | 1 |
| `iVar4` | local | 7 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x5e0170, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x4b8cc0, 8) |
| call_arg | callee: (ram, 0x4b8ca0, 8) |
| call_arg | callee: (ram, 0x4b8cc0, 8) |
| call_arg | callee: (ram, 0x4b8ca0, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x4b8cc0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004ad070["FUN_004ad070"]
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004ad070 -->|"call"| FUN_005df8f0_callee
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_004ad070 -->|"call"| FUN_005e0170_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_004ad070 -->|"call"| FUN_0059c910_callee
    FUN_004b8cc0_callee["FUN_004b8cc0"]
    FUN_004ad070 -->|"call"| FUN_004b8cc0_callee
    FUN_004b8ca0_callee["FUN_004b8ca0"]
    FUN_004ad070 -->|"call"| FUN_004b8ca0_callee
    FUN_004b8cc0_callee["FUN_004b8cc0"]
    FUN_004ad070 -->|"call"| FUN_004b8cc0_callee
    FUN_004b8ca0_callee["FUN_004b8ca0"]
    FUN_004ad070 -->|"call"| FUN_004b8ca0_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_004ad070 -->|"call"| FUN_00681740_callee
    FUN_004b8cc0_callee["FUN_004b8cc0"]
    FUN_004ad070 -->|"call"| FUN_004b8cc0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4ad07d` | No | No |  |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x4ad092` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x4ad0eb` | No | No |  |
| `FUN_004b8cc0` | `—` | `0x4b8cc0` | `0x4ad12c` | No | No |  |
| `FUN_004b8ca0` | `—` | `0x4b8ca0` | `0x4ad13f` | No | No |  |
| `FUN_004b8cc0` | `—` | `0x4b8cc0` | `0x4ad16a` | No | No |  |
| `FUN_004b8ca0` | `—` | `0x4b8ca0` | `0x4ad17d` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x4ad1ad` | No | No |  |
| `FUN_004b8cc0` | `—` | `0x4b8cc0` | `0x4ad1c3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85acfc` | — | — | DATA | No | Yes |
