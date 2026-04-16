# Function: `FUN_004dbf10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dbf10` |
| **Signature** | `undefined FUN_004dbf10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4dbf10\n0x4dbf52"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dbf10 | 0x4dbf52 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d94d0, 8) |
| call_arg | callee: (ram, 0x4d9500, 8) |
| call_arg | callee: (ram, 0x4d8870, 8) |
| call_arg | callee: (ram, 0x4d8f30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004dbf10["FUN_004dbf10"]
    FUN_004dbfb0_caller["FUN_004dbfb0"]
    FUN_004dbfb0_caller --> FUN_004dbf10
    FUN_004d94d0_callee["FUN_004d94d0"]
    FUN_004dbf10 -->|"call"| FUN_004d94d0_callee
    FUN_004d9500_callee["FUN_004d9500"]
    FUN_004dbf10 -->|"call"| FUN_004d9500_callee
    thunk_FUN_00402182_callee["thunk_FUN_00402182"]
    FUN_004dbf10 -->|"call"| thunk_FUN_00402182_callee
    FUN_004d8f30_callee["FUN_004d8f30"]
    FUN_004dbf10 -->|"call"| FUN_004d8f30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004dbfb0` | `—` | `0x4dbfb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d94d0` | `—` | `0x4d94d0` | `0x4dbf18` | No | No |  |
| `FUN_004d9500` | `—` | `0x4d9500` | `0x4dbf2d` | No | No |  |
| `thunk_FUN_00402182` | `—` | `0x4d8870` | `0x4dbf47` | No | Yes | FUN_00402182 |
| `FUN_004d8f30` | `—` | `0x4d8f30` | `0x4dbf52` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4dc034` | FUN_004dbfb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
