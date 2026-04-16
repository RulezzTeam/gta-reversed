# Function: `FUN_0045ec90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45ec90` |
| **Signature** | `undefined FUN_0045ec90(void)` |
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
    BB0["Block 0\n0x45ec90\n0x45ec97"]
    BB1["Block 1\n0x45ecce\n0x45ecce"]
    BB2["Block 2\n0x45ec99\n0x45ecc9"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45ec90 | 0x45ec97 | 0 | 2 |
| 1 | 0x45ecce | 0x45ecce | 1 | 0 |
| 2 | 0x45ec99 | 0x45ecc9 | 1 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x45d430, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0045ec90["FUN_0045ec90"]
    FUN_0053c900_caller["FUN_0053c900"]
    FUN_0053c900_caller --> FUN_0045ec90
    FUN_0053c550_caller["FUN_0053c550"]
    FUN_0053c550_caller --> FUN_0045ec90
    thunk_FUN_004058d5_callee["thunk_FUN_004058d5"]
    FUN_0045ec90 -->|"call"| thunk_FUN_004058d5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c900` | `—` | `0x53c900` |
| `FUN_0053c550` | `—` | `0x53c550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_004058d5` | `—` | `0x45d430` | `0x45ecc9` | No | Yes | FUN_004058d5 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c566` | FUN_0053c550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c953` | FUN_0053c900 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xa43088` | — | FUN_0045ec90 | — | READ | Yes | Yes |
