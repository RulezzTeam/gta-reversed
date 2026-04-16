# Function: `FUN_00e48682`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe48682` |
| **Signature** | `undefined FUN_00e48682(void)` |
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
    BB0["Block 0\n0xe48682\n0xe48682"]
    BB1["Block 1\n0xe486a4\n0xe486c2"]
    BB2["Block 2\n0xe48684\n0xe486a2"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe48682 | 0xe48682 | 0 | 2 |
| 1 | 0xe486a4 | 0xe486c2 | 1 | 0 |
| 2 | 0xe48684 | 0xe486a2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_OF` | local | 1 |
| `in_SF` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00e48682["FUN_00e48682"]
    FUN_00e771b7_caller["FUN_00e771b7"]
    FUN_00e771b7_caller --> FUN_00e48682
    FUN_00e59675_caller["FUN_00e59675"]
    FUN_00e59675_caller --> FUN_00e48682
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00e771b7` | `—` | `0xe771b7` |
| `FUN_00e59675` | `—` | `0xe59675` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xe5967d` | FUN_00e59675 | — | COMPUTED_CALL | Yes | Yes |
| `0xe771bf` | FUN_00e771b7 | — | COMPUTED_CALL | Yes | Yes |
| `0x14267cc` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xe486a4` | FUN_00e48682 | FUN_00e48682 | — | CONDITIONAL_JUMP | No | Yes |
