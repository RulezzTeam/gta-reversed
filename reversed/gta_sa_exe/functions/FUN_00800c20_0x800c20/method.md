# Function: `FUN_00800c20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x800c20` |
| **Signature** | `undefined FUN_00800c20(void)` |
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
    BB0["Block 0\n0x800c20\n0x800c70"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x800c20 | 0x800c70 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00800c20["FUN_00800c20"]
    FUN_00801390_caller["FUN_00801390"]
    FUN_00801390_caller --> FUN_00800c20
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00801390` | `—` | `0x801390` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x800869` | FUN_00800810 | — | DATA | No | Yes |
| `0x80155d` | FUN_00801390 | — | DATA | No | Yes |
| `0x8015d2` | FUN_00801390 | — | COMPUTED_CALL | Yes | Yes |
| `0x80177f` | FUN_00801390 | — | COMPUTED_CALL | Yes | Yes |
| `0x801732` | FUN_00801390 | — | DATA | No | Yes |
