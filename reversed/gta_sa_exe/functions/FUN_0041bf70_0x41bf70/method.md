# Function: `FUN_0041bf70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41bf70` |
| **Signature** | `undefined FUN_0041bf70(void)` |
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
    BB0["Block 0\n0x41bf70\n0x41bf7b"]
    BB1["Block 1\n0x41bf84\n0x41bf99"]
    BB2["Block 2\n0x41bf7d\n0x41bf83"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41bf70 | 0x41bf7b | 0 | 2 |
| 1 | 0x41bf84 | 0x41bf99 | 1 | 0 |
| 2 | 0x41bf7d | 0x41bf83 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_0041bf70["FUN_0041bf70"]
    FUN_0041da36_caller["FUN_0041da36"]
    FUN_0041da36_caller --> FUN_0041bf70
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0041da36` | `—` | `0x41da36` |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41e13a` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e724` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e944` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41eb1a` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f007` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f1ea` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f668` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f838` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
