# Function: `thunk_FUN_015624a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46a7e0` |
| **Signature** | `undefined thunk_FUN_015624a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015624a0` @ `0x15624a0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x46a7e0\n0x15624ae"]
    BB1["Block 1\n0x15624b0\n0x15624b2"]
    BB2["Block 2\n0x15624b4\n0x15624b4"]
    BB3["Block 3\n0x15624ba\n0x15624be"]
    BB4["Block 4\n0x15624c0\n0x15624c0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46a7e0 | 0x15624ae | 0 | 1 |
| 1 | 0x15624b0 | 0x15624b2 | 2 | 2 |
| 2 | 0x15624b4 | 0x15624b4 | 1 | 1 |
| 3 | 0x15624ba | 0x15624be | 2 | 2 |
| 4 | 0x15624c0 | 0x15624c0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46dda5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15624a0` | FUN_015624a0 | thunk_FUN_015624a0 | — | UNCONDITIONAL_JUMP | No | Yes |
