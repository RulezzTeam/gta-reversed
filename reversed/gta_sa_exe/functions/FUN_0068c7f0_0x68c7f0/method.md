# Function: `FUN_0068c7f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68c7f0` |
| **Signature** | `undefined FUN_0068c7f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x68c7f0\n0x68c86b"]
    BB1["Block 1\n0x68c86d\n0x68c86e"]
    BB2["Block 2\n0x68c873\n0x68c878"]
    BB3["Block 3\n0x68c87a\n0x68c87b"]
    BB4["Block 4\n0x68c880\n0x68c888"]
    BB5["Block 5\n0x68c88a\n0x68c88b"]
    BB6["Block 6\n0x68c890\n0x68c8a4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68c7f0 | 0x68c86b | 0 | 2 |
| 1 | 0x68c86d | 0x68c86e | 1 | 1 |
| 2 | 0x68c873 | 0x68c878 | 2 | 2 |
| 3 | 0x68c87a | 0x68c87b | 1 | 1 |
| 4 | 0x68c880 | 0x68c888 | 2 | 2 |
| 5 | 0x68c88a | 0x68c88b | 1 | 1 |
| 6 | 0x68c890 | 0x68c8a4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `puStack_8` | local | 7 |
| `pvStack_c` | local | 8 |
| `uStack_4` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | byte |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000a7, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000b3, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000c3, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0068c7f0["FUN_0068c7f0"]
    FUN_0041c076_caller["FUN_0041c076"]
    FUN_0041c076_caller --> FUN_0068c7f0
    FUN_0068cec0_caller["FUN_0068cec0"]
    FUN_0068cec0_caller --> FUN_0068c7f0
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_0068c7f0 -->|"call"| FUN_0061a3b0_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0068c7f0 -->|"call"| FUN_00571b70_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0068c7f0 -->|"call"| FUN_00571b70_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0068c7f0 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0041c076` | `—` | `0x41c076` |
| `FUN_0068cec0` | `—` | `0x68cec0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x68c810` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x68c86e` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x68c87b` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x68c88b` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68cf0d` | FUN_0068cec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c1a8` | FUN_0041c076 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c204` | FUN_0041c076 | — | UNCONDITIONAL_CALL | Yes | Yes |
