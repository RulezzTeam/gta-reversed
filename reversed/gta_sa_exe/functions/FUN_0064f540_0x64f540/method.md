# Function: `FUN_0064f540`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64f540` |
| **Signature** | `undefined FUN_0064f540(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x64f540\n0x64f568"]
    BB1["Block 1\n0x64f56a\n0x64f56c"]
    BB2["Block 2\n0x64f572\n0x64f577"]
    BB3["Block 3\n0x64f579\n0x64f57d"]
    BB4["Block 4\n0x64f57f\n0x64f589"]
    BB5["Block 5\n0x64f58b\n0x64f5ce"]
    BB6["Block 6\n0x64f5d3\n0x64f5e0"]
    BB7["Block 7\n0x64f5e4\n0x64f5f4"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64f540 | 0x64f568 | 0 | 2 |
| 1 | 0x64f56a | 0x64f56c | 1 | 1 |
| 2 | 0x64f572 | 0x64f577 | 2 | 2 |
| 3 | 0x64f579 | 0x64f57d | 1 | 2 |
| 4 | 0x64f57f | 0x64f589 | 1 | 2 |
| 5 | 0x64f58b | 0x64f5ce | 1 | 1 |
| 6 | 0x64f5d3 | 0x64f5e0 | 4 | 2 |
| 7 | 0x64f5e4 | 0x64f5f4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar4` | local | 3 |
| `puStack_8` | local | 7 |
| `pvStack_c` | local | 8 |
| `uStack_4` | local | 9 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x64f110, 8) |
| call_arg | callee: (ram, 0x4aeac0, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4aeb90, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0064f540["FUN_0064f540"]
    FUN_0064f110_callee["FUN_0064f110"]
    FUN_0064f540 -->|"call"| FUN_0064f110_callee
    FUN_004aeac0_callee["FUN_004aeac0"]
    FUN_0064f540 -->|"call"| FUN_004aeac0_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_0064f540 -->|"call"| FUN_004ab420_callee
    FUN_004aeb90_callee["FUN_004aeb90"]
    FUN_0064f540 -->|"call"| FUN_004aeb90_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0064f110` | `—` | `0x64f110` | `0x64f58d` | No | No |  |
| `FUN_004aeac0` | `—` | `0x4aeac0` | `0x64f5a0` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x64f5bd` | No | No |  |
| `FUN_004aeb90` | `—` | `0x4aeb90` | `0x64f5ce` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63f2ed` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63f3af` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_0064f540 | — | READ | Yes | Yes |
