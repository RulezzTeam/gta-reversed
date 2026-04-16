# Function: `FUN_004f9e9b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f9e9b` |
| **Signature** | `undefined FUN_004f9e9b(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x4f9e9b\n0x4f9ea1"]
    BB1["Block 1\n0x4f9ea3\n0x4f9ea7"]
    BB2["Block 2\n0x4f9ea9\n0x4f9eb1"]
    BB3["Block 3\n0x4f9eb7\n0x4f9ed1"]
    BB4["Block 4\n0x4fa097\n0x4fa0a9"]
    BB5["Block 5\n0x4f9ed7\n0x4f9edc"]
    BB6["Block 6\n0x4f9fe5\n0x4fa005"]
    BB7["Block 7\n0x4fa00b\n0x4fa013"]
    BB8["Block 8\n0x4fa01a\n0x4fa01a"]
    BB9["Block 9\n0x4fa015\n0x4fa018"]
    BB10["Block 10\n0x4fa01d\n0x4fa063"]
    BB11["Block 11\n0x4f9ee2\n0x4f9ee3"]
    BB12["Block 12\n0x4f9f6a\n0x4f9f7d"]
    BB13["Block 13\n0x4f9f83\n0x4f9f8b"]
    BB14["Block 14\n0x4f9f92\n0x4f9f92"]
    BB15["Block 15\n0x4f9f8d\n0x4f9f90"]
    BB16["Block 16\n0x4f9f95\n0x4f9fe0"]
    BB17["Block 17\n0x4f9ee9\n0x4f9eec"]
    BB18["Block 18\n0x4f9ef2\n0x4f9f02"]
    BB19["Block 19\n0x4fa0ac\n0x4fa0af"]
    BB20["Block 20\n0x4f9f08\n0x4f9f10"]
    BB21["Block 21\n0x4f9f17\n0x4f9f17"]
    BB22["Block 22\n0x4f9f12\n0x4f9f15"]
    BB23["Block 23\n0x4f9f1a\n0x4f9f65"]
    BB24["Block 24\n0x4fa068\n0x4fa094"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB19
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB19
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB19
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB24
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB19
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB24
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f9e9b | 0x4f9ea1 | 0 | 2 |
| 1 | 0x4f9ea3 | 0x4f9ea7 | 1 | 2 |
| 2 | 0x4f9ea9 | 0x4f9eb1 | 1 | 2 |
| 3 | 0x4f9eb7 | 0x4f9ed1 | 3 | 2 |
| 4 | 0x4fa097 | 0x4fa0a9 | 1 | 1 |
| 5 | 0x4f9ed7 | 0x4f9edc | 1 | 2 |
| 6 | 0x4f9fe5 | 0x4fa005 | 1 | 2 |
| 7 | 0x4fa00b | 0x4fa013 | 1 | 2 |
| 8 | 0x4fa01a | 0x4fa01a | 1 | 1 |
| 9 | 0x4fa015 | 0x4fa018 | 1 | 1 |
| 10 | 0x4fa01d | 0x4fa063 | 2 | 1 |
| 11 | 0x4f9ee2 | 0x4f9ee3 | 1 | 2 |
| 12 | 0x4f9f6a | 0x4f9f7d | 1 | 2 |
| 13 | 0x4f9f83 | 0x4f9f8b | 1 | 2 |
| 14 | 0x4f9f92 | 0x4f9f92 | 1 | 1 |
| 15 | 0x4f9f8d | 0x4f9f90 | 1 | 1 |
| 16 | 0x4f9f95 | 0x4f9fe0 | 2 | 1 |
| 17 | 0x4f9ee9 | 0x4f9eec | 1 | 2 |
| 18 | 0x4f9ef2 | 0x4f9f02 | 1 | 2 |
| 19 | 0x4fa0ac | 0x4fa0af | 6 | 0 |
| 20 | 0x4f9f08 | 0x4f9f10 | 1 | 2 |
| 21 | 0x4f9f17 | 0x4f9f17 | 1 | 1 |
| 22 | 0x4f9f12 | 0x4f9f15 | 1 | 1 |
| 23 | 0x4f9f1a | 0x4f9f65 | 2 | 1 |
| 24 | 0x4fa068 | 0x4fa094 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 3 |
| `iVar1` | local | 4 |
| `iVar5` | local | 1 |
| `in_ZF` | local | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `puVar3` | local | 9 |
| `uVar4` | local | 5 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_7 | float |
| parameter | param_6 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f9e9b["FUN_004f9e9b"]
    FUN_00401b00_caller["FUN_00401b00"]
    FUN_00401b00_caller --> FUN_004f9e9b
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004f9e9b -->|"call"| FUN_004d88c0_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004f9e9b -->|"call"| FUN_004efe50_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004f9e9b -->|"call"| FUN_004d88c0_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004f9e9b -->|"call"| FUN_004efe50_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004f9e9b -->|"call"| FUN_004d88c0_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004f9e9b -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004f9e9b -->|"call"| FUN_004efb10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401b00` | `—` | `0x401b00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4f9efb` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4f9f5b` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4f9f76` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4f9fd6` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4f9ffe` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4fa05e` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4fa085` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401b07` | FUN_00401b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
