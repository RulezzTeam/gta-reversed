# Function: `FUN_01245450`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1245450` |
| **Signature** | `undefined FUN_01245450(void)` |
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
    BB0["Block 0\n0x1245450\n0x12454a7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1245450 | 0x12454a7 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1244c20, 8) |
| call_arg | callee: (ram, 0x1246000, 8) |
| call_arg | callee: (ram, 0x1244c20, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x12434a0, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x1243f40, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01245450["FUN_01245450"]
    FUN_01243d00_caller["FUN_01243d00"]
    FUN_01243d00_caller --> FUN_01245450
    FUN_01244c20_callee["FUN_01244c20"]
    FUN_01245450 -->|"call"| FUN_01244c20_callee
    FUN_01246000_callee["FUN_01246000"]
    FUN_01245450 -->|"call"| FUN_01246000_callee
    FUN_01244c20_callee["FUN_01244c20"]
    FUN_01245450 -->|"call"| FUN_01244c20_callee
    FUN_012434a0_callee["FUN_012434a0"]
    FUN_01245450 -->|"call"| FUN_012434a0_callee
    FUN_01243f40_callee["FUN_01243f40"]
    FUN_01245450 -->|"call"| FUN_01243f40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01243d00` | `—` | `0x1243d00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01244c20` | `—` | `0x1244c20` | `0x124545a` | No | No |  |
| `FUN_01246000` | `—` | `0x1246000` | `0x1245465` | No | No |  |
| `FUN_01244c20` | `—` | `0x1244c20` | `0x124546d` | No | No |  |
| `FUN_012434a0` | `—` | `0x12434a0` | `0x1245487` | No | No |  |
| `FUN_01243f40` | `—` | `0x1243f40` | `0x1245497` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1243d44` | FUN_01243d00 | — | UNCONDITIONAL_CALL | Yes | Yes |
