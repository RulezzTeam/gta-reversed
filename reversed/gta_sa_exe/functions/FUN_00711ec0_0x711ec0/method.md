# Function: `FUN_00711ec0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x711ec0` |
| **Signature** | `undefined FUN_00711ec0(void)` |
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
    BB0["Block 0\n0x711ec0\n0x711ec7"]
    BB1["Block 1\n0x711ed0\n0x711eda"]
    BB2["Block 2\n0x711edc\n0x711ee8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x711ec0 | 0x711ec7 | 0 | 1 |
| 1 | 0x711ed0 | 0x711eda | 2 | 2 |
| 2 | 0x711edc | 0x711ee8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00711ec0["FUN_00711ec0"]
    FUN_005bf840_caller["FUN_005bf840"]
    FUN_005bf840_caller --> FUN_00711ec0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bf840` | `—` | `0x5bf840` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bf928` | FUN_005bf840 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc6a8ef` | — | FUN_00711ec0 | — | DATA | Yes | Yes |
