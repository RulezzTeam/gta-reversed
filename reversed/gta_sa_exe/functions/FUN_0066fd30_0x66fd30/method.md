# Function: `FUN_0066fd30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66fd30` |
| **Signature** | `undefined FUN_0066fd30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x66fd30\n0x66fd45"]
    BB1["Block 1\n0x66fd49\n0x66fd49"]
    BB2["Block 2\n0x66fd4b\n0x66fd65"]
    BB3["Block 3\n0x66fd6c\n0x66fd6c"]
    BB4["Block 4\n0x66fd67\n0x66fd6a"]
    BB5["Block 5\n0x66fd6f\n0x66fd99"]
    BB6["Block 6\n0x66fd49\n0x66fd49"]
    BB0 -->|"fallthrough"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB6 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66fd30 | 0x66fd45 | 0 | 1 |
| 1 | 0x66fd49 | 0x66fd49 | 2 | 2 |
| 2 | 0x66fd4b | 0x66fd65 | 1 | 2 |
| 3 | 0x66fd6c | 0x66fd6c | 1 | 1 |
| 4 | 0x66fd67 | 0x66fd6a | 1 | 1 |
| 5 | 0x66fd6f | 0x66fd99 | 2 | 0 |
| 6 | 0x66fd49 | 0x66fd49 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar2` | local | 3 |
| `uStack_40` | local | 3 |
| `uStack_4c` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x66f6c0, 8) |
| call_arg | callee: (ram, 0x5f1890, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0066fd30["FUN_0066fd30"]
    FUN_0066f6c0_callee["FUN_0066f6c0"]
    FUN_0066fd30 -->|"call"| FUN_0066f6c0_callee
    FUN_005f1890_callee["FUN_005f1890"]
    FUN_0066fd30 -->|"call"| FUN_005f1890_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0066f6c0` | `—` | `0x66f6c0` | `0x66fd57` | No | No |  |
| `FUN_005f1890` | `—` | `0x5f1890` | `0x66fd8c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x672572` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
