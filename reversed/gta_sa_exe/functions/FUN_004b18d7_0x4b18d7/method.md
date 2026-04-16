# Function: `FUN_004b18d7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b18d7` |
| **Signature** | `undefined FUN_004b18d7(void)` |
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
    BB0["Block 0\n0x4b18d7\n0x4b1932"]
    BB1["Block 1\n0x4b1934\n0x4b1935"]
    BB2["Block 2\n0x4b193a\n0x4b193e"]
    BB3["Block 3\n0x4b1940\n0x4b1941"]
    BB4["Block 4\n0x4b1946\n0x4b1958"]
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
| 0 | 0x4b18d7 | 0x4b1932 | 0 | 2 |
| 1 | 0x4b1934 | 0x4b1935 | 1 | 1 |
| 2 | 0x4b193a | 0x4b193e | 2 | 2 |
| 3 | 0x4b1940 | 0x4b1941 | 1 | 1 |
| 4 | 0x4b1946 | 0x4b1958 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `piVar1` | local | 1 |
| `pvStack_4` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_5 | undefined4 |
| parameter | param_3 | int |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000054, 4) |
| global_write | addr: (unique, 0x10000058, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000064, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b18d7["FUN_004b18d7"]
    FUN_00407a45_caller["FUN_00407a45"]
    FUN_00407a45_caller --> FUN_004b18d7
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_004b18d7 -->|"call"| FUN_00571b70_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_004b18d7 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00407a45` | `—` | `0x407a45` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571b70` | `—` | `0x571b70` | `0x4b1935` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x4b1941` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x407a58` | FUN_00407a45 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004b18d7 | — | READ | Yes | Yes |
