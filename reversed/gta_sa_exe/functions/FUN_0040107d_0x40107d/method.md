# Function: `FUN_0040107d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40107d` |
| **Signature** | `undefined FUN_0040107d(void)` |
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
    BB0["Block 0\n0x40107d\n0x401083"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40107d | 0x401083 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x64e4bb, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040107d["FUN_0040107d"]
    FUN_0064e4b0_caller["FUN_0064e4b0"]
    FUN_0064e4b0_caller --> FUN_0040107d
    FUN_0064e4bb_callee["FUN_0064e4bb"]
    FUN_0040107d -->|"call"| FUN_0064e4bb_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0064e4b0` | `—` | `0x64e4b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0064e4bb` | `—` | `0x64e4bb` | `0x401083` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64e4b6` | FUN_0064e4b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
