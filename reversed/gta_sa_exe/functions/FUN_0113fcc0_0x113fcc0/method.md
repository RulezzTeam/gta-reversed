# Function: `FUN_0113fcc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x113fcc0` |
| **Signature** | `undefined FUN_0113fcc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x113fcc0\n0x113fccb"]
    BB1["Block 1\n0x113fccd\n0x113fcd1"]
    BB2["Block 2\n0x113fcd3\n0x113fcd7"]
    BB3["Block 3\n0x113fcd9\n0x113fcdb"]
    BB4["Block 4\n0x113fce0\n0x113fcf3"]
    BB5["Block 5\n0x113fcfc\n0x113fdcc"]
    BB6["Block 6\n0x113fdd5\n0x113fddc"]
    BB7["Block 7\n0x113fde7\n0x113fdf0"]
    BB8["Block 8\n0x113fdde\n0x113fe71"]
    BB9["Block 9\n0x113fe76\n0x113fe7d"]
    BB10["Block 10\n0x113fe88\n0x113fe91"]
    BB11["Block 11\n0x113fe7f\n0x113feeb"]
    BB12["Block 12\n0x113fdce\n0x113fdd0"]
    BB13["Block 13\n0x113fcf5\n0x113fcf7"]
    BB14["Block 14\n0x113fef0\n0x113fef4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB14
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB13
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB12
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB7
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB10
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x113fcc0 | 0x113fccb | 0 | 2 |
| 1 | 0x113fccd | 0x113fcd1 | 1 | 2 |
| 2 | 0x113fcd3 | 0x113fcd7 | 1 | 2 |
| 3 | 0x113fcd9 | 0x113fcdb | 3 | 1 |
| 4 | 0x113fce0 | 0x113fcf3 | 1 | 2 |
| 5 | 0x113fcfc | 0x113fdcc | 1 | 2 |
| 6 | 0x113fdd5 | 0x113fddc | 1 | 1 |
| 7 | 0x113fde7 | 0x113fdf0 | 2 | 2 |
| 8 | 0x113fdde | 0x113fe71 | 1 | 1 |
| 9 | 0x113fe76 | 0x113fe7d | 1 | 1 |
| 10 | 0x113fe88 | 0x113fe91 | 2 | 2 |
| 11 | 0x113fe7f | 0x113feeb | 1 | 1 |
| 12 | 0x113fdce | 0x113fdd0 | 1 | 1 |
| 13 | 0x113fcf5 | 0x113fcf7 | 1 | 1 |
| 14 | 0x113fef0 | 0x113fef4 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_c` | local | 6 |
| `iVar3` | local | 3 |
| `iVar4` | local | 1 |
| `iVar5` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `puVar1` | local | 5 |
| `pvVar6` | local | 1 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | int |
| parameter | param_6 | int |
| parameter | param_3 | int |
| parameter | param_4 | undefined4 |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115d489, 8) |
| call_arg | callee: (ram, 0xcc3330, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x1140550, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1140550, 8) |
| call_arg | callee: (ram, 0x1140550, 8) |
| call_arg | callee: (ram, 0x1140550, 8) |
| call_arg | callee: (ram, 0x115d489, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x113ff00, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x1140550, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0113fcc0["FUN_0113fcc0"]
    FUN_0113f930_caller["FUN_0113f930"]
    FUN_0113f930_caller --> FUN_0113fcc0
    _calloc_callee["_calloc"]
    FUN_0113fcc0 -->|"call"| _calloc_callee
    FUN_00cc3330_callee["FUN_00cc3330"]
    FUN_0113fcc0 -->|"call"| FUN_00cc3330_callee
    FUN_01140550_callee["FUN_01140550"]
    FUN_0113fcc0 -->|"call"| FUN_01140550_callee
    FUN_01140550_callee["FUN_01140550"]
    FUN_0113fcc0 -->|"call"| FUN_01140550_callee
    FUN_01140550_callee["FUN_01140550"]
    FUN_0113fcc0 -->|"call"| FUN_01140550_callee
    FUN_01140550_callee["FUN_01140550"]
    FUN_0113fcc0 -->|"call"| FUN_01140550_callee
    _calloc_callee["_calloc"]
    FUN_0113fcc0 -->|"call"| _calloc_callee
    FUN_0113ff00_callee["FUN_0113ff00"]
    FUN_0113fcc0 -->|"call"| FUN_0113ff00_callee
    FUN_01140550_callee["FUN_01140550"]
    FUN_0113fcc0 -->|"call"| FUN_01140550_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113f930` | `—` | `0x113f930` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_calloc` | `—` | `0x115d489` | `0x113fce4` | No | No |  |
| `FUN_00cc3330` | `—` | `0xcc3330` | `0x113fd02` | No | No |  |
| `FUN_01140550` | `—` | `0x1140550` | `0x113fd22` | No | No |  |
| `FUN_01140550` | `—` | `0x1140550` | `0x113fd5e` | No | No |  |
| `FUN_01140550` | `—` | `0x1140550` | `0x113fd7f` | No | No |  |
| `FUN_01140550` | `—` | `0x1140550` | `0x113fda0` | No | No |  |
| `_calloc` | `—` | `0x115d489` | `0x113fdb7` | No | No |  |
| `FUN_0113ff00` | `—` | `0x113ff00` | `0x113fe1c` | No | No |  |
| `FUN_01140550` | `—` | `0x1140550` | `0x113fec9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113fb6d` | FUN_0113f930 | — | UNCONDITIONAL_CALL | Yes | Yes |
