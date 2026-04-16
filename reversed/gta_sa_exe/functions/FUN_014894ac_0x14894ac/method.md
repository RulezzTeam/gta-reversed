# Function: `FUN_014894ac`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14894ac` |
| **Signature** | `undefined FUN_014894ac(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x14894ac\n0x14894be"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14894ac | 0x14894be | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148956c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014894ac["FUN_014894ac"]
    _CAtlWinModule_caller["~CAtlWinModule"]
    _CAtlWinModule_caller --> FUN_014894ac
    FUN_0148956c_callee["FUN_0148956c"]
    FUN_014894ac -->|"call"| FUN_0148956c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CAtlWinModule` | `ATL::CAtlWinModule` | `0x148513c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148956c` | `—` | `0x148956c` | `0x14894b6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1485171` | ATL::CAtlWinModule::~CAtlWinModule | CAtlWinModule | UNCONDITIONAL_CALL | Yes | Yes |
