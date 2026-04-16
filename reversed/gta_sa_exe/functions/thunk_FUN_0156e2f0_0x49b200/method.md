# Function: `thunk_FUN_0156e2f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49b200` |
| **Signature** | `undefined thunk_FUN_0156e2f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156e2f0` @ `0x156e2f0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x49b200\n0x156e313"]
    BB1["Block 1\n0x156e318\n0x156e318"]
    BB2["Block 2\n0x156e31a\n0x156e323"]
    BB3["Block 3\n0x156e318\n0x156e318"]
    BB0 -->|"fallthrough"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49b200 | 0x156e313 | 0 | 1 |
| 1 | 0x156e318 | 0x156e318 | 2 | 2 |
| 2 | 0x156e31a | 0x156e323 | 1 | 0 |
| 3 | 0x156e318 | 0x156e318 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `puVar2` | local | 3 |
| `puVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156e2f0["thunk_FUN_0156e2f0"]
    FUN_0046b460_caller["FUN_0046b460"]
    FUN_0046b460_caller --> thunk_FUN_0156e2f0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046b460` | `—` | `0x46b460` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46bd15` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156e2f0` | FUN_0156e2f0 | thunk_FUN_0156e2f0 | — | UNCONDITIONAL_JUMP | No | Yes |
