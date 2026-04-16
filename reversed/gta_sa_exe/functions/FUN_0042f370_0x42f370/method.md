# Function: `FUN_0042f370`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42f370` |
| **Signature** | `undefined FUN_0042f370(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x42f370\n0x42f37e"]
    BB1["Block 1\n0x42f39f\n0x42f3b7"]
    BB2["Block 2\n0x42f380\n0x42f39a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42f370 | 0x42f37e | 0 | 2 |
| 1 | 0x42f39f | 0x42f3b7 | 1 | 0 |
| 2 | 0x42f380 | 0x42f39a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x429890, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x56e210, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x429890, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0042f370["FUN_0042f370"]
    FUN_00436a90_caller["FUN_00436a90"]
    FUN_00436a90_caller --> FUN_0042f370
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0042f370 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0042f370 -->|"call"| FUN_0056e0d0_callee
    FUN_00429890_callee["FUN_00429890"]
    FUN_0042f370 -->|"call"| FUN_00429890_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0042f370 -->|"call"| FUN_0056e210_callee
    FUN_00429890_callee["FUN_00429890"]
    FUN_0042f370 -->|"call"| FUN_00429890_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00436a90` | `—` | `0x436a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x42f374` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x42f384` | No | No |  |
| `FUN_00429890` | `—` | `0x429890` | `0x42f39a` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x42f3a1` | No | No |  |
| `FUN_00429890` | `—` | `0x429890` | `0x42f3b7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x437b10` | FUN_00436a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
