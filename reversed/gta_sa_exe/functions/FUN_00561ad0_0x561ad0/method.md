# Function: `FUN_00561ad0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x561ad0` |
| **Signature** | `undefined FUN_00561ad0(void)` |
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
    BB0["Block 0\n0x561ad0\n0x561ae1"]
    BB1["Block 1\n0x561ae6\n0x561ae8"]
    BB2["Block 2\n0x561ae3\n0x561ae5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x561ad0 | 0x561ae1 | 0 | 2 |
| 1 | 0x561ae6 | 0x561ae8 | 1 | 0 |
| 2 | 0x561ae3 | 0x561ae5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00561ad0["FUN_00561ad0"]
    FUN_004ea010_caller["FUN_004ea010"]
    FUN_004ea010_caller --> FUN_00561ad0
    FUN_004f0000_caller["FUN_004f0000"]
    FUN_004f0000_caller --> FUN_00561ad0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ea010` | `—` | `0x4ea010` |
| `FUN_004f0000` | `—` | `0x4f0000` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f06f0` | FUN_004f0000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f094b` | FUN_004f0000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f09f2` | FUN_004f0000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ea03b` | FUN_004ea010 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb7cb64` | — | FUN_00561ad0 | — | READ | Yes | Yes |
