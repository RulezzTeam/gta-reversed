# Function: `thunk_FUN_01562430`

| Property | Value |
| -------- | ----- |
| **Address** | `0x470660` |
| **Signature** | `undefined thunk_FUN_01562430(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01562430` @ `0x1562430` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x470660\n0x156243b"]
    BB1["Block 1\n0x1562440\n0x1562455"]
    BB2["Block 2\n0x1562457\n0x1562465"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x470660 | 0x156243b | 0 | 1 |
| 1 | 0x1562440 | 0x1562455 | 2 | 2 |
| 2 | 0x1562457 | 0x1562465 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000020, 4) |
| global_write | addr: (unique, 0x10000024, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x10000028, 4) |
| global_write | addr: (unique, 0x1000002c, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01562430["thunk_FUN_01562430"]
    FUN_005b8ad0_caller["FUN_005b8ad0"]
    FUN_005b8ad0_caller --> thunk_FUN_01562430
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b8ad0` | `—` | `0x5b8ad0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b8e16` | FUN_005b8ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1562430` | FUN_01562430 | thunk_FUN_01562430 | — | UNCONDITIONAL_JUMP | No | Yes |
