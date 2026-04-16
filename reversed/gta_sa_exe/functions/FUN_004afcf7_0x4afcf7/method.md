# Function: `FUN_004afcf7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4afcf7` |
| **Signature** | `undefined FUN_004afcf7(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4afcf7\n0x4afda5"]
    BB1["Block 1\n0x4afda7\n0x4afda8"]
    BB2["Block 2\n0x4afdad\n0x4afdb1"]
    BB3["Block 3\n0x4afdb3\n0x4afdb4"]
    BB4["Block 4\n0x4afdb9\n0x4afdcc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4afcf7 | 0x4afda5 | 0 | 2 |
| 1 | 0x4afda7 | 0x4afda8 | 1 | 1 |
| 2 | 0x4afdad | 0x4afdb1 | 2 | 2 |
| 3 | 0x4afdb3 | 0x4afdb4 | 1 | 1 |
| 4 | 0x4afdb9 | 0x4afdcc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_12` | param | 1 |
| `param_13` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `piVar1` | local | 1 |
| `pvStack_4` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_13 | byte |
| parameter | param_3 | int |
| parameter | param_4 | undefined4 * |
| parameter | param_1 | undefined4 |
| parameter | param_11 | int |
| parameter | param_12 | byte |
| parameter | param_9 | undefined1 |
| parameter | param_10 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_8 | undefined1 |
| parameter | param_5 | undefined4 * |
| parameter | param_6 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000008c, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000098, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004afcf7["FUN_004afcf7"]
    FUN_0040a243_caller["FUN_0040a243"]
    FUN_0040a243_caller --> FUN_004afcf7
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_004afcf7 -->|"call"| FUN_00571b70_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_004afcf7 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040a243` | `—` | `0x40a243` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571b70` | `—` | `0x571b70` | `0x4afda8` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x4afdb4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40a256` | FUN_0040a243 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004afcf7 | — | READ | Yes | Yes |
