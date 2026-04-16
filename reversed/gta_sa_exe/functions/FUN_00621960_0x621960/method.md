# Function: `FUN_00621960`

| Property | Value |
| -------- | ----- |
| **Address** | `0x621960` |
| **Signature** | `undefined FUN_00621960(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x621960\n0x621983"]
    BB1["Block 1\n0x621985\n0x621989"]
    BB2["Block 2\n0x62198b\n0x621993"]
    BB3["Block 3\n0x621998\n0x6219cf"]
    BB4["Block 4\n0x6219d1\n0x6219dc"]
    BB5["Block 5\n0x6219e1\n0x6219f8"]
    BB6["Block 6\n0x6219fa\n0x621a04"]
    BB7["Block 7\n0x621a09\n0x621a5f"]
    BB8["Block 8\n0x621aa4\n0x621aae"]
    BB9["Block 9\n0x621a8e\n0x621aa2"]
    BB10["Block 10\n0x621a79\n0x621a8c"]
    BB11["Block 11\n0x621a66\n0x621a77"]
    BB12["Block 12\n0x621ab3\n0x621ab3"]
    BB13["Block 13\n0x621ab6\n0x621abd"]
    BB14["Block 14\n0x621abf\n0x621aca"]
    BB15["Block 15\n0x621acf\n0x621ad7"]
    BB16["Block 16\n0x621ad9\n0x621ad9"]
    BB17["Block 17\n0x621add\n0x621ae6"]
    BB18["Block 18\n0x621ae8\n0x621aef"]
    BB19["Block 19\n0x621af6\n0x621afb"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB13
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"switch case"| BB11
    BB7 -->|"switch case"| BB10
    BB7 -->|"switch case"| BB9
    BB7 -->|"switch case"| BB8
    BB7 -->|"switch case"| BB13
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x621960 | 0x621983 | 0 | 2 |
| 1 | 0x621985 | 0x621989 | 1 | 2 |
| 2 | 0x62198b | 0x621993 | 1 | 1 |
| 3 | 0x621998 | 0x6219cf | 2 | 2 |
| 4 | 0x6219d1 | 0x6219dc | 1 | 1 |
| 5 | 0x6219e1 | 0x6219f8 | 2 | 2 |
| 6 | 0x6219fa | 0x621a04 | 1 | 1 |
| 7 | 0x621a09 | 0x621a5f | 2 | 5 |
| 8 | 0x621aa4 | 0x621aae | 1 | 1 |
| 9 | 0x621a8e | 0x621aa2 | 1 | 1 |
| 10 | 0x621a79 | 0x621a8c | 1 | 1 |
| 11 | 0x621a66 | 0x621a77 | 1 | 1 |
| 12 | 0x621ab3 | 0x621ab3 | 2 | 1 |
| 13 | 0x621ab6 | 0x621abd | 5 | 2 |
| 14 | 0x621abf | 0x621aca | 1 | 1 |
| 15 | 0x621acf | 0x621ad7 | 2 | 2 |
| 16 | 0x621ad9 | 0x621ad9 | 1 | 1 |
| 17 | 0x621add | 0x621ae6 | 2 | 2 |
| 18 | 0x621ae8 | 0x621aef | 1 | 1 |
| 19 | 0x621af6 | 0x621afb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 2 |
| `fStack_8` | local | 11 |
| `fStack_c` | local | 11 |
| `iVar5` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar1` | local | 1 |
| `uStack_4` | local | 11 |
| `uVar2` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x513e40, 8) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x441390, 8) |
| call_arg | callee: (ram, 0x50bfb0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x609ff0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00621960["FUN_00621960"]
    FUN_0062d3b0_caller["FUN_0062d3b0"]
    FUN_0062d3b0_caller --> FUN_00621960
    FUN_00513e40_callee["FUN_00513e40"]
    FUN_00621960 -->|"call"| FUN_00513e40_callee
    None_callee[""]
    FUN_00621960 -->|"call"| None_callee
    None_callee[""]
    FUN_00621960 -->|"call"| None_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00621960 -->|"call"| FUN_00821b40_callee
    thunk_FUN_0156cf30_callee["thunk_FUN_0156cf30"]
    FUN_00621960 -->|"call"| thunk_FUN_0156cf30_callee
    FUN_0050bfb0_callee["FUN_0050bfb0"]
    FUN_00621960 -->|"call"| FUN_0050bfb0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00621960 -->|"call"| FUN_005df8f0_callee
    FUN_00609ff0_callee["FUN_00609ff0"]
    FUN_00621960 -->|"call"| FUN_00609ff0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0062d3b0` | `—` | `0x62d3b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00513e40` | `—` | `0x513e40` | `0x6219dc` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x6219f6` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x621a02` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x621a52` | No | No |  |
| `thunk_FUN_0156cf30` | `—` | `0x441390` | `0x621ab6` | No | Yes | FUN_0156cf30 |
| `FUN_0050bfb0` | `—` | `0x50bfb0` | `0x621aca` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x621adf` | No | No |  |
| `FUN_00609ff0` | `—` | `0x609ff0` | `0x621aea` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62d59b` | FUN_0062d3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb6f081` | — | FUN_00621960 | — | READ | Yes | Yes |
