# Function: `FUN_007db810`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7db810` |
| **Signature** | `undefined FUN_007db810(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x7db810\n0x7db81b"]
    BB1["Block 1\n0x7db843\n0x7db84e"]
    BB2["Block 2\n0x7db851\n0x7db863"]
    BB3["Block 3\n0x7db865\n0x7db867"]
    BB4["Block 4\n0x7db869\n0x7db87d"]
    BB5["Block 5\n0x7db880\n0x7db8a0"]
    BB6["Block 6\n0x7db8a3\n0x7db8a8"]
    BB7["Block 7\n0x7db8aa\n0x7db8b4"]
    BB8["Block 8\n0x7db8b7\n0x7db8cc"]
    BB9["Block 9\n0x7db8ce\n0x7db8da"]
    BB10["Block 10\n0x7db8dc\n0x7db8de"]
    BB11["Block 11\n0x7db8e0\n0x7db8f0"]
    BB12["Block 12\n0x7db8f3\n0x7db8fc"]
    BB13["Block 13\n0x7db81d\n0x7db822"]
    BB14["Block 14\n0x7db828\n0x7db842"]
    BB15["Block 15\n0x7db8ff\n0x7db902"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7db810 | 0x7db81b | 0 | 2 |
| 1 | 0x7db843 | 0x7db84e | 1 | 2 |
| 2 | 0x7db851 | 0x7db863 | 2 | 2 |
| 3 | 0x7db865 | 0x7db867 | 1 | 2 |
| 4 | 0x7db869 | 0x7db87d | 1 | 1 |
| 5 | 0x7db880 | 0x7db8a0 | 3 | 2 |
| 6 | 0x7db8a3 | 0x7db8a8 | 2 | 2 |
| 7 | 0x7db8aa | 0x7db8b4 | 1 | 1 |
| 8 | 0x7db8b7 | 0x7db8cc | 2 | 2 |
| 9 | 0x7db8ce | 0x7db8da | 1 | 2 |
| 10 | 0x7db8dc | 0x7db8de | 1 | 2 |
| 11 | 0x7db8e0 | 0x7db8f0 | 1 | 1 |
| 12 | 0x7db8f3 | 0x7db8fc | 4 | 1 |
| 13 | 0x7db81d | 0x7db822 | 1 | 2 |
| 14 | 0x7db828 | 0x7db842 | 1 | 0 |
| 15 | 0x7db8ff | 0x7db902 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
| `iVar3` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7df8b0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007db810["FUN_007db810"]
    FUN_007db410_caller["FUN_007db410"]
    FUN_007db410_caller --> FUN_007db810
    FUN_007dcd90_caller["FUN_007dcd90"]
    FUN_007dcd90_caller --> FUN_007db810
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007db810 -->|"call"| FUN_007d2e30_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007db810 -->|"call"| FUN_007d2be0_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007db810 -->|"call"| FUN_007d2e30_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007db810 -->|"call"| FUN_007d2be0_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007db810 -->|"call"| FUN_007dec70_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007db810 -->|"call"| FUN_007dec70_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007db810 -->|"call"| FUN_007d2e30_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007db810 -->|"call"| FUN_007d2be0_callee
    FUN_007df8b0_callee["FUN_007df8b0"]
    FUN_007db810 -->|"call"| FUN_007df8b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007db410` | `—` | `0x7db410` |
| `FUN_007dcd90` | `—` | `0x7dcd90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7db82f` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7db837` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7db86c` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7db878` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7db888` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7db8af` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7db8e3` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7db8eb` | No | No |  |
| `FUN_007df8b0` | `—` | `0x7df8b0` | `0x7db8f7` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7db50a` | FUN_007db410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dcea5` | FUN_007dcd90 | — | UNCONDITIONAL_CALL | Yes | Yes |
