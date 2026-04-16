# Function: `FUN_004f3db0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f3db0` |
| **Signature** | `undefined FUN_004f3db0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x4f3db0\n0x4f3dbd"]
    BB1["Block 1\n0x4f3dbf\n0x4f3dbf"]
    BB2["Block 2\n0x4f3dc4\n0x4f3dcf"]
    BB3["Block 3\n0x4f3dd1\n0x4f3dd1"]
    BB4["Block 4\n0x4f3dd3\n0x4f3dd5"]
    BB5["Block 5\n0x4f3dd7\n0x4f3de0"]
    BB6["Block 6\n0x4f3de2\n0x4f3df1"]
    BB7["Block 7\n0x4f3df5\n0x4f3e10"]
    BB8["Block 8\n0x4f3e12\n0x4f3e14"]
    BB9["Block 9\n0x4f3e19\n0x4f3e1e"]
    BB10["Block 10\n0x4f3e49\n0x4f3e4b"]
    BB11["Block 11\n0x4f3e4d\n0x4f3e53"]
    BB12["Block 12\n0x4f3e55\n0x4f3e55"]
    BB13["Block 13\n0x4f3e58\n0x4f3e62"]
    BB14["Block 14\n0x4f3e20\n0x4f3e2c"]
    BB15["Block 15\n0x4f3e2e\n0x4f3e2e"]
    BB16["Block 16\n0x4f3e30\n0x4f3e37"]
    BB17["Block 17\n0x4f3e39\n0x4f3e39"]
    BB18["Block 18\n0x4f3e3c\n0x4f3e3c"]
    BB19["Block 19\n0x4f3e40\n0x4f3e46"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB19
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB14
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f3db0 | 0x4f3dbd | 0 | 2 |
| 1 | 0x4f3dbf | 0x4f3dbf | 1 | 1 |
| 2 | 0x4f3dc4 | 0x4f3dcf | 2 | 2 |
| 3 | 0x4f3dd1 | 0x4f3dd1 | 1 | 1 |
| 4 | 0x4f3dd3 | 0x4f3dd5 | 2 | 2 |
| 5 | 0x4f3dd7 | 0x4f3de0 | 1 | 2 |
| 6 | 0x4f3de2 | 0x4f3df1 | 1 | 1 |
| 7 | 0x4f3df5 | 0x4f3e10 | 2 | 2 |
| 8 | 0x4f3e12 | 0x4f3e14 | 1 | 1 |
| 9 | 0x4f3e19 | 0x4f3e1e | 2 | 2 |
| 10 | 0x4f3e49 | 0x4f3e4b | 1 | 2 |
| 11 | 0x4f3e4d | 0x4f3e53 | 1 | 2 |
| 12 | 0x4f3e55 | 0x4f3e55 | 1 | 1 |
| 13 | 0x4f3e58 | 0x4f3e62 | 2 | 0 |
| 14 | 0x4f3e20 | 0x4f3e2c | 1 | 1 |
| 15 | 0x4f3e2e | 0x4f3e2e | 2 | 2 |
| 16 | 0x4f3e30 | 0x4f3e37 | 1 | 2 |
| 17 | 0x4f3e39 | 0x4f3e39 | 1 | 1 |
| 18 | 0x4f3e3c | 0x4f3e3c | 2 | 1 |
| 19 | 0x4f3e40 | 0x4f3e46 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 5 |
| `puVar1` | local | 3 |
| `puVar3` | local | 3 |
| `puVar4` | local | 5 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8211fd, 8) |
| call_arg | callee: (ram, 0x822a20, 8) |
| call_arg | callee: (ram, 0x821255, 8) |
| call_arg | callee: (ram, 0x4f39c0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000cc, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f3db0["FUN_004f3db0"]
    FUN_004f3e80_caller["FUN_004f3e80"]
    FUN_004f3e80_caller --> FUN_004f3db0
    FUN_008211fd_callee["FUN_008211fd"]
    FUN_004f3db0 -->|"call"| FUN_008211fd_callee
    _memmove_callee["_memmove"]
    FUN_004f3db0 -->|"call"| _memmove_callee
    FUN_00821255_callee["FUN_00821255"]
    FUN_004f3db0 -->|"call"| FUN_00821255_callee
    FUN_004f39c0_callee["FUN_004f39c0"]
    FUN_004f3db0 -->|"call"| FUN_004f39c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f3e80` | `—` | `0x4f3e80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008211fd` | `—` | `0x8211fd` | `0x4f3dbf` | No | No |  |
| `_memmove` | `—` | `0x822a20` | `0x4f3e00` | No | No |  |
| `FUN_00821255` | `—` | `0x821255` | `0x4f3e14` | No | No |  |
| `FUN_004f39c0` | `—` | `0x4f39c0` | `0x4f3e27` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f3eb4` | FUN_004f3e80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f3ebe` | FUN_004f3e80 | — | UNCONDITIONAL_CALL | Yes | Yes |
