# Function: `FUN_0052cef0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52cef0` |
| **Signature** | `undefined FUN_0052cef0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x52cef0\n0x52cef0"]
    BB1["Block 1\n0x52cefd\n0x52ceff"]
    BB2["Block 2\n0x52cefa\n0x52cefc"]
    BB3["Block 3\n0x52cef2\n0x52cef4"]
    BB4["Block 4\n0x52cf05\n0x52cf07"]
    BB5["Block 5\n0x52cf03\n0x52cf03"]
    BB6["Block 6\n0x52cf05\n0x52cf07"]
    BB7["Block 7\n0x52cefa\n0x52cefc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52cef0 | 0x52cef0 | 0 | 2 |
| 1 | 0x52cefd | 0x52ceff | 1 | 2 |
| 2 | 0x52cefa | 0x52cefc | 1 | 0 |
| 3 | 0x52cef2 | 0x52cef4 | 1 | 2 |
| 4 | 0x52cf05 | 0x52cf07 | 1 | 0 |
| 5 | 0x52cf03 | 0x52cf03 | 2 | 2 |
| 6 | 0x52cf05 | 0x52cf07 | 1 | 0 |
| 7 | 0x52cefa | 0x52cefc | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_AL` | local | 1 |
| `in_CF` | local | 1 |
| `in_CL` | local | 1 |
| `in_DL` | local | 1 |
| `in_ZF` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0052cef0["FUN_0052cef0"]
    thunk_FUN_0052cef0_caller["thunk_FUN_0052cef0"]
    thunk_FUN_0052cef0_caller --> FUN_0052cef0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_0052cef0` | `—` | `0x4017e3` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4017e9` | thunk_FUN_0052cef0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x52cefd` | FUN_0052cef0 | FUN_0052cef0 | — | CONDITIONAL_JUMP | No | Yes |
