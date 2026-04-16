# Function: `FUN_007d0ae0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d0ae0` |
| **Signature** | `undefined FUN_007d0ae0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x7d0ae0\n0x7d0ba4"]
    BB1["Block 1\n0x7d0ba7\n0x7d0ba7"]
    BB2["Block 2\n0x7d0ba9\n0x7d0bbd"]
    BB3["Block 3\n0x7d0bbf\n0x7d0bbf"]
    BB4["Block 4\n0x7d0bc1\n0x7d0bd2"]
    BB5["Block 5\n0x7d0bd6\n0x7d0bd6"]
    BB6["Block 6\n0x7d0bd8\n0x7d0be8"]
    BB7["Block 7\n0x7d0bd6\n0x7d0bd6"]
    BB8["Block 8\n0x7d0bbf\n0x7d0bbf"]
    BB9["Block 9\n0x7d0ba7\n0x7d0ba7"]
    BB0 -->|"fallthrough"| BB9
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB9
    BB2 -->|"fallthrough"| BB8
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB7
    BB8 -->|"fallthrough"| BB8
    BB9 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d0ae0 | 0x7d0ba4 | 0 | 1 |
| 1 | 0x7d0ba7 | 0x7d0ba7 | 2 | 2 |
| 2 | 0x7d0ba9 | 0x7d0bbd | 1 | 1 |
| 3 | 0x7d0bbf | 0x7d0bbf | 2 | 2 |
| 4 | 0x7d0bc1 | 0x7d0bd2 | 1 | 1 |
| 5 | 0x7d0bd6 | 0x7d0bd6 | 2 | 2 |
| 6 | 0x7d0bd8 | 0x7d0be8 | 1 | 0 |
| 7 | 0x7d0bd6 | 0x7d0bd6 | 1 | 1 |
| 8 | 0x7d0bbf | 0x7d0bbf | 1 | 1 |
| 9 | 0x7d0ba7 | 0x7d0ba7 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar5` | local | 9 |
| `param_1` | param | 1 |
| `puVar6` | local | 9 |
| `puVar7` | local | 6 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7dff00, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007d0ae0["FUN_007d0ae0"]
    FUN_007d0a40_caller["FUN_007d0a40"]
    FUN_007d0a40_caller --> FUN_007d0ae0
    FUN_007dff00_callee["FUN_007dff00"]
    FUN_007d0ae0 -->|"call"| FUN_007dff00_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007d0ae0 -->|"call"| FUN_007dec70_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007d0ae0 -->|"call"| FUN_007dec70_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007d0ae0 -->|"call"| FUN_007dec70_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007d0ae0 -->|"call"| FUN_007dec70_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007d0ae0 -->|"call"| FUN_007dec70_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007d0ae0 -->|"call"| FUN_007dec70_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007d0ae0 -->|"call"| FUN_007dec70_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007d0ae0 -->|"call"| FUN_007dec70_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007d0ae0 -->|"call"| FUN_007dec70_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007d0ae0 -->|"call"| FUN_007dec70_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007d0ae0 -->|"call"| FUN_007dec70_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007d0ae0 -->|"call"| FUN_007dec70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d0a40` | `—` | `0x7d0a40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007dff00` | `—` | `0x7dff00` | `0x7d0aef` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7d0afc` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7d0b09` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7d0b16` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7d0b23` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7d0b30` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7d0b3d` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7d0b4a` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7d0b57` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7d0b67` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7d0b74` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7d0b81` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7d0b8e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d0aba` | FUN_007d0a40 | — | UNCONDITIONAL_CALL | Yes | Yes |
