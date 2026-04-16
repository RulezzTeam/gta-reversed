# Function: `FUN_004c87d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c87d0` |
| **Signature** | `undefined FUN_004c87d0(void)` |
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
    BB0["Block 0\n0x4c87d0\n0x4c87f4"]
    BB1["Block 1\n0x4c87f6\n0x4c87fc"]
    BB2["Block 2\n0x4c87ff\n0x4c8806"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c87d0 | 0x4c87f4 | 0 | 2 |
| 1 | 0x4c87f6 | 0x4c87fc | 1 | 1 |
| 2 | 0x4c87ff | 0x4c8806 | 2 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f3820, 8) |
| call_arg | callee: (ram, 0x7f05a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c87d0["FUN_004c87d0"]
    FUN_0053c900_caller["FUN_0053c900"]
    FUN_0053c900_caller --> FUN_004c87d0
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_004c87d0 -->|"call"| FUN_007f3820_callee
    FUN_007f05a0_callee["FUN_007f05a0"]
    FUN_004c87d0 -->|"call"| FUN_007f05a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c900` | `—` | `0x53c900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x4c87df` | No | No |  |
| `FUN_007f05a0` | `—` | `0x7f05a0` | `0x4c87f7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53ca02` | FUN_0053c900 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb4e3ec` | — | FUN_004c87d0 | — | READ | Yes | Yes |
