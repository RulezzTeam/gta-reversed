# Function: `FUN_007d2830`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d2830` |
| **Signature** | `undefined FUN_007d2830(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x7d2830\n0x7d283b"]
    BB1["Block 1\n0x7d2841\n0x7d2847"]
    BB2["Block 2\n0x7d284d\n0x7d2853"]
    BB3["Block 3\n0x7d2859\n0x7d288a"]
    BB4["Block 4\n0x7d288d\n0x7d288d"]
    BB5["Block 5\n0x7d288d\n0x7d288d"]
    BB6["Block 6\n0x7d288f\n0x7d2891"]
    BB7["Block 7\n0x7d2894\n0x7d2894"]
    BB8["Block 8\n0x7d2894\n0x7d2894"]
    BB9["Block 9\n0x7d2896\n0x7d28b8"]
    BB10["Block 10\n0x7d28be\n0x7d28d8"]
    BB11["Block 11\n0x7d28da\n0x7d28e2"]
    BB12["Block 12\n0x7d28e4\n0x7d2903"]
    BB13["Block 13\n0x7d2906\n0x7d2906"]
    BB14["Block 14\n0x7d2906\n0x7d2906"]
    BB15["Block 15\n0x7d2908\n0x7d2910"]
    BB16["Block 16\n0x7d2913\n0x7d2913"]
    BB17["Block 17\n0x7d2913\n0x7d2913"]
    BB18["Block 18\n0x7d2915\n0x7d2934"]
    BB19["Block 19\n0x7d2938\n0x7d2960"]
    BB20["Block 20\n0x7d2961\n0x7d2966"]
    BB0 -->|"branch false"| BB20
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB20
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB20
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB8
    BB9 -->|"branch false"| BB19
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB14
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB17
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB10
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d2830 | 0x7d283b | 0 | 2 |
| 1 | 0x7d2841 | 0x7d2847 | 1 | 2 |
| 2 | 0x7d284d | 0x7d2853 | 1 | 2 |
| 3 | 0x7d2859 | 0x7d288a | 1 | 1 |
| 4 | 0x7d288d | 0x7d288d | 2 | 2 |
| 5 | 0x7d288d | 0x7d288d | 1 | 1 |
| 6 | 0x7d288f | 0x7d2891 | 1 | 1 |
| 7 | 0x7d2894 | 0x7d2894 | 2 | 2 |
| 8 | 0x7d2894 | 0x7d2894 | 1 | 1 |
| 9 | 0x7d2896 | 0x7d28b8 | 1 | 2 |
| 10 | 0x7d28be | 0x7d28d8 | 2 | 1 |
| 11 | 0x7d28da | 0x7d28e2 | 2 | 2 |
| 12 | 0x7d28e4 | 0x7d2903 | 1 | 1 |
| 13 | 0x7d2906 | 0x7d2906 | 2 | 2 |
| 14 | 0x7d2906 | 0x7d2906 | 1 | 1 |
| 15 | 0x7d2908 | 0x7d2910 | 1 | 1 |
| 16 | 0x7d2913 | 0x7d2913 | 2 | 2 |
| 17 | 0x7d2913 | 0x7d2913 | 1 | 1 |
| 18 | 0x7d2915 | 0x7d2934 | 1 | 2 |
| 19 | 0x7d2938 | 0x7d2960 | 2 | 1 |
| 20 | 0x7d2961 | 0x7d2966 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iStack_8` | local | 3 |
| `iVar6` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 3 |
| `param_4` | param | 1 |
| `pcVar3` | local | 3 |
| `puVar2` | local | 1 |
| `puVar4` | local | 13 |
| `puVar8` | local | 12 |
| `uVar5` | local | 7 |
| `uVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | char * |
| parameter | param_4 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7debd0, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000015d, 4) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x7debd0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000019d, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100001a9, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007d2830["FUN_007d2830"]
    FUN_007e6560_caller["FUN_007e6560"]
    FUN_007e6560_caller --> FUN_007d2830
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007d2830 -->|"call"| FUN_007debd0_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007d2830 -->|"call"| FUN_007dec70_callee
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007d2830 -->|"call"| FUN_007debd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007e6560` | `—` | `0x7e6560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7d286b` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7d28a2` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7d28ed` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7e66c2` | FUN_007e6560 | — | UNCONDITIONAL_CALL | Yes | Yes |
