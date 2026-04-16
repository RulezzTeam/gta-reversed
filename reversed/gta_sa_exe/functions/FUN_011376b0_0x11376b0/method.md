# Function: `FUN_011376b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11376b0` |
| **Signature** | `undefined FUN_011376b0(void)` |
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
    BB0["Block 0\n0x11376b0\n0x11376c8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11376b0 | 0x11376c8 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1137cd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_011376b0["FUN_011376b0"]
    FUN_011371b0_caller["FUN_011371b0"]
    FUN_011371b0_caller --> FUN_011376b0
    FUN_011376d0_caller["FUN_011376d0"]
    FUN_011376d0_caller --> FUN_011376b0
    FUN_01137cd0_callee["FUN_01137cd0"]
    FUN_011376b0 -->|"call"| FUN_01137cd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011371b0` | `—` | `0x11371b0` |
| `FUN_011376d0` | `—` | `0x11376d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01137cd0` | `—` | `0x1137cd0` | `0x11376c0` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11372f1` | FUN_011371b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11376da` | FUN_011376d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
