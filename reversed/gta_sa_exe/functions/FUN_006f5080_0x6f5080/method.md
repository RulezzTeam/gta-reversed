# Function: `FUN_006f5080`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f5080` |
| **Signature** | `undefined FUN_006f5080(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x6f5080\n0x6f50e9"]
    BB1["Block 1\n0x6f50f0\n0x6f50fb"]
    BB2["Block 2\n0x6f50fd\n0x6f5119"]
    BB3["Block 3\n0x6f513a\n0x6f514b"]
    BB4["Block 4\n0x6f511b\n0x6f5138"]
    BB5["Block 5\n0x6f514d\n0x6f5158"]
    BB6["Block 6\n0x6f515a\n0x6f515f"]
    BB7["Block 7\n0x6f5178\n0x6f5182"]
    BB8["Block 8\n0x6f519e\n0x6f51a3"]
    BB9["Block 9\n0x6f51a5\n0x6f51aa"]
    BB10["Block 10\n0x6f51ca\n0x6f51e2"]
    BB11["Block 11\n0x6f51ac\n0x6f51c8"]
    BB12["Block 12\n0x6f5184\n0x6f519c"]
    BB13["Block 13\n0x6f51e8\n0x6f51f5"]
    BB14["Block 14\n0x6f51f7\n0x6f51f9"]
    BB15["Block 15\n0x6f5161\n0x6f5173"]
    BB16["Block 16\n0x6f51ff\n0x6f51ff"]
    BB17["Block 17\n0x6f5205\n0x6f5209"]
    BB18["Block 18\n0x6f5220\n0x6f5232"]
    BB19["Block 19\n0x6f520b\n0x6f521d"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB15
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"fallthrough"| BB17
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f5080 | 0x6f50e9 | 0 | 1 |
| 1 | 0x6f50f0 | 0x6f50fb | 2 | 2 |
| 2 | 0x6f50fd | 0x6f5119 | 1 | 2 |
| 3 | 0x6f513a | 0x6f514b | 1 | 1 |
| 4 | 0x6f511b | 0x6f5138 | 1 | 1 |
| 5 | 0x6f514d | 0x6f5158 | 2 | 2 |
| 6 | 0x6f515a | 0x6f515f | 2 | 2 |
| 7 | 0x6f5178 | 0x6f5182 | 1 | 2 |
| 8 | 0x6f519e | 0x6f51a3 | 1 | 2 |
| 9 | 0x6f51a5 | 0x6f51aa | 1 | 2 |
| 10 | 0x6f51ca | 0x6f51e2 | 2 | 1 |
| 11 | 0x6f51ac | 0x6f51c8 | 1 | 1 |
| 12 | 0x6f5184 | 0x6f519c | 1 | 1 |
| 13 | 0x6f51e8 | 0x6f51f5 | 2 | 2 |
| 14 | 0x6f51f7 | 0x6f51f9 | 1 | 1 |
| 15 | 0x6f5161 | 0x6f5173 | 1 | 1 |
| 16 | 0x6f51ff | 0x6f51ff | 3 | 1 |
| 17 | 0x6f5205 | 0x6f5209 | 2 | 2 |
| 18 | 0x6f5220 | 0x6f5232 | 1 | 0 |
| 19 | 0x6f520b | 0x6f521d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 7 |
| `fVar3` | local | 1 |
| `fVar4` | local | 3 |
| `fVar5` | local | 4 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x6d0460, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x6d0460, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006f5080["FUN_006f5080"]
    FUN_005be179_caller["FUN_005be179"]
    FUN_005be179_caller --> FUN_006f5080
    FUN_006d0460_callee["FUN_006d0460"]
    FUN_006f5080 -->|"call"| FUN_006d0460_callee
    FUN_006d0460_callee["FUN_006d0460"]
    FUN_006f5080 -->|"call"| FUN_006d0460_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005be179` | `—` | `0x5be179` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d0460` | `—` | `0x6d0460` | `0x6f5217` | No | No |  |
| `FUN_006d0460` | `—` | `0x6d0460` | `0x6f522c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5be44c` | FUN_005be179 | — | UNCONDITIONAL_CALL | Yes | Yes |
