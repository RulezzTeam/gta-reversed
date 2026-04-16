# Function: `FUN_007db410`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7db410` |
| **Signature** | `undefined FUN_007db410(void)` |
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
    BB0["Block 0\n0x7db410\n0x7db41f"]
    BB1["Block 1\n0x7db425\n0x7db438"]
    BB2["Block 2\n0x7db558\n0x7db56b"]
    BB3["Block 3\n0x7db43e\n0x7db444"]
    BB4["Block 4\n0x7db446\n0x7db451"]
    BB5["Block 5\n0x7db454\n0x7db45c"]
    BB6["Block 6\n0x7db462\n0x7db468"]
    BB7["Block 7\n0x7db46a\n0x7db47c"]
    BB8["Block 8\n0x7db45e\n0x7db460"]
    BB9["Block 9\n0x7db47e\n0x7db4e5"]
    BB10["Block 10\n0x7db4e7\n0x7db4e9"]
    BB11["Block 11\n0x7db4eb\n0x7db4fb"]
    BB12["Block 12\n0x7db4fe\n0x7db502"]
    BB13["Block 13\n0x7db504\n0x7db50f"]
    BB14["Block 14\n0x7db512\n0x7db557"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7db410 | 0x7db41f | 0 | 2 |
| 1 | 0x7db425 | 0x7db438 | 1 | 2 |
| 2 | 0x7db558 | 0x7db56b | 2 | 0 |
| 3 | 0x7db43e | 0x7db444 | 1 | 2 |
| 4 | 0x7db446 | 0x7db451 | 1 | 1 |
| 5 | 0x7db454 | 0x7db45c | 2 | 2 |
| 6 | 0x7db462 | 0x7db468 | 1 | 2 |
| 7 | 0x7db46a | 0x7db47c | 1 | 1 |
| 8 | 0x7db45e | 0x7db460 | 1 | 1 |
| 9 | 0x7db47e | 0x7db4e5 | 3 | 2 |
| 10 | 0x7db4e7 | 0x7db4e9 | 1 | 2 |
| 11 | 0x7db4eb | 0x7db4fb | 1 | 1 |
| 12 | 0x7db4fe | 0x7db502 | 3 | 2 |
| 13 | 0x7db504 | 0x7db50f | 1 | 1 |
| 14 | 0x7db512 | 0x7db557 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `iVar3` | local | 1 |
| `iVar4` | local | 2 |
| `iVar5` | local | 4 |
| `param_1` | param | 19 |
| `param_2` | param | 19 |
| `param_3` | param | 19 |
| `param_4` | param | 19 |
| `param_5` | param | 19 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_5 | int |
| parameter | param_4 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7dcab0, 8) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7db570, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2e10, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7db810, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7d3510, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007db410["FUN_007db410"]
    FUN_007cfe00_caller["FUN_007cfe00"]
    FUN_007cfe00_caller --> FUN_007db410
    FUN_007dcab0_callee["FUN_007dcab0"]
    FUN_007db410 -->|"call"| FUN_007dcab0_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007db410 -->|"call"| FUN_007d3510_callee
    FUN_007db570_callee["FUN_007db570"]
    FUN_007db410 -->|"call"| FUN_007db570_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007db410 -->|"call"| FUN_007d2be0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007db410 -->|"call"| FUN_007d2be0_callee
    FUN_007d2e10_callee["FUN_007d2e10"]
    FUN_007db410 -->|"call"| FUN_007d2e10_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007db410 -->|"call"| FUN_007d2e30_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007db410 -->|"call"| FUN_007d2e30_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007db410 -->|"call"| FUN_007d2be0_callee
    FUN_007db810_callee["FUN_007db810"]
    FUN_007db410 -->|"call"| FUN_007db810_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007db410 -->|"call"| FUN_007d2be0_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007db410 -->|"call"| FUN_007dec70_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007db410 -->|"call"| FUN_007d3510_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007cfe00` | `—` | `0x7cfe00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007dcab0` | `—` | `0x7dcab0` | `0x7db42c` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7db44c` | No | No |  |
| `FUN_007db570` | `—` | `0x7db570` | `0x7db474` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7db4a9` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7db4b6` | No | No |  |
| `FUN_007d2e10` | `—` | `0x7d2e10` | `0x7db4bc` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7db4c9` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7db4ee` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7db4f6` | No | No |  |
| `FUN_007db810` | `—` | `0x7db810` | `0x7db50a` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7db53f` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7db54a` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7db55e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7cfe9b` | FUN_007cfe00 | — | UNCONDITIONAL_CALL | Yes | Yes |
