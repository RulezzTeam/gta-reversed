# Function: `FUN_0069dd30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69dd30` |
| **Signature** | `undefined FUN_0069dd30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x69dd30\n0x69dd3c"]
    BB1["Block 1\n0x69dd40\n0x69dd49"]
    BB2["Block 2\n0x69dd4b\n0x69dd4b"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69dd30 | 0x69dd3c | 0 | 1 |
| 1 | 0x69dd40 | 0x69dd49 | 2 | 2 |
| 2 | 0x69dd4b | 0x69dd4b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0069dd30["FUN_0069dd30"]
    FUN_015668b0_caller["FUN_015668b0"]
    FUN_015668b0_caller --> FUN_0069dd30
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_015668b0` | `—` | `0x15668b0` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1564fa0` | FUN_01564f00 | — | DATA | No | Yes |
| `0x48953e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15669b8` | FUN_015668b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1566c71` | FUN_015668b0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc1a818` | — | FUN_0069dd30 | — | DATA | Yes | Yes |
