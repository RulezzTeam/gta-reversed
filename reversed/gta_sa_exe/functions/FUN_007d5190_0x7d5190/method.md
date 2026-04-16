# Function: `FUN_007d5190`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d5190` |
| **Signature** | `undefined FUN_007d5190(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x7d5190\n0x7d519a"]
    BB1["Block 1\n0x7d51a0\n0x7d51a6"]
    BB2["Block 2\n0x7d51ac\n0x7d51b2"]
    BB3["Block 3\n0x7d51b8\n0x7d51be"]
    BB4["Block 4\n0x7d51c4\n0x7d51ca"]
    BB5["Block 5\n0x7d51d0\n0x7d51d6"]
    BB6["Block 6\n0x7d526e\n0x7d5274"]
    BB7["Block 7\n0x7d51dc\n0x7d51fa"]
    BB8["Block 8\n0x7d51fc\n0x7d5201"]
    BB9["Block 9\n0x7d5203\n0x7d5209"]
    BB10["Block 10\n0x7d520b\n0x7d5210"]
    BB11["Block 11\n0x7d5212\n0x7d5218"]
    BB12["Block 12\n0x7d521a\n0x7d521f"]
    BB13["Block 13\n0x7d5221\n0x7d5226"]
    BB14["Block 14\n0x7d522f\n0x7d5235"]
    BB15["Block 15\n0x7d5228\n0x7d522d"]
    BB16["Block 16\n0x7d5237\n0x7d523a"]
    BB17["Block 17\n0x7d523c\n0x7d523c"]
    BB18["Block 18\n0x7d523d\n0x7d5254"]
    BB19["Block 19\n0x7d5256\n0x7d5261"]
    BB20["Block 20\n0x7d5264\n0x7d526d"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d5190 | 0x7d519a | 0 | 2 |
| 1 | 0x7d51a0 | 0x7d51a6 | 1 | 2 |
| 2 | 0x7d51ac | 0x7d51b2 | 1 | 2 |
| 3 | 0x7d51b8 | 0x7d51be | 1 | 2 |
| 4 | 0x7d51c4 | 0x7d51ca | 1 | 2 |
| 5 | 0x7d51d0 | 0x7d51d6 | 1 | 2 |
| 6 | 0x7d526e | 0x7d5274 | 6 | 0 |
| 7 | 0x7d51dc | 0x7d51fa | 1 | 2 |
| 8 | 0x7d51fc | 0x7d5201 | 1 | 1 |
| 9 | 0x7d5203 | 0x7d5209 | 2 | 2 |
| 10 | 0x7d520b | 0x7d5210 | 1 | 1 |
| 11 | 0x7d5212 | 0x7d5218 | 2 | 2 |
| 12 | 0x7d521a | 0x7d521f | 1 | 1 |
| 13 | 0x7d5221 | 0x7d5226 | 2 | 2 |
| 14 | 0x7d522f | 0x7d5235 | 1 | 1 |
| 15 | 0x7d5228 | 0x7d522d | 1 | 1 |
| 16 | 0x7d5237 | 0x7d523a | 2 | 2 |
| 17 | 0x7d523c | 0x7d523c | 1 | 1 |
| 18 | 0x7d523d | 0x7d5254 | 2 | 2 |
| 19 | 0x7d5256 | 0x7d5261 | 1 | 1 |
| 20 | 0x7d5264 | 0x7d526d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint * |
| parameter | param_3 | uint * |
| parameter | param_1 | int |
| parameter | param_8 | uint * |
| parameter | param_9 | uint * |
| parameter | param_6 | uint * |
| parameter | param_7 | uint * |
| parameter | param_4 | uint * |
| parameter | param_5 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (stack, 0x20, 4) |
| global_write | addr: (stack, 0x24, 4) |
| global_write | addr: (stack, 0x1c, 4) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007d5190["FUN_007d5190"]
    FUN_007cf9b0_caller["FUN_007cf9b0"]
    FUN_007cf9b0_caller --> FUN_007d5190
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007d5190 -->|"call"| FUN_007d3510_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007cf9b0` | `—` | `0x7cf9b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7d525c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7cfaf2` | FUN_007cf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
