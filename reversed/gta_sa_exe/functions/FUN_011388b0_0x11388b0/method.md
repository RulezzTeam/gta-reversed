# Function: `FUN_011388b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11388b0` |
| **Signature** | `undefined FUN_011388b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x11388b0\n0x11388bd"]
    BB1["Block 1\n0x11388bf\n0x11388e9"]
    BB2["Block 2\n0x11388eb\n0x1138904"]
    BB3["Block 3\n0x11388ef\n0x1138904"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11388b0 | 0x11388bd | 0 | 2 |
| 1 | 0x11388bf | 0x11388e9 | 1 | 2 |
| 2 | 0x11388eb | 0x1138904 | 1 | 0 |
| 3 | 0x11388ef | 0x1138904 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1137d70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_011388b0["FUN_011388b0"]
    FUN_01159210_caller["FUN_01159210"]
    FUN_01159210_caller --> FUN_011388b0
    FUN_00cc3e30_caller["FUN_00cc3e30"]
    FUN_00cc3e30_caller --> FUN_011388b0
    FUN_01159a00_caller["FUN_01159a00"]
    FUN_01159a00_caller --> FUN_011388b0
    FUN_01137d70_callee["FUN_01137d70"]
    FUN_011388b0 -->|"call"| FUN_01137d70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01159210` | `—` | `0x1159210` |
| `FUN_00cc3e30` | `—` | `0xcc3e30` |
| `FUN_01159a00` | `—` | `0x1159a00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01137d70` | `—` | `0x1137d70` | `0x11388df` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc3ff1` | FUN_00cc3e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1159233` | FUN_01159210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1159a19` | FUN_01159a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
