# Function: `FUN_005e4730`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e4730` |
| **Signature** | `undefined FUN_005e4730(void)` |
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
    BB0["Block 0\n0x5e4730\n0x5e4753"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e4730 | 0x5e4753 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e0540, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005e4730["FUN_005e4730"]
    FUN_0156ed70_caller["FUN_0156ed70"]
    FUN_0156ed70_caller --> FUN_005e4730
    FUN_005d2d70_caller["FUN_005d2d70"]
    FUN_005d2d70_caller --> FUN_005e4730
    FUN_005e0540_callee["FUN_005e0540"]
    FUN_005e4730 -->|"call"| FUN_005e0540_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0156ed70` | `—` | `0x156ed70` |
| `FUN_005d2d70` | `—` | `0x5d2d70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e0540` | `—` | `0x5e0540` | `0x5e474b` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74490` | `0xb74490` | .data | 0 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d2de9` | FUN_005d2d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156ee27` | FUN_0156ed70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156eec2` | FUN_0156ed70 | — | DATA | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
